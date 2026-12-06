
int32_t IMP_System_Exit(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 1024;
    gp = gp + t9;
    local_28 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 29648;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 29648;
    local_14 = 159;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 31328;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 28864;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 27296); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tnpu_free_mem)(a0); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_28;
    ra = local_34;
    t9 = *(uint32_t *)((char *)gp + -28992);

    /* fragment 4: IndirectTailCall */
    /* unmatched fragment 4 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 29f30:	03200008 	jr	t9 */
    /* asm: 29f34:	27bd0038 	addiu	sp,sp,56 */

    return (int32_t)v0;
}
