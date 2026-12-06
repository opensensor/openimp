
int32_t sub_fb2f4(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb2f4:	46001001 	sub.s	$f0,$f2,$f0 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb2f8:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb2fc:	44050000 	mfc1	a1,$f0 */

    /* fragment 3: Branch */
    a1 = a1 | a2;
    goto gen_undistort_lut0x5e0;

gen_undistort_lut0x5e0:
    ;
    return 0;
}
