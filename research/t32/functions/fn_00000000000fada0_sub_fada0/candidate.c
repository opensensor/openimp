
int32_t sub_fada0(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
    uint32_t s0 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t3 = 0;
    uint32_t v0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fada0:	0050001a 	div	zero,v0,s0 */

    /* fragment 1: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 2: Branch */
    if (a2 != 0) { goto gen_undistort_lut0x340; }

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fadb4:	0130001a 	div	zero,t1,s0 */

    /* fragment 4: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 5: Branch */
    if (a1 != 0) { goto gen_undistort_lut0x340; }

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: fadc8:	4602923e 	c.le.s	$fcc2,$f18,$f2 */

    /* fragment 7: Branch */
    /* unmatched fragment 7 (Branch): branch missing lhs register */
    /* asm: fadcc:	45090079 	bc1t	$fcc2,fafb4 <gen_undistort_lut+0x498> */
    /* asm: fadd0:	3c058000 	lui	a1,0x8000 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: fadd4:	4600100d 	trunc.w.s	$f0,$f2 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: fadd8:	440b0000 	mfc1	t3,$f0 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: faddc:	46039b3e 	c.le.s	$fcc3,$f19,$f3 */

    /* fragment 11: Branch */
    /* unmatched fragment 11 (Branch): branch missing lhs register */
    /* asm: fade0:	450d006e 	bc1t	$fcc3,faf9c <gen_undistort_lut+0x480> */
    /* asm: fade4:	316bffff 	andi	t3,t3,0xffff */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: fade8:	4600180d 	trunc.w.s	$f0,$f3 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: fadec:	44050000 	mfc1	a1,$f0 */

gen_undistort_lut0x340:
    ;
gen_undistort_lut0x480:
    ;
gen_undistort_lut0x498:
    ;
    return (int32_t)v0;
}
