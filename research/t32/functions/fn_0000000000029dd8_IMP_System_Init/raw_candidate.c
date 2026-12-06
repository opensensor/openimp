
int32_t IMP_System_Init(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_44 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 824;
    gp = gp + t9;
    local_38 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_38;
    a2 = 2;
    a1 = v0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    v1 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    a0 = a0 + 29168;
    local_30 = a0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 29664;
    local_20 = v1;
    a0 = a0 + 29180;
    local_2c = a0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    local_18 = v1;
    v1 = 152;
    a0 = a0 + 29192;
    local_28 = a0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = a0 + 29236;
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 28864;
    a0 = a0 + 29244;
    local_1c = a0;
    local_10 = v1;
    a3 = a3 + 27296;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(4); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tnpu_alloc_mem)(a0); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_38;
    ra = local_44;
    t9 = *(uint32_t *)((char *)gp + -32120);

    /* fragment 5: IndirectTailCall */
    /* unmatched fragment 5 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 29e98:	03200008 	jr	t9 */
    /* asm: 29e9c:	27bd0048 	addiu	sp,sp,72 */

    return (int32_t)v0;
}
