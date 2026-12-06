
int32_t sub_c70a0(uintptr_t a0, uint32_t a1)
{
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 48);

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: c70a4:	44820000 	mtc1	v0,$f0 */

    /* fragment 2: Branch */
    if (v0 < 0) { goto enforceLevel0x560; }

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: c70b0:	4636b332 	c.eq.d	$fcc3,$f22,$f22 */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: c70b4:	450c00c8 	bc1f	$fcc3,c73d8 <enforceLevel+0x594> */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: c70b8:	4620b006 	mov.d	$f0,$f22 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: c70bc:	4638043c 	c.lt.d	$fcc4,$f0,$f24 */

    /* fragment 7: Branch */
    /* unmatched fragment 7 (Branch): branch missing lhs register */
    /* asm: c70c0:	4511ffb1 	bc1t	$fcc4,c6f88 <enforceLevel+0x144> */
    /* asm: c70c4:	8f868034 	lw	a2,-32716(gp) */

    /* fragment 8: Arithmetic */
    v0 = s6 + s0;
    v0 = s5 + v0;

enforceLevel0x144:
    ;
enforceLevel0x560:
    ;
    return (int32_t)v0;
}
