
int32_t sub_fb308(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb308:	46340001 	sub.d	$f0,$f0,$f20 */

    /* fragment 1: Arithmetic */
    a3 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb310:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb314:	44060000 	mfc1	a2,$f0 */

    /* fragment 4: Branch */
    a2 = a2 | a3;
    goto gen_undistort_lut0x720;

gen_undistort_lut0x720:
    ;
    return 0;
}
