
int32_t sub_fbaf4(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t local_a8 = 0;

    /* fragment 0: StackAccess */
    a1 = local_a8;

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbaf8:	c4a080f8 	lwc1	$f0,-32520(a1) */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbafc:	4603043e 	c.le.s	$fcc4,$f0,$f3 */

    /* fragment 3: Branch */
    /* unmatched fragment 3 (Branch): branch missing lhs register */
    /* asm: fbb00:	451100a9 	bc1t	$fcc4,fbda8 <ldc_param_to_lut+0xa44> */
    /* asm: fbb04:	30c6ffff 	andi	a2,a2,0xffff */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbb08:	4600180d 	trunc.w.s	$f0,$f3 */

ldc_param_to_lut0xa44:
    ;
    return 0;
}
