
int32_t IMP_AO_DisableHpf(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp - 23408;
    gp = gp + t9;
    local_28 = gp;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 10308;
    s0 = s0 + 9632;
    local_10 = s0;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 13384;
    local_14 = 1361;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s1 + 9608); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = v0 + 22712;
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == 0) { goto IMP_AO_DisableHpf0xc4; }

    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)v0 + 288) = 0;

IMP_AO_DisableHpf0x94:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    ra = local_3c;
    s1 = local_38;
    *(uint32_t *)((char *)v0 + 22568) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s0 = local_34;
    *(uint32_t *)((char *)v0 + 22564) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 22560) = 0;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: CallSetup */
    v0 = 0;

IMP_AO_DisableHpf0xc4:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    local_24 = 837;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 837;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 13360;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 13360;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 + 9608); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_28;
    goto IMP_AO_DisableHpf0x94;

    return (int32_t)v0;
}
