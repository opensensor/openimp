
int32_t sub_fb0fc(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_2c = 0;

    /* fragment 0: StackAccess */
    a2 = local_2c;

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb100:	c4c080f8 	lwc1	$f0,-32520(a2) */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb104:	4603033e 	c.le.s	$fcc3,$f0,$f3 */

    /* fragment 3: Branch */
    /* unmatched fragment 3 (Branch): branch missing lhs register */
    /* asm: fb108:	450d0074 	bc1t	$fcc3,fb2dc <gen_undistort_lut+0x7c0> */
    /* asm: fb10c:	30a5ffff 	andi	a1,a1,0xffff */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb110:	4600180d 	trunc.w.s	$f0,$f3 */

gen_undistort_lut0x7c0:
    ;
    return 0;
}
