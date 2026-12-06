
int32_t sub_fbd78(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t t1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd78:	46300001 	sub.d	$f0,$f0,$f16 */

    /* fragment 1: Arithmetic */
    t1 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd80:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd84:	44060000 	mfc1	a2,$f0 */

    /* fragment 4: Branch */
    a2 = a2 | t1;
    goto ldc_param_to_lut0x814;

ldc_param_to_lut0x814:
    ;
    return 0;
}
