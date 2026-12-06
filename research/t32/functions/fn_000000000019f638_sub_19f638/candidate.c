
int32_t sub_19f638(uintptr_t a0, uint32_t a1, uint32_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    uint32_t t0 = 0;
    uint32_t t3 = 0;
    uintptr_t t8 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f638:	46103a81 	sub.s	$f10,$f7,$f16 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f63c:	4600508d 	trunc.w.s	$f2,$f10 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f640:	44031000 	mfc1	v1,$f2 */

    /* fragment 3: Arithmetic */
    v0 = v1 | t3;

    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)t8 + 0) = v0;
    t0 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f650:	44884000 	mtc1	t0,$f8 */

    /* fragment 6: Branch */
    if (t0 < 0) { goto get_bu_target_bits0x1784; }

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f65c:	46200320 	cvt.s.d	$f12,$f0 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f660:	460b60c3 	div.s	$f3,$f12,$f11 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f664:	460d1c42 	mul.s	$f17,$f3,$f13 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f668:	4611863e 	c.le.s	$fcc6,$f16,$f17 */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f66c:	451a00cf 	bc1fl	$fcc6,19f9ac <get_bu_target_bits+0x1758> */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f670:	46008c8d 	trunc.w.s	$f18,$f17 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f674:	46108cc1 	sub.s	$f19,$f17,$f16 */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f678:	4600980d 	trunc.w.s	$f0,$f19 */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f67c:	44050000 	mfc1	a1,$f0 */

get_bu_target_bits0x1784:
    ;
    return (int32_t)v0;
}
