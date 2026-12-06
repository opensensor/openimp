
int32_t sub_fbda8(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t t0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbda8:	46001801 	sub.s	$f0,$f3,$f0 */

    /* fragment 1: Arithmetic */
    a1 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbdb0:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbdb4:	44080000 	mfc1	t0,$f0 */

    /* fragment 4: Branch */
    t0 = t0 | a1;
    goto ldc_param_to_lut0x7ac;

ldc_param_to_lut0x7ac:
    ;
    return 0;
}
