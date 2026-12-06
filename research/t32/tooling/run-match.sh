#!/usr/bin/env bash
# Reconstruct the T32 2.2.0 uClibc libimp with userspace compile gates.
set -euo pipefail

repo=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/../.." && pwd)
cd "$repo"

usage() {
    cat <<'EOF'
Usage: tools/t32-libimp/run-match.sh [--check | --print-command] [regtrace options]

  --check          Compile/link a userspace probe and validate the binary/export.
  --print-command  Print the reconstruction command without running it.
  --help           Show this help.

Environment: SDK_OUT, CC, OBJDUMP, EXPORT, OUT, LLAMA_SERVER, MODEL, PARALLEL,
LLAMA_API_KEY_ENV. The default server reads its key from
~/.config/kilo/strata-inference-box-api-key.
Optional live decompilation: set both MCP_SERVER and MCP_BINARY_ID to the libimp
session. Without them, use decompiled text in the verified whole-binary export.
Additional regtrace options may select functions for a small first run.
EOF
}

mode=run
case "${1:-}" in
    --help|-h) usage; exit 0 ;;
    --check) mode=check; shift ;;
    --print-command) mode=print; shift ;;
esac

SDK_OUT=${SDK_OUT:-/home/matteius/thingino-firmware-latest/output/master/wyze_campan4_t32nq_sc835hai_atbm6162s-4.4.94-uclibc}
CC=${CC:-$SDK_OUT/per-package/ingenic-sdk/host/bin/mipsel-linux-gcc}
OBJDUMP=${OBJDUMP:-$SDK_OUT/per-package/ingenic-sdk/host/bin/mipsel-linux-objdump}
EXPORT=${EXPORT:-libimp-t32-whole-binary.json}
OUT=${OUT:-./libimp-t32-v1}
LLAMA_SERVER=${LLAMA_SERVER:-http://192.168.50.42:8080}
MODEL=${MODEL:-qwen3.8-flash-next-iq3_xxs}
PARALLEL=${PARALLEL:-1}
LLAMA_API_KEY_ENV=${LLAMA_API_KEY_ENV:-}
if [[ -z "$LLAMA_API_KEY_ENV" && "$LLAMA_SERVER" == http://192.168.50.42:8080 ]]; then
    LLAMA_API_KEY_ENV=STRATA_INFERENCE_BOX_API_KEY
    if [[ -z "${STRATA_INFERENCE_BOX_API_KEY:-}" ]]; then
        key_file=$HOME/.config/kilo/strata-inference-box-api-key
        if [[ ! -r "$key_file" ]]; then
            echo "Missing Strata API key: $key_file" >&2
            exit 1
        fi
        IFS= read -r STRATA_INFERENCE_BOX_API_KEY < "$key_file"
        export STRATA_INFERENCE_BOX_API_KEY
    fi
fi
export NO_PROXY="127.0.0.1,localhost,192.168.50.42${NO_PROXY:+,$NO_PROXY}"
export no_proxy="$NO_PROXY"

cflags=(-std=gnu99 -O2 -EL -mabi=32 -march=mips32r2 -mhard-float
        -mfp32 -mnan=legacy -mabicalls -fPIC -G0 -fno-stack-protector)
command=(tools/with-pytorch.sh cargo run --locked --manifest-path cli/Cargo.toml
         --bin regtrace --features assembly-embeddings --
         match-source libimp-t32.so --target-kind userspace-library
         --from-export "$EXPORT" --out "$OUT" --whole-driver-seed
         --llama-server "$LLAMA_SERVER" --model "$MODEL"
         --temperature 0.1 --max-tokens 10292
         --compile --cc "$CC" --objdump "$OBJDUMP")
if [[ -n "$LLAMA_API_KEY_ENV" ]]; then
    command+=(--llama-api-key-env "$LLAMA_API_KEY_ENV")
fi
for flag in "${cflags[@]}"; do
    command+=("--cflag=$flag")
done
command+=(--agent-reconstruction --agent-tool-steps 64
          --agent-strategy auto --agent-context-budget 240000
          --agent-max-no-improvement 4 --repair-tools --repair-tool-steps 32
          --use-diff-classifier --use-assembly-embeddings --call-graph-order
          --parallel "$PARALLEL" --resume)
if [[ -n "${MCP_SERVER:-}" || -n "${MCP_BINARY_ID:-}" ]]; then
    : "${MCP_SERVER:?Set both MCP_SERVER and MCP_BINARY_ID for the libimp session}"
    : "${MCP_BINARY_ID:?Set both MCP_SERVER and MCP_BINARY_ID for the libimp session}"
    command+=(--mcp-server "$MCP_SERVER" --mcp-binary-id "$MCP_BINARY_ID")
fi
command+=("$@")

if [[ "$mode" == print ]]; then
    printf '%q ' "${command[@]}"
    printf '\n'
    exit 0
fi

if [[ ! -x "$CC" || ! -x "$OBJDUMP" ]]; then
    echo 'Missing T32 compiler or objdump; check SDK_OUT, CC, and OBJDUMP.' >&2
    exit 1
fi
probe_dir=$(mktemp -d)
trap 'rm -rf -- "$probe_dir"' EXIT
"$CC" "${cflags[@]}" -Wall -Wextra -Werror -shared -Wl,-z,defs \
    tools/t32-libimp/userspace-probe.c -o "$probe_dir/probe.so" -lpthread
"$OBJDUMP" -d "$probe_dir/probe.so" > "$probe_dir/probe.asm"
echo 'T32 userspace compile, shared-library link, and disassembly passed.'

python3 - "$EXPORT" <<'PY'
import hashlib
import json
from pathlib import Path
import sys

expected = '01b160007ce07eb2b0afed79041761125796f6cda4609fe1c00d5684d4ec7188'
binary = Path('libimp-t32.so')
if not binary.is_file() or hashlib.sha256(binary.read_bytes()).hexdigest() != expected:
    raise SystemExit('Missing or changed libimp-t32.so; expected T32 2.2.0 uClibc input.')
export = Path(sys.argv[1])
if not export.is_file():
    raise SystemExit('Missing T32 export. Follow tools/t32-libimp/README.md in Binary Ninja.')
data = json.loads(export.read_text())
if data.get('schema_version') != 'whole-binary-v1':
    raise SystemExit('Expected a whole-binary-v1 export.')
if data.get('binary', {}).get('sha256') != expected:
    raise SystemExit('Export SHA-256 does not match libimp-t32.so.')
functions = data.get('functions', [])
if not functions or not any(f.get('decompiled_text') for f in functions):
    raise SystemExit('Export is missing functions or decompiled text; complete GUI analysis first.')
print(f'Verified T32 binary/export: {len(functions)} functions.')
PY

if [[ "$mode" == check ]]; then
    exit 0
fi
rm -rf -- "$probe_dir"
trap - EXIT
exec "${command[@]}"
