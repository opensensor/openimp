#!/bin/sh
set -eu

: "${T32_CC:?Set T32_CC to the T32 mipsel-linux-gcc compiler}"
base=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
tmp=$(mktemp -d)
trap 'rm -rf -- "$tmp"' EXIT

for name in \
    fn_00000000000943d8_interp_horiz_pp_8_8x4 \
    fn_0000000000095048_interp_horiz_pp_8_16x32
do
    "$T32_CC" -w -std=gnu99 -O2 -EL -mabi=32 -march=mips32r2 \
        -mhard-float -mfp32 -mnan=legacy -mabicalls -fPIC -G0 \
        -fno-stack-protector -include "$base/$name/candidate_prelude.h" \
        -c "$base/$name/candidate.c" -o "$tmp/$name.o"
    test -s "$tmp/$name.o"
    echo "$name: compiled"
done
