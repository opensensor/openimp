# Repair batch 002: luma filter symbol and pointer scope

Six horizontal interpolation candidates referred to an undeclared
`lumaFilter`. The repaired sources use the `g_lumaFilter` symbol seen in the
related candidates and preserve the MIPS byte offset before reading 16-bit
coefficients. `interp_horiz_pp_8_16x12` also had a row pointer declared inside
the loop but returned after the loop; the pointer is now declared at function
scope and assigned for each row.

The original run candidates remain under `../../functions/`. All six repaired
sources cross-compile with the T32 SDK compiler and their original generated
preludes. Their generated objects contain 58–64 disassembled instructions,
against 75–79 instructions in the OEM targets. These are compile repairs;
normalized assembly matching and device behavior remain unverified.

Run `T32_CC=/path/to/mipsel-linux-gcc sh research/t32/repairs/002/check.sh`
from the OpenIMP repository root.
