
int32_t sub_319b0(uint32_t a0, uint32_t a1, uint32_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    uint32_t t5 = 0;
    uint32_t t8 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319b0:	44860000 	mtc1	a2,$f0 */

    /* fragment 1: Arithmetic */
    v1 = a2 << 2;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319b8:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319bc:	46030002 	mul.s	$f0,$f0,$f3 */

    /* fragment 4: Arithmetic */
    v1 = v1 + 2;
    a3 = v1 - 2;

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319c8:	4600004d 	trunc.w.s	$f1,$f0 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319cc:	44040800 	mfc1	a0,$f1 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319d0:	46800860 	cvt.s.w	$f1,$f1 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319d4:	46010001 	sub.s	$f0,$f0,$f1 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319d8:	46080002 	mul.s	$f0,$f0,$f8 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319dc:	46000021 	cvt.d.s	$f0,$f0 */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319e0:	46260000 	add.d	$f0,$f0,$f6 */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319e4:	4620223e 	c.le.d	$fcc2,$f4,$f0 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319e8:	4508ffda 	bc1f	$fcc2,31954 <c_resize_c+0x494> */

    /* fragment 14: Arithmetic */
    t8 = t5 + a3;

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 319f0:	46240001 	sub.d	$f0,$f0,$f4 */

    return 0;
}
