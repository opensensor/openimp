
int32_t sub_fbd90(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t t1 = 0;
    uint32_t t6 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd90:	462e0001 	sub.d	$f0,$f0,$f14 */

    /* fragment 1: Arithmetic */
    t6 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd98:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd9c:	44090000 	mfc1	t1,$f0 */

    /* fragment 4: Branch */
    t1 = t1 | t6;
    goto ldc_param_to_lut0x7e4;

ldc_param_to_lut0x7e4:
    ;
    return 0;
}
