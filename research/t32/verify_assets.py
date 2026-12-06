#!/usr/bin/env python3
"""Check the complete T32 reconstruction source set against audit hashes."""

import hashlib
import gzip
import json
from pathlib import Path


root = Path(__file__).resolve().parent
audit = json.loads((root / "audit.json").read_text())
triage = json.loads((root / "fallback_triage.json").read_text())
report = json.loads((root / "report.json").read_text())
manifest = json.loads((root / "run_manifest.json").read_text())

assert audit["schema_version"] == "t32-reconstruction-audit-v1"
assert audit["source_matches_report"] and audit["compile_diagnostic_current"]
assert audit["whole_program_compile_status"] == "compile_failed"
assert audit["function_count"] == len(triage["functions"]) == 3293
assert manifest["binary_sha256"] == audit["binary_sha256"]
assert audit["function_count"] == audit["quarantine_count"] + audit["promotion_review_count"]

source = root / report["whole_driver_compile"]["artifacts"]["source"]
assert hashlib.sha256(source.read_bytes()).hexdigest() == audit["source_sha256"]

export_hash = hashlib.sha256()
with gzip.open(root / "libimp-t32-whole-binary.json.gz", "rb") as export:
    for chunk in iter(lambda: export.read(1024 * 1024), b""):
        export_hash.update(chunk)
assert export_hash.hexdigest() == manifest["export_sha256"]

expected = set()
for candidate in audit["promotion_review"] + audit["quarantine"]:
    if candidate["candidate"] is None:
        assert candidate["candidate_sha256"] is None
        continue
    path = root / candidate["candidate"]
    assert path.is_file(), path
    assert hashlib.sha256(path.read_bytes()).hexdigest() == candidate["candidate_sha256"], path
    expected.add(path.relative_to(root))

actual = {path.relative_to(root) for path in (root / "functions").rglob("*.c")}
assert actual == expected, (sorted(actual - expected), sorted(expected - actual))
print(f"T32 source set verified: {len(expected)} candidates, {audit['function_count']} targets")
