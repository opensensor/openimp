
int32_t buf_list_put_node(uintptr_t a0, uintptr_t a1)
{
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa4264;

    /* fragment 1: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (a1 == 0) { goto buf_list_put_node0x58; }

    /* fragment 2: Branch */
    a2 = 155;
    if (a0 == 0) { goto buf_list_put_node0x70; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);
    *(uint32_t *)((char *)a1 + 8) = 0;

    /* fragment 4: Branch */
    *(uint32_t *)((char *)a1 + 4) = a0;
    if (v0 == 0) { goto buf_list_put_node0x44; }

    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 16);
    v0 = v0 + 1;
    *(uint32_t *)((char *)v1 + 8) = a1;
    *(uint32_t *)((char *)a0 + 16) = a1;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = v0;

buf_list_put_node0x44:
    /* fragment 8: Arithmetic */
    v0 = 1;

    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)a0 + 16) = a1;
    *(uint32_t *)((char *)a0 + 12) = a1;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = v0;

buf_list_put_node0x58:
    /* fragment 12: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a2 = 151;
    a1 = a1 + 13728;

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 1658a4:	03200008 	jr	t9 */
    /* asm: 1658a8:	24843630 	addiu	a0,a0,13872 */

buf_list_put_node0x70:
    /* fragment 14: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a1 = a1 + 13728;

    /* fragment 15: IndirectTailCall */
    /* unmatched fragment 15 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 1658b8:	03200008 	jr	t9 */
    /* asm: 1658bc:	24843648 	addiu	a0,a0,13896 */

    return (int32_t)v0;
}
