
int64_t IMP_DMIC_GetGain(uint32_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x997d0;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 > 0) { goto IMP_DMIC_GetGain0xd8; }

    /* fragment 3: Branch */
    if (a1 > 0) { goto IMP_DMIC_GetGain0x138; }

    /* fragment 4: Branch */
    s0 = a2;
    if (a2 == 0) { goto IMP_DMIC_GetGain0x16c; }

    /* fragment 5: CallSetup */
    *(uint32_t *)((char *)a2 + 0) = (*(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -31776)) + (((a1 << 6) - (a1 << 3) - a1) << 3) + (a0 << 6) + (a0 << 9)) + 172));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Log_Get_Option)((*(uint32_t *)((char *)(gp) + -31776)) + (((a1 << 6) - (a1 << 3) - a1) << 3) + (a0 << 6) + (a0 << 9), ((a1 << 6) - (a1 << 3) - a1) << 3); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    local_20 = *(uint32_t *)((char *)(s0) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 19260;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 19280;
    local_14 = 2155;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = 0;

IMP_DMIC_GetGain0xc8:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_GetGain0xd8:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19280;
    a0 = a0 + 16440;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 2140;

IMP_DMIC_GetGain0x108:
    /* fragment 11: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    v0 = -1;
    goto IMP_DMIC_GetGain0xc8;

IMP_DMIC_GetGain0x138:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19280;
    a0 = a0 + 18316;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 15: Branch */
    v1 = 2145;
    goto IMP_DMIC_GetGain0x108;

IMP_DMIC_GetGain0x16c:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19280;
    a0 = a0 + 19232;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 18: Branch */
    v1 = 2149;
    goto IMP_DMIC_GetGain0x108;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
