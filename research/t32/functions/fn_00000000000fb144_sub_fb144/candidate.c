
int32_t sub_fb144(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg7)
{
    uint32_t local_18 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb144:	44860000 	mtc1	a2,$f0 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb148:	d7ba0058 	ldc1	$f26,88(sp) */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb14c:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb150:	46001801 	sub.s	$f0,$f3,$f0 */

    /* fragment 4: Arithmetic */
    a1 = a1 << 4;
    a1 = a3 + a1;

    /* fragment 5: StackAccess */
    a3 = local_18;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb160:	46000021 	cvt.d.s	$f0,$f0 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb164:	463a0002 	mul.d	$f0,$f0,$f26 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb168:	4620c53e 	c.le.d	$fcc5,$f24,$f0 */

    /* fragment 9: Branch */
    /* unmatched fragment 9 (Branch): branch missing lhs register */
    /* asm: fb16c:	4515004f 	bc1t	$fcc5,fb2ac <gen_undistort_lut+0x790> */
    /* asm: fb170:	a4e50000 	sh	a1,0(a3) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb174:	4620000d 	trunc.w.d	$f0,$f0 */

gen_undistort_lut0x790:
    ;
    return 0;
}
