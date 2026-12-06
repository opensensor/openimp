
int32_t lock_wait_cond_mutex(uint32_t a0)
{
    uintptr_t gp = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d25cc;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29180);
    t9 = *(uint32_t *)((char *)gp + -31428);

    /* fragment 2: IndirectTailCall */
    /* unmatched fragment 2 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 374f4:	03200008 	jr	t9 */
    /* asm: 374f8:	00442021 	addu	a0,v0,a0 */

    return (int32_t)v0;
}
