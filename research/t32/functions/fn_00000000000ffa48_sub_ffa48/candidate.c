
int32_t sub_ffa48(uintptr_t a0, uintptr_t a1, uintptr_t a2, uint32_t a3, uintptr_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    uintptr_t gp = 0;
    uint32_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa48:	d4c27e48 	ldc1	$f2,32328(a2) */

    /* fragment 1: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32696);

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa50:	46220102 	mul.d	$f4,$f0,$f2 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa54:	d4c2c028 	ldc1	$f2,-16344(a2) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa58:	d4a077d8 	ldc1	$f0,30680(a1) */

    /* fragment 5: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32696);

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa60:	46225082 	mul.d	$f2,$f10,$f2 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa64:	d4a6c030 	ldc1	$f6,-16336(a1) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa68:	46266302 	mul.d	$f12,$f12,$f6 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa6c:	d4667e50 	ldc1	$f6,32336(v1) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa70:	46222081 	sub.d	$f2,$f4,$f2 */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa74:	462c1081 	sub.d	$f2,$f2,$f12 */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa78:	46201000 	add.d	$f0,$f2,$f0 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa7c:	4620323e 	c.le.d	$fcc2,$f6,$f0 */

    /* fragment 14: Branch */
    /* unmatched fragment 14 (Branch): branch missing lhs register */
    /* asm: ffa80:	4509000a 	bc1t	$fcc2,ffaac <IMP_ISP_Tuning_DumpMask+0x12c> */
    /* asm: ffa84:	a0820004 	sb	v0,4(a0) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa88:	4620000d 	trunc.w.d	$f0,$f0 */

IMP_ISP_Tuning_DumpMask0x12c:
    ;
    return (int32_t)v0;
}
