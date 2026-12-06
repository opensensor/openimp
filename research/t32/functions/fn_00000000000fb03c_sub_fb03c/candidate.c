
int32_t sub_fb03c(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t local_2c = 0;

    /* fragment 0: StackAccess */
    a1 = local_2c;

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb040:	c4a080f8 	lwc1	$f0,-32520(a1) */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb044:	4603073e 	c.le.s	$fcc7,$f0,$f3 */

    /* fragment 3: Branch */
    /* unmatched fragment 3 (Branch): branch missing lhs register */
    /* asm: fb048:	451d008d 	bc1t	$fcc7,fb280 <gen_undistort_lut+0x764> */
    /* asm: fb04c:	30c6ffff 	andi	a2,a2,0xffff */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb050:	4600180d 	trunc.w.s	$f0,$f3 */

gen_undistort_lut0x764:
    ;
    return 0;
}
