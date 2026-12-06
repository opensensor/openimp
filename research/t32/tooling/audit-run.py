#!/usr/bin/env python3
"""Audit a T32 match-source run without changing generated candidates.

The generated whole-program seed is research material. This script produces a
quarantine manifest and a strict promotion allowlist for manual review; it
never rewrites a candidate into a stub or treats compilation as correctness.
"""

import argparse
from collections import Counter
import hashlib
import json
from pathlib import Path
import re


def sha256(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("workspace", type=Path)
    args = parser.parse_args()
    root = args.workspace.resolve()
    report = json.loads((root / "report.json").read_text())
    triage = json.loads((root / "fallback_triage.json").read_text())
    source = root / report["whole_driver_compile"]["artifacts"]["source"]
    compile_log = root / report["whole_driver_compile"]["artifacts"]["compile_error"]
    source_hash = sha256(source)
    expected_hash = report["whole_driver_compile"]["source_sha256"]
    errors = compile_log.read_text()
    log_hash = re.search(r"source sha256 ([0-9a-f]{64})", errors)
    compile_diagnostic_current = bool(log_hash and log_hash.group(1) == source_hash)
    states = Counter()
    failure_modes = Counter()
    quarantined = []
    promotion_review = []
    for function in triage["functions"]:
        state = function["terminal_state"]
        states[state] += 1
        failure_modes[function["failure_mode"]] += 1
        score = function.get("score") or {}
        coverage = score.get("instruction_coverage")
        reasons = []
        if state in {"compile_failed", "fallback_stub", "prompt_only"}:
            reasons.append(state)
        if function["failure_mode"] == "severe_collapse" or (
            coverage is not None and coverage < 0.1 and state != "compile_failed"
        ):
            reasons.append("instruction_collapse")
        hard = score.get("hard_rejections") or []
        if hard:
            reasons.append("hard_rejection")
        if state != "normalized_exact_match":
            reasons.append("not_exact_match")
        entry = {
            "id": function["function_id"],
            "name": function["function_name"],
            "address": function["address"],
            "state": state,
            "candidate": function["candidate"]["path"],
            "candidate_sha256": (
                sha256(root / function["candidate"]["path"])
                if function["candidate"]["path"] and (root / function["candidate"]["path"]).is_file()
                else None
            ),
            "instruction_coverage": coverage,
            "reasons": reasons,
        }
        if reasons:
            quarantined.append(entry)
        else:
            promotion_review.append(entry)

    error_functions = sorted(set(re.findall(r"In function ‘([^’]+)’", errors)))
    result = {
        "schema_version": "t32-reconstruction-audit-v1",
        "binary_sha256": json.loads((root / "run_manifest.json").read_text())["binary_sha256"],
        "source_sha256": source_hash,
        "source_matches_report": source_hash == expected_hash,
        "compile_diagnostic_current": compile_diagnostic_current,
        "whole_program_compile_status": report["whole_driver_compile"]["status"],
        "function_count": len(triage["functions"]),
        "states": dict(sorted(states.items())),
        "failure_modes": dict(sorted(failure_modes.items())),
        "whole_program_error_count": len(re.findall(r"error:", errors)),
        "whole_program_error_function_count": len(error_functions),
        "whole_program_error_functions": error_functions,
        "promotion_review_count": len(promotion_review),
        "promotion_review": promotion_review,
        "quarantine_count": len(quarantined),
        "quarantine": quarantined,
        "runtime_integration_ready": False,
    }
    if len(triage["functions"]) != sum(states.values()):
        raise SystemExit("triage function count changed during audit")
    (root / "audit.json").write_text(json.dumps(result, indent=2) + "\n")
    collapsed = [f for f in quarantined if "instruction_collapse" in f["reasons"]]
    lines = [
        "# T32 reconstruction audit",
        "",
        f"Source SHA-256: `{source_hash}`. Matches run report: `{source_hash == expected_hash}`.",
        f"Compile diagnostics current: `{compile_diagnostic_current}`.",
        "",
        "## Gate",
        "",
        "**T32 runtime integration is blocked.** The whole-program seed does not compile,",
        "and function compilation or an assembly match does not establish device behavior.",
        "Do not copy the generated seed or quarantined functions into OpenIMP.",
        "",
        f"- Target functions: {len(triage['functions'])}",
        f"- Whole-program compiler errors: {result['whole_program_error_count']} across {len(error_functions)} named functions",
        f"- Quarantined: {len(quarantined)}",
        f"- Exact assembly matches retained for manual review: {len(promotion_review)}",
        "",
        "## Terminal states",
        "",
    ]
    lines.extend(f"- `{k}`: {v}" for k, v in sorted(states.items()))
    lines += ["", "## Collapsed candidates", ""]
    for f in collapsed:
        lines.append(
            f"- `{f['name']}` ({f['address']}): coverage "
            f"{f['instruction_coverage']:.3f}; `{f['candidate']}`"
        )
    lines += [
        "",
        "## Next requirements for a runtime PR",
        "",
        "1. Confirm T32 2.2.0 public ABI and stock kernel ioctl layouts against SDK headers and device traces.",
        "2. Implement a bounded T32 path in OpenIMP; use reconstruction only as evidence for behavior.",
        "3. Cross-compile and link the path, compare exported symbols with the OEM library, and run device smoke tests.",
        "4. Re-audit after any regenerated candidate or source change; hashes and diagnostics must agree.",
        "",
        "`audit.json` contains the complete quarantine list and exact-match review list.",
    ]
    (root / "audit.md").write_text("\n".join(lines) + "\n")
    print(f"audited {len(triage['functions'])} functions: {len(quarantined)} quarantined, {len(promotion_review)} exact matches for review")
    print(f"whole-program errors: {result['whole_program_error_count']}; runtime integration ready: false")


if __name__ == "__main__":
    main()
