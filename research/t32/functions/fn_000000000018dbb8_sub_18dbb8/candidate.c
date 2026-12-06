
int32_t sub_18dbb8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uintptr_t arg4, uintptr_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
    uint32_t s2 = 0;
    uint32_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t3 = 0;
    uintptr_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t v0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbb8:	46108cc1 	sub.s	$f19,$f17,$f16 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbbc:	4600980d 	trunc.w.s	$f0,$f19 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbc0:	44180000 	mfc1	t8,$f0 */

    /* fragment 3: Arithmetic */
    t5 = t8 | t0;

    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)t1 + 4) = t5;
    t3 = *(uint32_t *)((char *)t4 + 8);

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbd0:	448b2000 	mtc1	t3,$f4 */

    /* fragment 6: Branch */
    if (t3 < 0) { goto get_bu_target_bits0x15e4; }

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbdc:	46200060 	cvt.s.d	$f1,$f0 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbe0:	460b0943 	div.s	$f5,$f1,$f11 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbe4:	460d2982 	mul.s	$f6,$f5,$f13 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbe8:	4606873e 	c.le.s	$fcc7,$f16,$f6 */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbec:	451e0042 	bc1fl	$fcc7,18dcf8 <get_bu_target_bits+0x1604> */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbf0:	460031cd 	trunc.w.s	$f7,$f6 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbf4:	46103241 	sub.s	$f9,$f6,$f16 */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbf8:	46004a8d 	trunc.w.s	$f10,$f9 */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dbfc:	440f5000 	mfc1	t7,$f10 */

    /* fragment 16: Arithmetic */
    t6 = t7 | t0;
    v0 = t4 + 12;

    /* fragment 17: MemoryAccess */
    *(uint32_t *)((char *)t1 + 8) = t6;

    /* fragment 18: Branch */
    a3 = t1 + 12;
    if (s2 == v0) { goto get_bu_target_bits0x122c; }

get_bu_target_bits0x122c:
    ;
get_bu_target_bits0x15e4:
    ;
    return (int32_t)v0;
}
