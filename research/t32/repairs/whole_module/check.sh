#!/bin/sh
set -eu

: "${T32_CC:?Set T32_CC to the T32 mipsel-linux-gcc compiler}"
base=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
tmp=$(mktemp -d)
trap 'rm -rf -- "$tmp"' EXIT

if "$T32_CC" -fpermissive -w -std=gnu99 -O2 -EL -mabi=32 \
    -march=mips32r2 -mhard-float -mfp32 -mnan=legacy -mabicalls \
    -fPIC -G0 -fno-stack-protector \
    -c "$base/libimp_t32.repaired.c" -o "$tmp/libimp_t32.repaired.o" \
    2>"$tmp/compile-error.txt"
then
    echo 'T32 whole-module object compiled.'
else
    awk '/error:/ {count++} END {printf "T32 whole-module compile failed: %d errors.\n", count+0}' \
        "$tmp/compile-error.txt"
    sed -n '1,30p' "$tmp/compile-error.txt"
    exit 1
fi
