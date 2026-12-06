
int32_t buf_list_free(uint32_t a0)
{
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t t9 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa4390;

    /* fragment 1: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto buf_list_free0x1c; }

    /* fragment 2: IndirectTailCall */
    /* unmatched fragment 2 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 165724:	03200008 	jr	t9 */
    /* asm: 165728:	00000000 	nop */

buf_list_free0x1c:
    /* fragment 3: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -29488);
    a2 = 99;
    a1 = a1 + 13728;

    /* fragment 4: IndirectTailCall */
    /* unmatched fragment 4 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 165740:	03200008 	jr	t9 */
    /* asm: 165744:	248435f8 	addiu	a0,a0,13816 */

    return 0;
}
