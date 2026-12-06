
int32_t sub_fbb48(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    uint32_t t0 = 0;
    uint32_t t1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbb48:	44880000 	mtc1	t0,$f0 */

    /* fragment 1: Arithmetic */
    a2 = a2 << 4;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbb50:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbb54:	46001801 	sub.s	$f0,$f3,$f0 */

    /* fragment 4: Arithmetic */
    a2 = t1 + a2;

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbb5c:	46000021 	cvt.d.s	$f0,$f0 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbb60:	463c0002 	mul.d	$f0,$f0,$f28 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbb64:	4620863e 	c.le.d	$fcc6,$f16,$f0 */

    /* fragment 8: Branch */
    /* unmatched fragment 8 (Branch): branch missing lhs register */
    /* asm: fbb68:	45190083 	bc1t	$fcc6,fbd78 <ldc_param_to_lut+0xa14> */
    /* asm: fbb6c:	a4a60000 	sh	a2,0(a1) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbb70:	4620000d 	trunc.w.d	$f0,$f0 */

ldc_param_to_lut0xa14:
    ;
    return 0;
}
