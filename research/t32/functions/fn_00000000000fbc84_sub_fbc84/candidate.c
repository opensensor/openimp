
int32_t sub_fbc84(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t local_a8 = 0;

    /* fragment 0: StackAccess */
    a1 = local_a8;

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbc88:	c4a080f8 	lwc1	$f0,-32520(a1) */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbc8c:	4603043e 	c.le.s	$fcc4,$f0,$f3 */

    /* fragment 3: Branch */
    /* unmatched fragment 3 (Branch): branch missing lhs register */
    /* asm: fbc90:	4511002e 	bc1t	$fcc4,fbd4c <ldc_param_to_lut+0x9e8> */
    /* asm: fbc94:	30c6ffff 	andi	a2,a2,0xffff */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbc98:	4600180d 	trunc.w.s	$f0,$f3 */

ldc_param_to_lut0x9e8:
    ;
    return 0;
}
