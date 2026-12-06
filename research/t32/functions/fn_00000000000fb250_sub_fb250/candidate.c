
int32_t sub_fb250(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t t0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb250:	462e0001 	sub.d	$f0,$f0,$f14 */

    /* fragment 1: Arithmetic */
    t0 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb258:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb25c:	44060000 	mfc1	a2,$f0 */

    /* fragment 4: Branch */
    a2 = a2 | t0;
    goto gen_undistort_lut0x5a4;

gen_undistort_lut0x5a4:
    ;
    return 0;
}
