
int32_t sub_fae20(uintptr_t a0, uint32_t a1, uint32_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
{
    uint32_t t3 = 0;
    uint32_t t4 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae20:	44850000 	mtc1	a1,$f0 */

    /* fragment 1: Arithmetic */
    t3 = t3 << 4;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae28:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae2c:	46001801 	sub.s	$f0,$f3,$f0 */

    /* fragment 4: Arithmetic */
    t3 = t4 + t3;

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae34:	46000021 	cvt.d.s	$f0,$f0 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae38:	462a0002 	mul.d	$f0,$f0,$f10 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae3c:	4620353e 	c.le.d	$fcc5,$f6,$f0 */

    /* fragment 8: Branch */
    /* unmatched fragment 8 (Branch): branch missing lhs register */
    /* asm: fae40:	4515004a 	bc1t	$fcc5,faf6c <gen_undistort_lut+0x450> */
    /* asm: fae44:	a4eb0000 	sh	t3,0(a3) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae48:	4620000d 	trunc.w.d	$f0,$f0 */

gen_undistort_lut0x450:
    ;
    return 0;
}
