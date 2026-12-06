# T32 2.2.0 reconstruction assets

This directory preserves the complete generated source set from the T32
`libimp.so` matching run. The input was the Campan4 T32 2.2.0 uClibc library,
SHA-256 `01b160007ce07eb2b0afed79041761125796f6cda4609fe1c00d5684d4ec7188`.
The OEM binary itself is not included.
The Binary Ninja whole-binary export is included as
`libimp-t32-whole-binary.json.gz`; its uncompressed hash is checked against the
run manifest. `tooling/` preserves the export, matching, probe, and audit
scripts from the original reconstruction workspace. Its launcher expects that
workspace layout and is provided for provenance.

`functions/` contains all 3,095 generated candidate bodies, including the 205
that failed isolated compilation and 22 raw prompt-only candidates. The other
198 target functions had no candidate body; they are listed in
`fallback_triage.json`. `src/libimp_t32.recovered.c` is the generated
whole-program seed. The run manifest, report, repair queue, triage, compiler
diagnostics, and progress log are included so the failed and collapsed results
remain inspectable. `audit.json` assigns every target to a review or
quarantine category and records candidate hashes.

The whole-program seed **does not compile**: its diagnostic log contains 342
compiler errors across 167 named functions. Only 106 candidates reached a
normalized assembly match; 27 compiled candidates cover less than 10% of their
target instructions. For example, the collapsed `IMP_OSD_RegisterRgn` candidate
returns zero despite a 240-instruction target. None of these assets are linked
into OpenIMP. They are reconstruction evidence, not T32 runtime support.

Run `python3 research/t32/verify_assets.py` from the repository root to check
that every candidate named in the audit is present and byte-for-byte unchanged,
and that the whole-program source matches its reported hash.
