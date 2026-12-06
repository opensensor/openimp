
int32_t sub_19f8a8(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t s8 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: MemoryAccess */
    *(uint32_t *)((char *)t0 + 0) = t9;
    t1 = *(uint32_t *)((char *)v1 + 4);
    a1 = v1 + 4;
    a0 = s8 + t1;

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8b8:	44843000 	mtc1	a0,$f6 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8bc:	468031e0 	cvt.s.w	$f7,$f6 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8c0:	46023a43 	div.s	$f9,$f7,$f2 */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8c4:	46034a82 	mul.s	$f10,$f9,$f3 */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8c8:	460a453e 	c.le.s	$fcc5,$f8,$f10 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8cc:	4514003f 	bc1f	$fcc5,19f9cc <get_bu_target_bits+0x1778> */

    /* fragment 7: Arithmetic */
    t0 = t0 + 4;

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19f8d4:	46085301 	sub.s	$f12,$f10,$f8 */

    return 0;
}
