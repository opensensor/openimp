# T32 2.2.0 reconstruction evidence

This directory preserves the reviewable results from the T32 `libimp.so`
matching run. The input binary was the Campan4 T32 2.2.0 uClibc library with
SHA-256 `01b160007ce07eb2b0afed79041761125796f6cda4609fe1c00d5684d4ec7188`.
The OEM binary and the generated whole-program seed are not included.

`audit.json` covers all 3,293 targets. The run produced 3,095 candidate bodies,
but 205 did not compile in isolation, 198 targets had no candidate, and 22 were
prompt-only. The whole-program seed failed compilation with 342 compiler errors
across 167 named functions. Among the compiled candidates, 27 had less than 10%
instruction coverage and 2,762 differed from the OEM assembly. The full audit
quarantines 3,187 targets. In particular, the collapsed `IMP_OSD_RegisterRgn`
candidate returned zero without performing the work in the 240-instruction
target; it is excluded.

`exact_candidates/` contains only the 106 individually compiled candidates
that reached a normalized assembly match with no recorded hard rejection. These
are **reference evidence**, not OpenIMP runtime source. They have not been
linked together, exercised on a device, or validated against the T32 public
API and kernel ABI. Do not add them to a build simply because they matched.

Run `python3 research/t32/verify_assets.py` from the repository root to check
that every included candidate matches the audit's SHA-256 and that no
quarantined candidate was bundled. T32 runtime support requires a separate
implementation and device validation.
