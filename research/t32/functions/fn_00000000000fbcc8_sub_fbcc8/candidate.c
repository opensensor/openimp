
int32_t sub_fbcc8(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg7)
{
    uint32_t local_b8 = 0;
    uint32_t t0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbcc8:	44850000 	mtc1	a1,$f0 */

    /* fragment 1: Arithmetic */
    a2 = a2 << 4;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbcd0:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbcd4:	46001801 	sub.s	$f0,$f3,$f0 */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbcd8:	d7a200d0 	ldc1	$f2,208(sp) */

    /* fragment 5: Arithmetic */
    t0 = t0 + a2;

    /* fragment 6: StackAccess */
    a2 = local_b8;

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbce4:	46000021 	cvt.d.s	$f0,$f0 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbce8:	46220002 	mul.d	$f0,$f0,$f2 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbcec:	4620a63e 	c.le.d	$fcc6,$f20,$f0 */

    /* fragment 10: Branch */
    /* unmatched fragment 10 (Branch): branch missing lhs register */
    /* asm: fbcf0:	4519000a 	bc1t	$fcc6,fbd1c <ldc_param_to_lut+0x9b8> */
    /* asm: fbcf4:	a4c80000 	sh	t0,0(a2) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbcf8:	4620000d 	trunc.w.d	$f0,$f0 */

ldc_param_to_lut0x9b8:
    ;
    return 0;
}
