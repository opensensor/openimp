
int32_t sub_335ec(uint32_t a0, uint32_t a1, uint32_t a2, uintptr_t a3, uint32_t arg4)
{
    uint32_t local_20 = 0;
    uint32_t s2 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: Arithmetic */
    a0 = s2 + a0;

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: 335f0:	c4810000 	lwc1	$f1,0(a0) */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 335f4:	44800000 	mtc1	zero,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 335f8:	4601063c 	c.lt.s	$fcc6,$f0,$f1 */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 335fc:	451800e9 	bc1f	$fcc6,339a4 <embed_watermark+0x724> */

    /* fragment 5: StackAccess */
    v0 = local_20;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 33604:	d4488020 	ldc1	$f8,-32736(v0) */

    return (int32_t)v0;
}
