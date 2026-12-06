
int32_t sub_fbd64(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd64:	46001001 	sub.s	$f0,$f2,$f0 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd68:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbd6c:	44060000 	mfc1	a2,$f0 */

    /* fragment 3: Branch */
    a2 = a2 | a1;
    goto ldc_param_to_lut0x920;

ldc_param_to_lut0x920:
    ;
    return 0;
}
