
int32_t sub_fb050(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uintptr_t arg10, uint32_t arg11)
{
    uint32_t local_30 = 0;
    uint32_t s0 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb050:	4600180d 	trunc.w.s	$f0,$f3 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb054:	44070000 	mfc1	a3,$f0 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb058:	44860000 	mtc1	a2,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb05c:	d7ba0040 	ldc1	$f26,64(sp) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb060:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb064:	46001001 	sub.s	$f0,$f2,$f0 */

    /* fragment 6: Arithmetic */
    a1 = t0 << 2;

    /* fragment 7: StackAccess */
    t0 = local_30;
    a3 = a3 & 65535;

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb074:	46000021 	cvt.d.s	$f0,$f0 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb078:	463a0002 	mul.d	$f0,$f0,$f26 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb07c:	4620803e 	c.le.d	$f16,$f0 */

    /* fragment 11: Branch */
    /* unmatched fragment 11 (Branch): branch missing lhs register */
    /* asm: fb080:	45010079 	bc1t	fb268 <gen_undistort_lut+0x74c> */
    /* asm: fb084:	01052821 	addu	a1,t0,a1 */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb088:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb08c:	44080000 	mfc1	t0,$f0 */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb090:	44870000 	mtc1	a3,$f0 */

    /* fragment 15: Arithmetic */
    a2 = a2 << 4;

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb098:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb09c:	46001801 	sub.s	$f0,$f3,$f0 */

    /* fragment 18: Arithmetic */
    a2 = t0 + a2;

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb0a4:	46000021 	cvt.d.s	$f0,$f0 */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb0a8:	463c0002 	mul.d	$f0,$f0,$f28 */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb0ac:	4620713e 	c.le.d	$fcc1,$f14,$f0 */

    /* fragment 22: Branch */
    /* unmatched fragment 22 (Branch): branch missing lhs register */
    /* asm: fb0b0:	45050067 	bc1t	$fcc1,fb250 <gen_undistort_lut+0x734> */
    /* asm: fb0b4:	a4a60000 	sh	a2,0(a1) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb0b8:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb0bc:	44060000 	mfc1	a2,$f0 */

    /* fragment 25: Arithmetic */
    a3 = a3 << 4;
    a2 = a2 + a3;

    /* fragment 26: Branch */
    *(uint16_t *)((char *)a1 + 2) = a2;
    goto gen_undistort_lut0x350;

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb0d0:	0130001a 	div	zero,t1,s0 */

gen_undistort_lut0x350:
    ;
gen_undistort_lut0x734:
    ;
gen_undistort_lut0x74c:
    ;
    return 0;
}
