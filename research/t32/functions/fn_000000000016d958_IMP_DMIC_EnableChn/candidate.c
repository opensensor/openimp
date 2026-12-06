
int64_t IMP_DMIC_EnableChn(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x9c148;

    /* fragment 1: CallSetup */
    local_4c = *(uint32_t *)((char *)(gp) + -32696);
    s3 = a0;
    s1 = a1;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_28;
    local_24 = s1;
    local_20 = s3;
    v1 = *(uint32_t *)((char *)gp + -32696);
    s4 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = v1;
    local_38 = v1;
    v1 = s4 + 15524;
    a1 = v1;
    local_3c = v1;
    v1 = s0 + 19604;
    a2 = v1;
    local_34 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_18 = a2;
    local_10 = a1;
    v1 = v1 + 18256;
    local_1c = v1;
    v1 = 1698;
    a3 = a0 + 15472;
    local_14 = v1;
    a2 = 2;
    a1 = v0;

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(4); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_28;
    if (s3 > 0) { goto IMP_DMIC_EnableChn0x6ec; }

    /* fragment 5: Arithmetic */
    v0 = s1 < 2;

    /* fragment 6: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -31776);
    if (v0 == 0) { goto IMP_DMIC_EnableChn0x720; }

    /* fragment 7: Arithmetic */
    t2 = s1 << 3;
    s2 = s1 << 6;
    s6 = s3 << 6;
    s7 = s3 << 9;
    v0 = s2 - t2;
    a1 = s6 + s7;
    v0 = v0 - s1;
    a0 = s4 + a1;
    v0 = v0 << 3;
    v0 = v0 + a1;

    /* fragment 8: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 4);
    s5 = v0 + 128;
    v1 = s4 + s5;

    /* fragment 9: Branch */
    local_30 = v1;
    if (a2 == 0) { goto IMP_DMIC_EnableChn0x754; }

    /* fragment 10: Arithmetic */
    v0 = s4 + v0;

    /* fragment 11: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 132);
    a1 = 1;

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a2 == a1) { goto IMP_DMIC_EnableChn0x608; }

    /* fragment 13: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 12);

    /* fragment 14: Branch */
    t3 = *(uint32_t *)((char *)(v0) + 176);
    if (a1 != 0) { goto IMP_DMIC_EnableChn0x40c; }

    /* fragment 15: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 28);
    v0 = 16;

    /* fragment 16: Branch */
    a2 = s6 + s7;
    if (a1 == v0) { goto IMP_DMIC_EnableChn0x5b8; }

    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 44);
    t1 = *(uint32_t *)((char *)a0 + 40);
    t1 = v0 * t1;
    t1 = t1 + 6;
    t1 = t1 << 2;

IMP_DMIC_EnableChn0x154:
    /* fragment 18: Arithmetic */
    a2 = s6 + s7;
    v0 = s4 + a2;

    /* fragment 19: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 24);
    a0 = 1374355456;
    a0 = a0 | 34079;
    v0 = s2 - t2;
    v0 = v0 - s1;
    v0 = v0 << 3;
    v0 = v0 + a2;
    v0 = s4 + v0;
    a0 = a0 >> 5;
    a0 = a0 << 4;
    *(uint32_t *)((char *)v0 + 248) = a0;

IMP_DMIC_EnableChn0x190:
    /* fragment 20: Arithmetic */
    v0 = t3 < 2;

    /* fragment 21: Branch */
    s8 = s6 + s7;
    if (v0 != 0) { goto IMP_DMIC_EnableChn0x660; }

    /* fragment 22: Arithmetic */
    v0 = s4 + s8;

    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 36);
    v0 = v0 < t3;

    /* fragment 24: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -31776);
    if (v0 != 0) { goto IMP_DMIC_EnableChn0x660; }

    /* fragment 25: CallSetup */
    s8 = (((s2 - t2) - s1) << 3) + s8;
    local_40 = t2;
    local_48 = t1;
    local_44 = t3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s0 + s8) + 252, 0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    s5 = s0 + s8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + (s8 + 384), 0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + (s8 + 432), 0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_lock)(local_30); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    t1 = local_48;
    t3 = local_44;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)audio_buf_alloc)(local_44, local_48, 0); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s5 + 560) = v0;

    /* fragment 31: Branch */
    t2 = local_40;
    if (v0 == 0) { goto IMP_DMIC_EnableChn0x788; }

    /* fragment 32: CallSetup */
    local_40 = t2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_unlock)(local_30); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s5 + 168) = 60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s0 + s8) + 276, 0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_28;
    s8 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s0 + s8) + 300, 0); /* jalr target resolved by relocation */

    /* fragment 35: Arithmetic */
    s5 = -1;

    /* fragment 36: StackAccess */
    gp = local_28;

    /* fragment 37: Branch */
    t2 = local_40;
    if (v0 != 0) { goto IMP_DMIC_EnableChn0x2c8; }

    /* fragment 38: CallSetup */
    s5 = 0 < s8;

