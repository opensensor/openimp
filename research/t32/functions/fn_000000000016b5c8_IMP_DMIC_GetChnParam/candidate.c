
int64_t IMP_DMIC_GetChnParam(uint32_t a0, uint32_t a1, uintptr_t a2)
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
    gp = 0x9e4d8;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 > 0) { goto IMP_DMIC_GetChnParam0x78; }

    /* fragment 3: Branch */
    if (a1 > 0) { goto IMP_DMIC_GetChnParam0xd4; }

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -31776);
    v0 = a0 << 6;
    a0 = a0 << 9;
    a0 = v0 + a0;
    v0 = v1 + a0;
    v0 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 5: Branch */
    a3 = a1 << 3;
    if (v0 == 0) { goto IMP_DMIC_GetChnParam0x104; }

    /* fragment 6: Arithmetic */
    v0 = a1 << 6;
    v0 = v0 - a3;
    a1 = v0 - a1;
    a1 = a1 << 3;
    a0 = a1 + a0;
    a0 = v1 + a0;

    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 176);
    v0 = 0;
    *(uint32_t *)((char *)a2 + 0) = v1;

IMP_DMIC_GetChnParam0x6c:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_GetChnParam0x78:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 17032;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 20020;
    local_18 = v1;
    v1 = 1228;

IMP_DMIC_GetChnParam0xa4:
    /* fragment 11: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    v0 = -1;
    goto IMP_DMIC_GetChnParam0x6c;

IMP_DMIC_GetChnParam0xd4:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 17264;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 20020;
    local_18 = v1;

    /* fragment 15: Branch */
    v1 = 1232;
    goto IMP_DMIC_GetChnParam0xa4;

IMP_DMIC_GetChnParam0x104:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 20020;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20020;
    local_14 = 1237;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 17296;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    v0 = -1;
    goto IMP_DMIC_GetChnParam0x6c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
