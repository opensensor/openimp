
int32_t sub_18f69c(uint32_t a0, uint32_t a1)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t2 = 0;
    uint32_t t4 = 0;
    uintptr_t t6 = 0;
    uintptr_t t7 = 0;
    uint32_t t8 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18f69c:	c5c49d8c 	lwc1	$f4,-25204(t6) */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18f6a0:	460f203c 	c.lt.s	$f4,$f15 */

    /* fragment 2: Branch */
    /* unmatched fragment 2 (Branch): branch missing lhs register */
    /* asm: 18f6a4:	45010036 	bc1t	18f780 <get_refer_qp_mode0.isra.60+0x1f0> */
    /* asm: 18f6a8:	8f8f802c 	lw	t7,-32724(gp) */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18f6ac:	c5e29d90 	lwc1	$f2,-25200(t7) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18f6b0:	460f113c 	c.lt.s	$fcc1,$f2,$f15 */

    /* fragment 5: Branch */
    /* unmatched fragment 5 (Branch): branch missing lhs register */
    /* asm: 18f6b4:	45050018 	bc1t	$fcc1,18f718 <get_refer_qp_mode0.isra.60+0x188> */
    /* asm: 18f6b8:	241f0006 	li	ra,6 */

    /* fragment 6: Arithmetic */
    t8 = 51;

    /* fragment 7: MemoryAccess */
    t4 = *(uint8_t *)((char *)s0 + 25);
    t2 = t8 < t4;

get_refer_qp_mode0_isra_600x188:
    ;
get_refer_qp_mode0_isra_600x1f0:
    ;
    return 0;
}
