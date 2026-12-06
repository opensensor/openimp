
int32_t sub_fb298(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb298:	46001001 	sub.s	$f0,$f2,$f0 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb29c:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb2a0:	44060000 	mfc1	a2,$f0 */

    /* fragment 3: Branch */
    a2 = a2 | a1;
    goto gen_undistort_lut0x520;

gen_undistort_lut0x520:
    ;
    return 0;
}
