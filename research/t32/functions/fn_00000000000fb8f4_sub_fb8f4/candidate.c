
int32_t sub_fb8f4(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uintptr_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
{
    uint32_t s3 = 0;
    uint32_t s7 = 0;
    uintptr_t t0 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb8f4:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb8f8:	440e0000 	mfc1	t6,$f0 */

    /* fragment 2: Arithmetic */
    a1 = a1 << 4;
    a1 = t6 + a1;

    /* fragment 3: MemoryAccess */
    *(uint16_t *)((char *)t0 + 2) = a1;

    /* fragment 4: Branch */
    if (t3 == 0) { goto ldc_param_to_lut0x5b4; }

    /* fragment 5: Branch */
    if (a3 == s3) { goto ldc_param_to_lut0x770; }

ldc_param_to_lut0x5b4:
    /* fragment 6: Branch */
    if (t4 == 0) { goto ldc_param_to_lut0x5c4; }

    /* fragment 7: Branch */
    if (v0 == t5) { goto ldc_param_to_lut0x838; }

ldc_param_to_lut0x5c4:
    /* fragment 8: Arithmetic */
    v0 = v0 + 1;
    v1 = v1 + 4;

    /* fragment 9: Branch */
    if (s7 != v0) { goto ldc_param_to_lut0x4c4; }

ldc_param_to_lut0x4c4:
    ;
ldc_param_to_lut0x770:
    ;
ldc_param_to_lut0x838:
    ;
    return (int32_t)v0;
}
