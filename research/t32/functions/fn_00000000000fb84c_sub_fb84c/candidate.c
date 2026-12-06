
int32_t sub_fb84c(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11)
{
    uint32_t s8 = 0;
    uint32_t t1 = 0;
    uint32_t t6 = 0;
    uint32_t v0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb84c:	005e001a 	div	zero,v0,s8 */

    /* fragment 1: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 2: Branch */
    if (a2 != 0) { goto ldc_param_to_lut0x5a4; }

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb860:	00fe001a 	div	zero,a3,s8 */

    /* fragment 4: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 5: Branch */
    if (a1 != 0) { goto ldc_param_to_lut0x5a4; }

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb874:	4602273e 	c.le.s	$fcc7,$f4,$f2 */

    /* fragment 7: Branch */
    /* unmatched fragment 7 (Branch): branch missing lhs register */
    /* asm: fb878:	451d007b 	bc1t	$fcc7,fba68 <ldc_param_to_lut+0x704> */
    /* asm: fb87c:	3c058000 	lui	a1,0x8000 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb880:	4600100d 	trunc.w.s	$f0,$f2 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb884:	440e0000 	mfc1	t6,$f0 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb888:	4603283e 	c.le.s	$f5,$f3 */

    /* fragment 11: Branch */
    /* unmatched fragment 11 (Branch): branch missing lhs register */
    /* asm: fb88c:	45010070 	bc1t	fba50 <ldc_param_to_lut+0x6ec> */
    /* asm: fb890:	31ceffff 	andi	t6,t6,0xffff */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb894:	4600180d 	trunc.w.s	$f0,$f3 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: fb898:	44050000 	mfc1	a1,$f0 */

ldc_param_to_lut0x5a4:
    ;
ldc_param_to_lut0x6ec:
    ;
ldc_param_to_lut0x704:
    ;
    return (int32_t)v0;
}
