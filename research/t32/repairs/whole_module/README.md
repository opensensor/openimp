# Whole-module compile repair checkpoint

`libimp_t32.repaired.c` is a separate copy of the generated whole-program seed.
The original source under `../../src/` and its audit hash remain unchanged.
The T32 compiler now produces an ELF32 MIPS relocatable object from this copy:
the structural diagnostic count fell from **342 to 0** with `-fpermissive`.
`compile-error.txt` records the current empty diagnostic snapshot.

Reproduce this compile with:

```sh
T32_CC=/path/to/mipsel-linux-gcc sh research/t32/repairs/whole_module/check.sh
```

This is an object compile milestone. It is not a link or runtime validation.
The compiled object still has 214 undefined symbol entries, including generated
pseudocalls such as `CALL_T9`, `IMP_LOG_WRITE`, and `IMP_BASE_MOVE_PROCESS`.
`-fpermissive` is needed because GCC 16 rejects pointer conversions accepted by
the GCC 5 toolchain used during candidate generation. The generated C is not
type-safe or assembly-equivalent. Do not deploy this object or a library built
from it.

Repairs in this copy include duplicate type cleanup, declarations for missing
GOT and BSS data, filter-table references, corrected prototypes, and constants
checked against the OEM ELF. The `IMP_OSD_Stop` control flow and log calls were
rewritten against its disassembly. Other model-generated functions still need
independent assembly review. In particular, `sub_182f70` and `sub_187ec8`
contain provisional call and string mappings; `sub_187624` uses the OEM GOT
segment bases as absolute C pointers; and `IMP_IVS_DestroyMoveInterface`
preserves an undecoded instruction word. These are compile repairs, not verified
implementations.
