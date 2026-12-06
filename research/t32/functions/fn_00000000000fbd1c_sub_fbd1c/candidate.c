
int32_t sub_fbd1c(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t t0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd1c:	46340001 	sub.d	$f0,$f0,$f20 */

    /* fragment 1: Arithmetic */
    t0 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd24:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd28:	44060000 	mfc1	a2,$f0 */

    /* fragment 4: Branch */
    a2 = a2 | t0;
    goto ldc_param_to_lut0x99c;

ldc_param_to_lut0x99c:
    ;
    return 0;
}
