
int32_t sub_c6938(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uintptr_t s8 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6938:	463a023c 	c.lt.d	$fcc2,$f0,$f26 */

    /* fragment 1: Branch */
    /* unmatched fragment 1 (Branch): branch missing lhs register */
    /* asm: c693c:	4509ff93 	bc1t	$fcc2,c678c <determineLevel+0x1cc> */
    /* asm: c6940:	00000000 	nop */

    /* fragment 2: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 48);

determineLevel0x1cc:
    ;
    return 0;
}
