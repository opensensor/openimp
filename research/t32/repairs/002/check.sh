#!/bin/sh
set -eu

: "${T32_CC:?Set T32_CC to the T32 mipsel-linux-gcc compiler}"
base=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
tmp=$(mktemp -d)
trap 'rm -rf -- "$tmp"' EXIT

for name in \
    fn_0000000000094658_interp_horiz_pp_8_16x8 \
    fn_00000000000948d8_interp_horiz_pp_8_16x12 \
    fn_0000000000094a18_interp_horiz_pp_8_12x16 \
    fn_0000000000094c98_interp_horiz_pp_8_4x16 \
    fn_0000000000094f08_interp_horiz_pp_8_32x16 \
    fn_0000000000095688_interp_horiz_pp_8_64x64
do
    "$T32_CC" -w -std=gnu99 -O2 -EL -mabi=32 -march=mips32r2 \
        -mhard-float -mfp32 -mnan=legacy -mabicalls -fPIC -G0 \
        -fno-stack-protector -include "$base/$name/candidate_prelude.h" \
        -c "$base/$name/candidate.c" -o "$tmp/$name.o"
    test -s "$tmp/$name.o"
    echo "$name: compiled"
done
