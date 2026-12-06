# Repair batch 001: luma filter declaration conflicts

Two horizontal interpolation candidates failed compilation because each
declared `g_lumaFilter` both as a byte array and as a 16-bit array. The repaired
sources retain the byte declaration and convert the computed **byte offset**
to a 16-bit coefficient pointer. This also avoids doubling the intended
filter-table offset through typed pointer arithmetic.

The original run candidates remain under `../../functions/`; this batch keeps
the repairs separate so `audit.json` and the original run hashes remain valid.
Both repaired functions cross-compile with the T32 SDK compiler using their
original generated preludes. This is a compile repair only: assembly matching
and device behavior have not been established.

Run `T32_CC=/path/to/mipsel-linux-gcc sh research/t32/repairs/001/check.sh`
from the OpenIMP repository root.
