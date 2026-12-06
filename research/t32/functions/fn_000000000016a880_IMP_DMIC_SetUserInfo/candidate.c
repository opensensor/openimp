
int64_t IMP_DMIC_SetUserInfo(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x9f220;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 > 0) { goto IMP_DMIC_SetUserInfo0x74; }

    /* fragment 3: Arithmetic */
    v0 = a1 < 4;

    /* fragment 4: Branch */
    v1 = a0 << 6;
    if (v0 == 0) { goto IMP_DMIC_SetUserInfo0xd4; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -31776);

    /* fragment 6: Branch */
    a0 = a0 << 9;
    if (a2 != 0) { goto IMP_DMIC_SetUserInfo0x60; }

    /* fragment 7: Arithmetic */
    a2 = v1 + a0;
    a2 = v0 + a2;

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)a2 + 12) = 0;

IMP_DMIC_SetUserInfo0x44:
    /* fragment 9: Arithmetic */
    a0 = v1 + a0;
    v0 = v0 + a0;

    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)v0 + 16) = a1;
    v0 = 0;

IMP_DMIC_SetUserInfo0x54:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_SetUserInfo0x60:
    /* fragment 12: Arithmetic */
    a2 = v1 + a0;
    a2 = v0 + a2;
    a3 = 1;

    /* fragment 13: Branch */
    *(uint32_t *)((char *)a2 + 12) = a3;
    goto IMP_DMIC_SetUserInfo0x44;

IMP_DMIC_SetUserInfo0x74:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 20236;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20236;
    local_14 = 1038;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 16440;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto IMP_DMIC_SetUserInfo0x54;

IMP_DMIC_SetUserInfo0xd4:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 16476;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20236;
    local_14 = 1043;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    v0 = -1;
    goto IMP_DMIC_SetUserInfo0x54;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
