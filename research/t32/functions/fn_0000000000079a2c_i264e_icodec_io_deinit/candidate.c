
int32_t i264e_icodec_io_deinit(uint32_t a0, uintptr_t a1)
{
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t t9 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x190074;

    /* fragment 1: MemoryAccess */
    a2 = *(uint32_t *)((char *)a1 + 104);
    t9 = *(uint32_t *)((char *)gp + -28404);

    /* fragment 2: IndirectTailCall */
    /* unmatched fragment 2 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 79a40:	03200008 	jr	t9 */
    /* asm: 79a44:	8ca5006c 	lw	a1,108(a1) */

    return 0;
}
