
int32_t SEIPictureTiming_write(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t t9 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x143534;

    /* fragment 1: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27916);
    a3 = a2;
    *(uint32_t *)((char *)a0 + 0) = a1;
    a2 = a1;

    /* fragment 2: IndirectTailCall */
    /* unmatched fragment 2 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c6588:	03200008 	jr	t9 */
    /* asm: c658c:	00802825 	move	a1,a0 */

    return 0;
}
