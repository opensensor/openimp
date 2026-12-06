
int32_t unlock_wait_cond_mutex(uint32_t a0)
{
    uintptr_t gp = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d25a4;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29180);
    t9 = *(uint32_t *)((char *)gp + -31244);

    /* fragment 2: IndirectTailCall */
    /* unmatched fragment 2 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 3751c:	03200008 	jr	t9 */
    /* asm: 37520:	00442021 	addu	a0,v0,a0 */

    return (int32_t)v0;
}
