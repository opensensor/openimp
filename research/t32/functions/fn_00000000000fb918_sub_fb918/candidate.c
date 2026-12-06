
int32_t sub_fb918(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uintptr_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13)
{
    uint32_t local_10 = 0;
    uint32_t local_ec = 0;
    uint32_t local_f8 = 0;
    uint32_t local_100 = 0;
    uint32_t local_108 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s7 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Branch */
    if (t4 == 0) { goto ldc_param_to_lut0x5c4; }

    /* fragment 1: Branch */
    if (v0 == t5) { goto ldc_param_to_lut0x838; }

ldc_param_to_lut0x5c4:
    /* fragment 2: Arithmetic */
    v0 = v0 + 1;
    v1 = v1 + 4;

    /* fragment 3: Branch */
    a0 = a0 + 4;
    if (s7 != v0) { goto ldc_param_to_lut0x4c4; }

    /* fragment 4: Arithmetic */
    t6 = t8;

    /* fragment 5: StackAccess */
    v0 = local_ec;
    a3 = a3 + 1;
    t7 = t7 + ra;

    /* fragment 6: Branch */
    t6 = t6 + ra;
    if (v0 != a3) { goto ldc_param_to_lut0x48c; }

    /* fragment 7: CallSetup */
    /* unmatched fragment 7 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: fb950:	8f99844c 	lw	t9,-31668(gp) */
    /* asm: fb954:	0320f809 	jalr	t9 */
    /* asm: fb958:	8fa400f8 	lw	a0,248(sp) */

    /* fragment 8: CallSetup */
    /* unmatched fragment 8 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: fb95c:	8fbc0010 	lw	gp,16(sp) */
    /* asm: fb960:	8f99844c 	lw	t9,-31668(gp) */
    /* asm: fb964:	0320f809 	jalr	t9 */
    /* asm: fb968:	8fa40100 	lw	a0,256(sp) */

    /* fragment 9: StackAccess */
    v1 = local_108;

ldc_param_to_lut0x48c:
    ;
ldc_param_to_lut0x4c4:
    ;
ldc_param_to_lut0x838:
    ;
    return (int32_t)v0;
}
