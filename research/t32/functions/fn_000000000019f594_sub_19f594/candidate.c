
int32_t sub_19f594(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    uint32_t s5 = 0;
    uint32_t s8 = 0;
    uint32_t t3 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f594:	46109901 	sub.s	$f4,$f19,$f16 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f598:	4600204d 	trunc.w.s	$f1,$f4 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f59c:	440e0800 	mfc1	t6,$f1 */

    /* fragment 3: Arithmetic */
    t5 = t6 | t3;

    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = t5;
    a0 = a0 + 4;
    v0 = v0 + 4;
    s5 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f5b4:	44952800 	mtc1	s5,$f5 */

    /* fragment 6: Branch */
    if (s5 < 0) { goto get_bu_target_bits0x17d4; }

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f5c0:	462001a0 	cvt.s.d	$f6,$f0 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f5c4:	460b31c3 	div.s	$f7,$f6,$f11 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f5c8:	460d3a42 	mul.s	$f9,$f7,$f13 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f5cc:	4609833e 	c.le.s	$fcc3,$f16,$f9 */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f5d0:	450e0113 	bc1fl	$fcc3,19fa20 <get_bu_target_bits+0x17cc> */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f5d4:	46004a8d 	trunc.w.s	$f10,$f9 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f5d8:	46104881 	sub.s	$f2,$f9,$f16 */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f5dc:	4600120d 	trunc.w.s	$f8,$f2 */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f5e0:	441e4000 	mfc1	s8,$f8 */

get_bu_target_bits0x17d4:
    ;
    return (int32_t)v0;
}
