
int32_t sub_c6960(uint32_t a0, uint32_t a1)
{
    uint32_t a3 = 0;
    uintptr_t s8 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6960:	463a043c 	c.lt.d	$fcc4,$f0,$f26 */

    /* fragment 1: Branch */
    /* unmatched fragment 1 (Branch): branch missing lhs register */
    /* asm: c6964:	4511ff89 	bc1t	$fcc4,c678c <determineLevel+0x1cc> */
    /* asm: c6968:	00000000 	nop */

    /* fragment 2: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 588);

determineLevel0x1cc:
    ;
    return 0;
}