IMP_DMIC_EnableChn0x2c8:
    /* fragment 39: CallSetup */
    s0 = s2 - t2;
    s0 = s0 - s1;
    s0 = s0 << 3;
    s2 = s6 + s7;
    s0 = s0 + s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s4 + s0) + 324, 0); /* jalr target resolved by relocation */

    /* fragment 40: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -31776);
    t9 = *(uint32_t *)((char *)gp + -30328);

    /* fragment 41: Branch */
    a0 = v1 + s0;
    if (v0 != 0) { goto IMP_DMIC_EnableChn0x470; }

    /* fragment 42: CallSetup */
    local_30 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(a0 + 348, 0); /* jalr target resolved by relocation */

    /* fragment 43: Arithmetic */
    s8 = v0;

    /* fragment 44: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_DMIC_EnableChn0x480; }

    /* fragment 45: Branch */
    v1 = local_30;
    if (s5 != 0) { goto IMP_DMIC_EnableChn0x480; }

    /* fragment 46: CallSetup */
    s5 = v1 + s2;
    s5 = s5 + 52;
    local_30 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s5 + 52); /* jalr target resolved by relocation */

    /* fragment 47: StackAccess */
    gp = local_28;

    /* fragment 48: Branch */
    v1 = local_30;
    if (v0 != 0) { goto IMP_DMIC_EnableChn0x4e0; }

    /* fragment 49: CallSetup */
    s0 = v1 + s0;
    *(uint32_t *)((char *)s0 + 132) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_thread_post)(v1 + s2); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s5); /* jalr target resolved by relocation */

    /* fragment 51: Arithmetic */
    s0 = v0;

    /* fragment 52: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_DMIC_EnableChn0x550; }

    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 18524;
    local_18 = local_34;
    local_14 = 1768;
    local_10 = local_3c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, local_38 + 15472); /* jalr target resolved by relocation */

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_EnableChn0x3dc:
    /* fragment 56: Arithmetic */
    v0 = s8;

    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_EnableChn0x40c:
    /* fragment 58: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 44);
    t1 = *(uint32_t *)((char *)a0 + 40);
    a0 = *(uint32_t *)((char *)a0 + 28);
    v0 = v0 + 1;
    t1 = v0 * t1;
    v0 = 16;
    t1 = t1 + 12;

    /* fragment 59: Branch */
    t1 = t1 << 1;
    if (a0 != v0) { goto IMP_DMIC_EnableChn0x154; }

    /* fragment 60: Arithmetic */
    a2 = s6 + s7;
    v0 = s4 + a2;

    /* fragment 61: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 24);
    a0 = 1374355456;
    a0 = a0 | 34079;
    v0 = s2 - t2;
    v0 = v0 - s1;
    v0 = v0 << 3;
    v0 = v0 + a2;
    v0 = s4 + v0;
    a0 = a0 >> 5;
    a0 = a0 << 3;

    /* fragment 62: Branch */
    *(uint32_t *)((char *)v0 + 248) = a0;
    goto IMP_DMIC_EnableChn0x190;

IMP_DMIC_EnableChn0x470:
    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(a0 + 348, 0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_28;

IMP_DMIC_EnableChn0x480:
    /* fragment 65: CallSetup */
    s8 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_28;
    local_24 = 1760;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 18472;
    local_20 = local_34;
    local_18 = local_34;
    local_10 = local_3c;
    local_14 = 1760;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_38 + 15472); /* jalr target resolved by relocation */

    /* fragment 67: Branch */
    goto IMP_DMIC_EnableChn0x3dc;

