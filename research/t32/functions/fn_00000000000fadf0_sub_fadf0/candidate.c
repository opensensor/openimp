
int32_t sub_fadf0(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uintptr_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
{
    uint32_t t0 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fadf0:	448b0000 	mtc1	t3,$f0 */

    /* fragment 1: Arithmetic */
    a3 = t0 << 2;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fadf8:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fadfc:	46001001 	sub.s	$f0,$f2,$f0 */

    /* fragment 4: Arithmetic */
    a1 = a1 & 65535;

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae04:	46000021 	cvt.d.s	$f0,$f0 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae08:	46280002 	mul.d	$f0,$f0,$f8 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae0c:	4620243e 	c.le.d	$fcc4,$f4,$f0 */

    /* fragment 8: Branch */
    /* unmatched fragment 8 (Branch): branch missing lhs register */
    /* asm: fae10:	4511005c 	bc1t	$fcc4,faf84 <gen_undistort_lut+0x468> */
    /* asm: fae14:	01473821 	addu	a3,t2,a3 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae18:	4620000d 	trunc.w.d	$f0,$f0 */

gen_undistort_lut0x468:
    ;
    return 0;
}
