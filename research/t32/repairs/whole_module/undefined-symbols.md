# Whole-module undefined symbols

Measured from the compiled MIPS object at this checkpoint with `mipsel-linux-nm -u`,
then compared against the OEM `libimp-t32.so` dynamic symbol table. The object
has **206 unique undefined symbols**:

| Group | Count | Meaning |
| --- | ---: | --- |
| OEM external dependency | 147 | The OEM library also imports these; resolve with target SDK libraries during linking. |
| OEM internally defined | 34 | The OEM library defines these, but the recovered object has no matching definition. Check omitted bodies and name mismatches. |
| No OEM dynamic symbol | 25 | Mostly generated pseudocalls or unresolved model artifacts; some may be libc/libgcc internals. |

The 25 names absent from the OEM dynamic table are:

```
CALL_T9
__builtin_mips_get_gp
__floatundidf
__memset
_imp_tan
_setLeftPart32
_setRightPart32
ads_x2_32x64_ptr
arg4_p
cabac_get_statics
codec_io_privinit_slot
fn_27298
handler
lo
log10_ptr
mutex_unlock
sse_pp_chroma_16x16_ptr
swab32
swab32n
trap
trunc
writeByteAlign_fn
writeCode_fn
writeFlag_fn
writeUvlc_fn
```

This comparison is a triage aid, not proof that any of these names are safe to
alias or implement. The next repair pass should inspect each callsite against
its OEM disassembly and the target toolchain's runtime libraries.