IMP_DMIC_EnableChn0x4e0:
    /* fragment 68: CallSetup */
    local_30 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s5); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, local_4c + 19604, 1764, v0); /* jalr target resolved by relocation */

    /* fragment 70: StackAccess */
    t0 = local_30;
    ra = local_74;
    s7 = local_6c;
    s8 = t0;
    v0 = s8;
    s6 = local_68;
    s8 = local_70;
    s5 = local_64;
    s4 = local_60;
    s3 = local_5c;
    s2 = local_58;
    s1 = local_54;
    s0 = local_50;

    /* fragment 71: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_EnableChn0x550:
    /* fragment 72: CallSetup */
    s8 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s5); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, local_4c + 19604, 1767, v0); /* jalr target resolved by relocation */

    /* fragment 74: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 75: Arithmetic */
    v0 = s8;

    /* fragment 76: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_EnableChn0x5b8:
    /* fragment 77: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 44);
    t1 = *(uint32_t *)((char *)a0 + 40);
    a0 = 1374355456;
    t1 = v0 * t1;
    v0 = s4 + a2;
    a1 = *(uint32_t *)((char *)v0 + 24);
    a0 = a0 | 34079;
    v0 = s2 - t2;
    v0 = v0 - s1;
    v0 = v0 << 3;
    v0 = v0 + a2;
    v0 = s4 + v0;
    t1 = t1 + 12;
    t1 = t1 << 1;
    a0 = a0 >> 5;
    a0 = a0 << 3;

    /* fragment 78: Branch */
    *(uint32_t *)((char *)v0 + 248) = a0;
    goto IMP_DMIC_EnableChn0x190;

IMP_DMIC_EnableChn0x608:
    /* fragment 79: CallSetup */
    s8 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_28;
    local_20 = local_34;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 18348;
    local_14 = 1718;
    local_18 = local_34;
    local_10 = local_3c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_38 + 15472); /* jalr target resolved by relocation */

    /* fragment 81: Branch */
    goto IMP_DMIC_EnableChn0x3dc;

IMP_DMIC_EnableChn0x660:
    /* fragment 82: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_28;
    a0 = local_34;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = a0;
    v1 = v1 + 18392;
    local_1c = v1;
    local_18 = a0;
    v1 = 1737;

IMP_DMIC_EnableChn0x690:
    /* fragment 84: CallSetup */
    local_14 = v1;
    local_10 = local_3c;
    s8 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_38 + 15472); /* jalr target resolved by relocation */

    /* fragment 85: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 86: Arithmetic */
    v0 = s8;

    /* fragment 87: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_EnableChn0x6ec:
    /* fragment 88: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: StackAccess */
    gp = local_28;
    a0 = local_34;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = a0;
    v1 = v1 + 18280;
    local_1c = v1;
    local_18 = a0;

    /* fragment 90: Branch */
    v1 = 1701;
    goto IMP_DMIC_EnableChn0x690;

IMP_DMIC_EnableChn0x720:
    /* fragment 91: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 92: StackAccess */
    gp = local_28;
    a0 = local_34;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = a0;
    v1 = v1 + 18316;
    local_1c = v1;
    local_18 = a0;

    /* fragment 93: Branch */
    v1 = 1706;
    goto IMP_DMIC_EnableChn0x690;

IMP_DMIC_EnableChn0x754:
    /* fragment 94: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 95: StackAccess */
    gp = local_28;
    a0 = local_34;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = a0;
    v1 = v1 + 17460;
    local_1c = v1;
    local_18 = a0;

    /* fragment 96: Branch */
    v1 = 1713;
    goto IMP_DMIC_EnableChn0x690;

IMP_DMIC_EnableChn0x788:
    /* fragment 97: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: StackAccess */
    gp = local_28;
    a0 = local_34;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = a0;
    v1 = v1 + 18436;
    local_1c = v1;
    local_18 = a0;

    /* fragment 99: Branch */
    v1 = 1748;
    goto IMP_DMIC_EnableChn0x690;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
