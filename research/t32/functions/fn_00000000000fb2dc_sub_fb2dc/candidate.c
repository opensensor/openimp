
int32_t sub_fb2dc(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb2dc:	46001801 	sub.s	$f0,$f3,$f0 */

    /* fragment 1: Arithmetic */
    a3 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb2e4:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb2e8:	44060000 	mfc1	a2,$f0 */

    /* fragment 4: Branch */
    a2 = a2 | a3;
    goto gen_undistort_lut0x5fc;

gen_undistort_lut0x5fc:
    ;
    return 0;
}
