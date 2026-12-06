
int32_t IMP_DMIC_SetHpfCoFrequency(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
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

    /* fragment 0: ConstantLoad */
    gp = 0x9d008;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -31776);
    local_28 = gp;
    v1 = *(uint32_t *)((char *)v0 + 4);
    local_3c = ra;
    local_38 = s1;
    local_34 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == 0) { goto IMP_DMIC_SetHpfCoFrequency0x4c; }

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)v0 + 556) = a0;
    v0 = 0;

IMP_DMIC_SetHpfCoFrequency0x38:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_SetHpfCoFrequency0x4c:
    /* fragment 5: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s0 = s0 + 15524;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 19740;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 19740;
    local_14 = 624;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 17460;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 + 15472); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 17756;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 19768;
    local_14 = 1523;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 + 15472); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    v0 = -1;
    goto IMP_DMIC_SetHpfCoFrequency0x38;

    return (int32_t)v0;
}
