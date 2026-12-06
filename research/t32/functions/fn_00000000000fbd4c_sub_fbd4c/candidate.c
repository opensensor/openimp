
int32_t sub_fbd4c(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t t0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd4c:	46001801 	sub.s	$f0,$f3,$f0 */

    /* fragment 1: Arithmetic */
    t0 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd54:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd58:	44050000 	mfc1	a1,$f0 */

    /* fragment 4: Branch */
    a1 = a1 | t0;
    goto ldc_param_to_lut0x93c;

ldc_param_to_lut0x93c:
    ;
    return 0;
}
