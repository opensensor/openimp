#!/usr/bin/env python3
"""Check that the T32 evidence bundle contains only audited exact candidates."""

import hashlib
import json
from pathlib import Path


root = Path(__file__).resolve().parent
audit = json.loads((root / "audit.json").read_text())
assert audit["schema_version"] == "t32-reconstruction-audit-v1"
assert audit["source_matches_report"] and audit["compile_diagnostic_current"]
assert audit["whole_program_compile_status"] == "compile_failed"
assert not audit["runtime_integration_ready"]
assert audit["function_count"] == audit["quarantine_count"] + audit["promotion_review_count"]

expected = set()
for candidate in audit["promotion_review"]:
    assert candidate["state"] == "normalized_exact_match"
    assert not candidate["reasons"]
    path = root / "exact_candidates" / (candidate["id"] + ".c")
    assert path.is_file(), path
    assert hashlib.sha256(path.read_bytes()).hexdigest() == candidate["candidate_sha256"], path
    expected.add(path.name)

actual = {path.name for path in (root / "exact_candidates").iterdir() if path.is_file()}
assert actual == expected, (sorted(actual - expected), sorted(expected - actual))
print(f"T32 evidence bundle verified: {len(expected)} exact candidates; {audit['quarantine_count']} quarantined")
