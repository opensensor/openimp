
int64_t IMP_AO_EnableChn(uint32_t a0, uint32_t a1)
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
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp - 30592;
    gp = gp + t9;
    local_28 = gp;
    s0 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 10872;
    s2 = s2 + 13088;
    s3 = s3 + 9632;
    local_18 = s2;
    local_14 = 1789;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 + 9608); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_28;
    if (s0 != 0) { goto IMP_AO_EnableChn0x458; }

    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -32636);
    s0 = s0 + 22712;
    s5 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s5 == 0) { goto IMP_AO_EnableChn0x314; }

    /* fragment 5: Branch */
    if (s1 != 0) { goto IMP_AO_EnableChn0x4bc; }

    /* fragment 6: MemoryAccess */
    s5 = *(uint32_t *)((char *)s0 + 20);
    v0 = 16;

    /* fragment 7: Branch */
    s1 = *(uint32_t *)((char *)(s0) + 32);
    if (s5 == v0) { goto IMP_AO_EnableChn0x2a0; }

    /* fragment 8: Arithmetic */
    s1 = s1 << 2;

    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)s0 + 396) = s1;

IMP_AO_EnableChn0xd0:
    /* fragment 10: Branch */
    a1 = 1;
    if (s1 <= 0) { goto IMP_AO_EnableChn0x384; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)calloc)(s1); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AO_EnableChn0x484; }

    /* fragment 13: Arithmetic */
    v1 = 24;

    /* fragment 14: MemoryAccess */
    *(uint32_t *)((char *)s0 + 400) = v0;
    *(uint32_t *)((char *)s0 + 408) = v0;
    *(uint32_t *)((char *)s0 + 404) = s1;

    /* fragment 15: Branch */
    *(uint32_t *)((char *)s0 + 280) = 0;
    if (s5 == v1) { goto IMP_AO_EnableChn0x2ac; }

IMP_AO_EnableChn0x104:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((*(uint32_t *)((char *)(gp) + -32636)) + 23012, 0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    s0 = v0;
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((*(uint32_t *)((char *)(gp) + -32636)) + 23036, 0); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AO_EnableChn0x238; }

IMP_AO_EnableChn0x140:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((*(uint32_t *)((char *)(gp) + -32636)) + 23060, 0); /* jalr target resolved by relocation */

    /* fragment 20: StackAccess */
    gp = local_28;
    a1 = 0;
    a0 = *(uint32_t *)((char *)gp + -32636);
    t9 = *(uint32_t *)((char *)gp + -30328);

    /* fragment 21: Branch */
    a0 = a0 + 23084;
    if (v0 != 0) { goto IMP_AO_EnableChn0x244; }

    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_init)(a0); /* jalr target resolved by relocation */

    /* fragment 23: Arithmetic */
    s5 = v0;

    /* fragment 24: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_EnableChn0x250; }

    /* fragment 25: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28720);
    if (s1 != 0) { goto IMP_AO_EnableChn0x250; }

    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_AO_IMPDBG_Init)(a0); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_EnableChn0x2fc; }

IMP_AO_EnableChn0x198:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)_ao_chn_enable)(0, 0); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_EnableChn0x40c; }

    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)((*(uint32_t *)((char *)(gp) + -32636)) + 22640); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    local_24 = 0;
    local_20 = 0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 10988;
    local_14 = 1845;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 + 9608); /* jalr target resolved by relocation */

IMP_AO_EnableChn0x210:
    /* fragment 33: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 34: Arithmetic */
    v0 = s5;

    /* fragment 35: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_EnableChn0x238:
    /* fragment 36: Arithmetic */
    s0 = 0 < s0;

    /* fragment 37: Branch */
    goto IMP_AO_EnableChn0x140;

IMP_AO_EnableChn0x244:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_init)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_28;

IMP_AO_EnableChn0x250:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_28;
    local_20 = s2;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 10896;
    local_1c = v1;
    v1 = 1831;
    local_14 = v1;

IMP_AO_EnableChn0x280:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 9608); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    s5 = -1;
    goto IMP_AO_EnableChn0x210;

IMP_AO_EnableChn0x2a0:
    /* fragment 44: Arithmetic */
    s1 = s1 << 1;

    /* fragment 45: Branch */
    *(uint32_t *)((char *)s0 + 396) = s1;
    goto IMP_AO_EnableChn0xd0;

IMP_AO_EnableChn0x2ac:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)((*(uint32_t *)((char *)(s0) + 32)) << 2); /* jalr target resolved by relocation */

    /* fragment 47: StackAccess */
    gp = local_28;

    /* fragment 48: Branch */
    int _bc_v0_48 = v0 != 0;
    *(uint32_t *)((char *)s0 + 428) = v0;
    if (_bc_v0_48) { goto IMP_AO_EnableChn0x104; }

    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    gp = local_28;
    local_20 = s2;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 524;
    local_1c = v1;
    v1 = 1824;

    /* fragment 51: Branch */
    local_14 = v1;
    goto IMP_AO_EnableChn0x280;

IMP_AO_EnableChn0x2fc:
    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 10940); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    gp = local_28;
    goto IMP_AO_EnableChn0x198;

IMP_AO_EnableChn0x314:
    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_28;
    local_24 = 1796;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 1796;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 9608); /* jalr target resolved by relocation */

    /* fragment 56: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 57: Arithmetic */
    v0 = s5;

    /* fragment 58: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_EnableChn0x384:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 13072;
    a0 = a0 + 476;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 1020;

IMP_AO_EnableChn0x3b8:
    /* fragment 61: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 9608); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 400) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: StackAccess */
    gp = local_28;
    a0 = 1813;
    local_20 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_18 = s2;
    v1 = v1 + 11016;
    local_1c = v1;

    /* fragment 64: Branch */
    local_14 = a0;
    goto IMP_AO_EnableChn0x280;

IMP_AO_EnableChn0x40c:
    /* fragment 65: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_28;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 10964;
    local_1c = v1;
    v1 = 1840;

IMP_AO_EnableChn0x434:
    /* fragment 67: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 9608); /* jalr target resolved by relocation */

    /* fragment 68: Branch */
    s5 = -1;
    goto IMP_AO_EnableChn0x210;

IMP_AO_EnableChn0x458:
    /* fragment 69: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: StackAccess */
    gp = local_28;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;

    /* fragment 71: Branch */
    v1 = 1791;
    goto IMP_AO_EnableChn0x434;

IMP_AO_EnableChn0x484:
    /* fragment 72: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 13072;
    a0 = a0 + 524;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 74: Branch */
    v1 = 1025;
    goto IMP_AO_EnableChn0x3b8;

IMP_AO_EnableChn0x4bc:
    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 76: StackAccess */
    gp = local_28;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;

    /* fragment 77: Branch */
    v1 = 1801;
    goto IMP_AO_EnableChn0x434;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
