#!/bin/sh
set -eu

: "${T32_CC:?Set T32_CC to the T32 mipsel-linux-gcc compiler}"
base=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
tmp=$(mktemp -d)
trap 'rm -rf -- "$tmp"' EXIT

for name in \
    fn_00000000000c9b1c_CKThreadSafeInteger_deinit \
    fn_00000000000c9c38_CKThreadSafeInteger_destroy
do
    "$T32_CC" -w -std=gnu99 -O2 -EL -mabi=32 -march=mips32r2 \
        -mhard-float -mfp32 -mnan=legacy -mabicalls -fPIC -G0 \
        -fno-stack-protector -include "$base/$name/candidate_prelude.h" \
        -c "$base/$name/candidate.c" -o "$tmp/$name.o"
    test -s "$tmp/$name.o"
    echo "$name: compiled"
done
