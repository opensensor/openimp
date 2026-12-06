
int64_t IMP_DMIC_PollingFrame(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x9a17c;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 > 0) { goto IMP_DMIC_PollingFrame0x8c; }

    /* fragment 3: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -31776);
    if (a1 > 0) { goto IMP_DMIC_PollingFrame0xf4; }

    /* fragment 4: Arithmetic */
    v1 = a1 << 6;
    v0 = a1 << 3;
    a3 = a0 << 6;
    a0 = a0 << 9;
    a0 = a3 + a0;
    v0 = v1 - v0;
    v0 = v0 - a1;
    v1 = a2 + a0;
    v0 = v0 << 3;

    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 4);
    a1 = v0 + a0;
    a0 = a1 + 128;

    /* fragment 6: Branch */
    a0 = a2 + a0;
    if (v1 == 0) { goto IMP_DMIC_PollingFrame0x15c; }

    /* fragment 7: Arithmetic */
    a1 = a2 + a1;

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 132);

    /* fragment 9: Branch */
    if (v0 == 0) { goto IMP_DMIC_PollingFrame0x128; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_polling_frame_wait)(a0); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = 0;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_PollingFrame0x8c:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19396;
    a0 = a0 + 16440;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 1989;

IMP_DMIC_PollingFrame0xbc:
    /* fragment 16: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = -1;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_PollingFrame0xf4:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19396;
    a0 = a0 + 18316;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 22: Branch */
    v1 = 1994;
    goto IMP_DMIC_PollingFrame0xbc;

IMP_DMIC_PollingFrame0x128:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19396;
    a0 = a0 + 17848;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 25: Branch */
    v1 = 2003;
    goto IMP_DMIC_PollingFrame0xbc;

IMP_DMIC_PollingFrame0x15c:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19396;
    a0 = a0 + 17460;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 28: Branch */
    v1 = 1999;
    goto IMP_DMIC_PollingFrame0xbc;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
