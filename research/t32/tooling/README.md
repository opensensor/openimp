# T32 libimp reconstruction setup

Input: repository-root `libimp-t32.so`, copied from the Campan4 T32 firmware's
`target/usr/lib/libimp.so`. It matches the SDK's
`ingenic-lib-ea62f3da40cdca2bbf7bdb89b663f89952f850c0/T32/lib/2.2.0/uclibc/5.4.0/libimp.so`.
SHA-256: `01b160007ce07eb2b0afed79041761125796f6cda4609fe1c00d5684d4ec7188`.
The existing root `libimp.so` belongs to the T40 work and is left intact.

The ELF reports MIPS32r2, little endian, o32, hard float with 32-bit FP
registers, and legacy NaN. The launcher uses the Campan4 SDK compiler with
explicit matching flags. `-O2` is the starting reconstruction optimization
setting, not a recovered vendor build flag. Vendor `.comment` includes GCC
5.4.0; the installed SDK compiler reports 16.2.0, so exact code generation
may differ even when the ABI matches.

## Export once in Binary Ninja

Open `/home/matteius/re-framework/libimp-t32.so` in the licensed Binary Ninja
GUI. In its Python console run:

```python
import runpy
t32_export = runpy.run_path('/home/matteius/re-framework/tools/t32-libimp/export-binja.py', init_globals={'bv': bv})
```

The background task waits for analysis, verifies the input hash, and writes
`libimp-t32-whole-binary.json` atomically. Wait for the completion message in
Binary Ninja's log. The export includes decompiled text, so MCP is optional.

## Check and run

```bash
cd /home/matteius/re-framework
tools/t32-libimp/run-match.sh --check
time tools/t32-libimp/run-match.sh
```

Output goes to `libimp-t32-v1`. The launcher retains the supplied T32 driver's
agent, repair, embeddings, call-graph ordering, and resume settings. It uses
one parallel match worker to match the inference box's single Strata slot.
It explicitly selects `userspace-library`; no kernel `.cmd`,
kernel tree, Kbuild settings, or target kernel version are passed.

`--check` compiles and links a MIPS uClibc/POSIX probe, disassembles it, and
validates the input and export hashes before any model requests.
`--print-command` displays the full command without executing it.

The default server is Strata on `192.168.50.42:8080`, with the
`qwen3.8-flash-next-iq3_xxs` model at 256K context. The launcher reads its
API key from `~/.config/kilo/strata-inference-box-api-key` and passes the key
through the `STRATA_INFERENCE_BOX_API_KEY` environment variable. It never
puts the key in the printed command. To use another server, override
`LLAMA_SERVER` and `MODEL`; set `LLAMA_API_KEY_ENV` if it requires a key:

```bash
LLAMA_SERVER=http://127.0.0.1:8083 MODEL=my-model tools/t32-libimp/run-match.sh
```

For a first limited reconstruction, keep its output separate:

```bash
OUT=./libimp-t32-smoke tools/t32-libimp/run-match.sh --max-functions 2
```

Optional live decompilation requires a running smart-diff MCP server and the
binary ID registered for **this libimp**, not the previous tx-isp session:

```bash
MCP_SERVER=http://127.0.0.1:8011 MCP_BINARY_ID='REPLACE_WITH_LIBIMP_SESSION_ID' \
    tools/t32-libimp/run-match.sh
```

Port 8011 was offline during setup, and `port_9009` has not been verified for
libimp. The default command uses the verified export without MCP refresh.
Compilation and reconstruction scores do not establish device correctness;
this setup does not deploy or replace the camera's library.

## Audit a completed run before T32 integration

```bash
cd /home/matteius/re-framework
python3 tools/t32-libimp/audit-run.py libimp-t32-v1
```

This writes `libimp-t32-v1/audit.json` and `audit.md`. The audit checks that the
whole-program compiler diagnostics match the current source hash, lists every
uncompiled, omitted, nonmatching, or collapsed candidate, and retains exact
assembly matches only for manual review. The output is a quarantine manifest,
not a cleaned implementation. Do not substitute a zero-return body for a
failed function or copy the generated whole-program seed into OpenIMP.
