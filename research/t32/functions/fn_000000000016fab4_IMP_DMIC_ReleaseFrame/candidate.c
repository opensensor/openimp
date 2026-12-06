
int64_t IMP_DMIC_ReleaseFrame(uint32_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x99fec;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 > 0) { goto IMP_DMIC_ReleaseFrame0xd8; }

    /* fragment 3: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -31776);
    if (a1 > 0) { goto IMP_DMIC_ReleaseFrame0x14c; }

    /* fragment 4: Arithmetic */
    v1 = a1 << 6;
    v0 = a1 << 3;
    t0 = a0 << 6;
    a0 = a0 << 9;
    a0 = t0 + a0;
    v0 = v1 - v0;
    v0 = v0 - a1;
    v1 = a3 + a0;
    v0 = v0 << 3;

    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 4);
    a1 = v0 + a0;
    s1 = a1 + 128;

    /* fragment 6: Branch */
    s1 = a3 + s1;
    if (v1 == 0) { goto IMP_DMIC_ReleaseFrame0x1e8; }

    /* fragment 7: Arithmetic */
    s0 = a3 + a1;

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 132);

    /* fragment 9: Branch */
    if (v0 == 0) { goto IMP_DMIC_ReleaseFrame0x180; }

    /* fragment 10: Branch */
    s2 = a2;
    if (a2 == 0) { goto IMP_DMIC_ReleaseFrame0x1b4; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)audio_buf_put_node)(*(uint32_t *)((char *)(s0) + 560), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s2) + 8)) + -20), 0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = 0;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_ReleaseFrame0xd8:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19372;
    a0 = a0 + 16440;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 2017;

IMP_DMIC_ReleaseFrame0x108:
    /* fragment 19: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    v0 = -1;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_ReleaseFrame0x14c:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19372;
    a0 = a0 + 18316;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 25: Branch */
    v1 = 2022;
    goto IMP_DMIC_ReleaseFrame0x108;

IMP_DMIC_ReleaseFrame0x180:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19372;
    a0 = a0 + 17848;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 28: Branch */
    v1 = 2032;
    goto IMP_DMIC_ReleaseFrame0x108;

IMP_DMIC_ReleaseFrame0x1b4:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19352;
    a0 = a0 + 19080;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 31: Branch */
    v1 = 978;
    goto IMP_DMIC_ReleaseFrame0x108;

IMP_DMIC_ReleaseFrame0x1e8:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19372;
    a0 = a0 + 17460;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 34: Branch */
    v1 = 2028;
    goto IMP_DMIC_ReleaseFrame0x108;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
