
uint32_t NALList_deinit(uintptr_t a0)
{
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1445a4;

    /* fragment 1: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 260);

    /* fragment 2: Branch */
    if (v0 != 0) { goto NALList_deinit0x2c; }

    /* fragment 3: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 264);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28616);
    if (a1 == 0) { goto NALList_deinit0x2c; }

    /* fragment 5: IndirectTailCall */
    /* unmatched fragment 5 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c5520:	03200008 	jr	t9 */
    /* asm: c5524:	2404ffff 	li	a0,-1 */

NALList_deinit0x2c:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: c552c:	00000000 	nop */

    return (uint32_t)v0;
}
