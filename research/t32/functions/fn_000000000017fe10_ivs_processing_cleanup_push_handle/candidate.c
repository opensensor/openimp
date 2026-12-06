
int32_t ivs_processing_cleanup_push_handle(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x89c90;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 64);

    /* fragment 2: Branch */
    if (v0 == 0) { goto ivs_processing_cleanup_push_handle0xa8; }

    /* fragment 3: CallSetup */
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_28;
    local_24 = 106;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 32392;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 32392;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 21216;
    local_14 = 106;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 30308;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 30304); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)s0 + 64);
    ra = local_34;
    s0 = local_30;
    a0 = *(uint32_t *)((char *)v0 + 28);
    t9 = *(uint32_t *)((char *)gp + -27792);

    /* fragment 6: IndirectTailCall */
    /* unmatched fragment 6 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 17feb0:	03200008 	jr	t9 */
    /* asm: 17feb4:	27bd0038 	addiu	sp,sp,56 */

ivs_processing_cleanup_push_handle0xa8:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17febc:	00000000 	nop */

    return (int32_t)v0;
}
