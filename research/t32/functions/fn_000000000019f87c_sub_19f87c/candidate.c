
int32_t sub_19f87c(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uintptr_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
    uint32_t s1 = 0;
    uint32_t s3 = 0;
    uintptr_t s6 = 0;
    uint32_t s8 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f87c:	46086bc1 	sub.s	$f15,$f13,$f8 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f880:	46007c0d 	trunc.w.s	$f16,$f15 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f884:	44188000 	mfc1	t8,$f16 */

    /* fragment 3: Arithmetic */
    t7 = t8 | s3;
    v1 = v1 + 4;

    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)t0 + 0) = t7;

    /* fragment 5: Branch */
    t0 = t0 + 4;
    if (v1 != s1) { goto get_bu_target_bits0x1710; }

    /* fragment 6: Branch */
    t6 = *(uint32_t *)((char *)(s6) + 2320);
    goto get_bu_target_bits0x2c4;

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8a4:	44192000 	mfc1	t9,$f4 */

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)t0 + 0) = t9;
    t1 = *(uint32_t *)((char *)v1 + 4);
    a1 = v1 + 4;
    a0 = s8 + t1;

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8b8:	44843000 	mtc1	a0,$f6 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8bc:	468031e0 	cvt.s.w	$f7,$f6 */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8c0:	46023a43 	div.s	$f9,$f7,$f2 */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8c4:	46034a82 	mul.s	$f10,$f9,$f3 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8c8:	460a453e 	c.le.s	$fcc5,$f8,$f10 */

get_bu_target_bits0x1710:
    ;
get_bu_target_bits0x2c4:
    ;
    return 0;
}
