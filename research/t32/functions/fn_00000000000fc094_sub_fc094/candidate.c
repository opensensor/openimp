
int32_t sub_fc094(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t v0 = 0;

    /* fragment 0: Arithmetic */
    a1 = a1 & 65535;

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc098:	44850800 	mtc1	a1,$f1 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc09c:	d7a40020 	ldc1	$f4,32(sp) */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc0a0:	46800860 	cvt.s.w	$f1,$f1 */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc0a4:	46011081 	sub.s	$f2,$f2,$f1 */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc0a8:	460010a1 	cvt.d.s	$f2,$f2 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc0ac:	46241082 	mul.d	$f2,$f2,$f4 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc0b0:	4622d43e 	c.le.d	$fcc4,$f26,$f2 */

    /* fragment 8: Branch */
    /* unmatched fragment 8 (Branch): branch missing lhs register */
    /* asm: fc0b4:	45110066 	bc1t	$fcc4,fc250 <ldc_atan_generate_lut+0x420> */
    /* asm: fc0b8:	3c028000 	lui	v0,0x8000 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc0bc:	4620104d 	trunc.w.d	$f1,$f2 */

ldc_atan_generate_lut0x420:
    ;
    return (int32_t)v0;
}
