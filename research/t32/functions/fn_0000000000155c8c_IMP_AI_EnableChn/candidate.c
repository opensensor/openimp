
int64_t IMP_AI_EnableChn(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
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
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xb3e14;

    /* fragment 1: CallSetup */
    local_44 = *(uint32_t *)((char *)(gp) + -32696);
    s3 = a0;
    s4 = a1;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_28;
    local_24 = s4;
    local_20 = s3;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = v1;
    local_3c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = a0 + 292;
    a0 = 4;
    v1 = v1 + 328;
    a1 = v1;
    local_38 = v1;
    v1 = s0 + 8308;
    a2 = v1;
    local_40 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_18 = a2;
    local_10 = a1;
    v1 = v1 + 4280;
    local_1c = v1;
    v1 = 2583;
    a1 = v0;
    local_14 = v1;

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    v0 = s3 < 2;

    /* fragment 5: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AI_EnableChn0x8c8; }

    /* fragment 6: Branch */
    s1 = s3 << 4;
    if (s4 > 0) { goto IMP_AI_EnableChn0x8f8; }

    /* fragment 7: Arithmetic */
    s6 = s3 << 7;
    v1 = s6 - s1;

    /* fragment 8: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -28856);
    v0 = v1 << 3;
    v0 = v0 - v1;
    a0 = s0 + v0;
    s7 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 9: Branch */
    s8 = s4 << 7;
    if (s7 == 0) { goto IMP_AI_EnableChn0x574; }

    /* fragment 10: Arithmetic */
    s2 = s4 << 9;
    v1 = s8 + s2;
    v0 = v1 + v0;
    v0 = s0 + v0;

    /* fragment 11: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 60);
    v1 = 1;

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 == v1) { goto IMP_AI_EnableChn0x708; }

    /* fragment 13: MemoryAccess */
    s7 = *(uint32_t *)((char *)a0 + 20);
    a1 = *(uint32_t *)((char *)v0 + 656);
    a3 = *(uint32_t *)((char *)v0 + 88);
    v1 = s7 ^ 16;
    v0 = 2;
    s7 = 4;
    a2 = v0;
    local_50 = v0;
    v1 = *(uint32_t *)((char *)a0 + 36);

    /* fragment 14: Branch */
    v0 = *(uint32_t *)((char *)(a0) + 32);
    if (a1 != 0) { goto IMP_AI_EnableChn0x48c; }

    /* fragment 15: StackAccess */
    a0 = local_50;
    v0 = a0 * v0;
    v0 = v0 * v1;
    v0 = v0 + 24;
    local_48 = v0;

IMP_AI_EnableChn0x15c:
    /* fragment 16: Arithmetic */
    v0 = a3 < 2;

    /* fragment 17: Branch */
    v1 = s6 - s1;
    if (v0 != 0) { goto IMP_AI_EnableChn0x764; }

    /* fragment 18: Arithmetic */
    v0 = v1 << 3;
    v1 = v0 - v1;
    v0 = s0 + v1;

    /* fragment 19: StackAccess */
    local_34 = v0;
    v0 = *(uint32_t *)((char *)v0 + 28);
    v0 = v0 < a3;

    /* fragment 20: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -28856);
    if (v0 != 0) { goto IMP_AI_EnableChn0x764; }

    /* fragment 21: CallSetup */
    s7 = (s8 + s2) + v1;
    local_4c = a3;
    local_30 = s5 + (s7 + 56);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s5 + (s7 + 176), 0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s5 + (s7 + 208), 0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    s7 = s5 + s7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s5 + (s7 + 256), 0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ai_chn_lock)(local_30); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)audio_buf_alloc)(local_4c, local_48, 0, local_4c); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s7 + 372) = v0;

    /* fragment 27: Branch */
    a3 = local_4c;
    if (v0 == 0) { goto IMP_AI_EnableChn0xa28; }

    /* fragment 28: StackAccess */
    v0 = local_34;
    a2 = *(uint8_t *)((char *)v0 + 44);
    v0 = 1;

    /* fragment 29: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32612);
    if (a2 == v0) { goto IMP_AI_EnableChn0x600; }

IMP_AI_EnableChn0x238:
    /* fragment 30: CallSetup */
    s5 = s6 - s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ai_chn_unlock)(local_30); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_28;
    s5 = (s5 << 3) - s5;
    s5 = (s8 + s2) + s5;
    *(uint32_t *)((char *)(s0 + s5) + 384) = 60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s0 + s5) + 444, 0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    s7 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s0 + s5) + 516, 0); /* jalr target resolved by relocation */

    /* fragment 33: Arithmetic */
    s5 = -1;

    /* fragment 34: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_EnableChn0x2b8; }

    /* fragment 35: CallSetup */
    s5 = 0 < s7;

IMP_AI_EnableChn0x2b8:
    /* fragment 36: CallSetup */
    s7 = s6 - s1;
    s7 = s8 + s2;
    s7 = s7 + ((s7 << 3) - s7);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s0 + s7) + 468, 0); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_28;
    local_30 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s0 + s7) + 492, 0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s0 + s7) + 564, 0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s0 + s7) + 588, 0); /* jalr target resolved by relocation */

    /* fragment 40: StackAccess */
    gp = local_28;
    a1 = 0;
    a0 = *(uint32_t *)((char *)gp + -28856);
    t9 = *(uint32_t *)((char *)gp + -30328);
    a0 = a0 + s7;

    /* fragment 41: Branch */
    a0 = a0 + 540;
    if (v0 != 0) { goto IMP_AI_EnableChn0x4a4; }

    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_init)(a0); /* jalr target resolved by relocation */

    /* fragment 43: Arithmetic */
    s7 = v0;

    /* fragment 44: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_EnableChn0x4b0; }

    /* fragment 45: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29576);
    if (s5 != 0) { goto IMP_AI_EnableChn0x4b0; }

    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_AI_IMPDBG_Init)(a0); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_EnableChn0x688; }

IMP_AI_EnableChn0x38c:
    /* fragment 48: CallSetup */
    s1 = s6 - s1;
    s1 = (s1 << 3) - s1;
    s0 = s0 + (s1 + 696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0); /* jalr target resolved by relocation */

    /* fragment 49: Arithmetic */
    s5 = v0;

    /* fragment 50: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_EnableChn0x50c; }

    /* fragment 51: CallSetup */
    s2 = s8 + s2;
    s1 = s2 + s1;
    s1 = (*(uint32_t *)((char *)(gp) + -28856)) + s1;
    *(uint32_t *)((char *)s1 + 60) = 1;
    *(uint32_t *)((char *)s1 + 360) = 0;
    *(uint32_t *)((char *)s1 + 408) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ai_thread_post)(local_34); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 53: Arithmetic */
    s1 = v0;

    /* fragment 54: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_EnableChn0x6a0; }

    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4648;
    local_18 = local_40;
    local_14 = 2680;
    local_10 = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, local_3c + 292); /* jalr target resolved by relocation */

IMP_AI_EnableChn0x458:
    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_EnableChn0x45c:
    /* fragment 58: Arithmetic */
    v0 = s7;

    /* fragment 59: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_EnableChn0x48c:
    /* fragment 60: Arithmetic */
    v0 = a2 * v0;
    v0 = v0 * v1;
    v0 = v0 << 1;
    v0 = v0 + 24;

    /* fragment 61: Branch */
    local_48 = v0;
    goto IMP_AI_EnableChn0x15c;

IMP_AI_EnableChn0x4a4:
    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_init)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_28;

IMP_AI_EnableChn0x4b0:
    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_28;
    a0 = local_40;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = a0;
    v1 = v1 + 4580;
    local_1c = v1;
    v1 = 2667;
    local_18 = a0;
    local_14 = v1;

IMP_AI_EnableChn0x4e4:
    /* fragment 66: CallSetup */
    v1 = local_38;
    local_10 = v1;
    v1 = local_3c;

IMP_AI_EnableChn0x4f0:
    /* fragment 67: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, v1 + 292); /* jalr target resolved by relocation */

    /* fragment 68: Branch */
    s7 = -1;
    goto IMP_AI_EnableChn0x458;

IMP_AI_EnableChn0x50c:
    /* fragment 69: CallSetup */
    s7 = s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, local_44 + 8308, 2674, v0); /* jalr target resolved by relocation */

    /* fragment 71: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 72: Arithmetic */
    v0 = s7;

    /* fragment 73: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_EnableChn0x574:
    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_28;
    local_24 = 2595;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4304;
    local_20 = local_40;
    local_18 = local_40;
    local_10 = local_38;
    local_14 = 2595;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_3c + 292); /* jalr target resolved by relocation */

    /* fragment 76: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 77: Arithmetic */
    v0 = s7;

    /* fragment 78: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_EnableChn0x600:
    /* fragment 79: CallSetup */
    t9 = t9 - 2428;
    local_48 = a2;
    v0 = (uintptr_t)_ai_set_tmpbuf_size(local_34, local_30, a2);

    /* fragment 80: StackAccess */
    gp = local_28;

    /* fragment 81: Branch */
    a2 = local_48;
    if (v0 != 0) { goto IMP_AI_EnableChn0x9f0; }

    /* fragment 82: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32612);
    t9 = t9 - 1528;
    local_48 = a2;
    v0 = (uintptr_t)_ai_alloc_tmpbuf(*(uint32_t *)((char *)(s7) + 628));

    /* fragment 83: Arithmetic */
    t0 = v0;

    /* fragment 84: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s7 + 620) = v0;

    /* fragment 85: Branch */
    a2 = local_48;
    if (v0 == 0) { goto IMP_AI_EnableChn0xb64; }

    /* fragment 86: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 656);

    /* fragment 87: Branch */
    int _bc_v0_87 = v0 != 0;
    v0 = local_34;
    if (_bc_v0_87) { goto IMP_AI_EnableChn0x7ec; }

    /* fragment 88: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 40);

IMP_AI_EnableChn0x658:
    /* fragment 89: StackAccess */
    v0 = local_50;
    a0 = s6 - s1;
    v1 = a0 << 3;
    s7 = v0 * a3;
    v1 = v1 - a0;
    v0 = s8 + s2;
    v0 = v0 + v1;
    v0 = s0 + v0;
    *(uint32_t *)((char *)v0 + 632) = t0;
    *(uint32_t *)((char *)v0 + 636) = 0;

    /* fragment 90: Branch */
    *(uint32_t *)((char *)v0 + 612) = s7;
    goto IMP_AI_EnableChn0x238;

IMP_AI_EnableChn0x688:
    /* fragment 91: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 4624); /* jalr target resolved by relocation */

    /* fragment 92: Branch */
    gp = local_28;
    goto IMP_AI_EnableChn0x38c;

IMP_AI_EnableChn0x6a0:
    /* fragment 93: CallSetup */
    s7 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, local_44 + 8308, 2679, v0); /* jalr target resolved by relocation */

    /* fragment 95: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 96: Arithmetic */
    v0 = s7;

    /* fragment 97: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_EnableChn0x708:
    /* fragment 98: CallSetup */
    s7 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 99: CallSetup */
    gp = local_28;
    local_24 = 2599;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4340;
    local_20 = local_40;
    local_18 = local_40;
    local_10 = local_38;
    local_14 = 2599;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_3c + 292); /* jalr target resolved by relocation */

    /* fragment 100: Branch */
    goto IMP_AI_EnableChn0x45c;

IMP_AI_EnableChn0x764:
    /* fragment 101: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 102: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 4384;
    local_1c = v1;
    v1 = local_40;
    local_18 = v1;
    v1 = 2613;

IMP_AI_EnableChn0x790:
    /* fragment 103: CallSetup */
    local_14 = v1;
    local_10 = local_38;
    s7 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_3c + 292); /* jalr target resolved by relocation */

    /* fragment 104: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 105: Arithmetic */
    v0 = s7;

    /* fragment 106: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_EnableChn0x7ec:
    /* fragment 107: ConstantLoad */
    a0 = 0x51eb851f;

    /* fragment 108: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 16);
    a3 = *(uint32_t *)((char *)v0 + 40);
    a1 = 2;
    v0 = a0 >> 5;

    /* fragment 109: Unknown */
    /* unmatched fragment 109 (Unknown): no deterministic matcher for Unknown */
    /* asm: 156498:	00e2001b 	divu	zero,a3,v0 */

    /* fragment 110: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 111: Branch */
    int _bc_a0_111 = a0 == a1;
    a1 = 3;
    if (_bc_a0_111) { goto IMP_AI_EnableChn0x9b8; }

    /* fragment 112: Branch */
    if (a0 == a1) { goto IMP_AI_EnableChn0x928; }

    /* fragment 113: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == a2) { goto IMP_AI_EnableChn0x9c4; }

    /* fragment 114: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 115: CallSetup */
    gp = local_28;
    s0 = local_38;
    s1 = local_3c;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 8244;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 8244;
    local_14 = 1588;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 388;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 + 292); /* jalr target resolved by relocation */

    /* fragment 116: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 117: StackAccess */
    gp = local_28;
    a0 = 2643;
    local_20 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_14 = a0;
    v1 = v1 + 4540;
    local_1c = v1;
    v1 = local_40;
    local_10 = s0;
    local_18 = v1;

    /* fragment 118: Branch */
    v1 = s1;
    goto IMP_AI_EnableChn0x4f0;

IMP_AI_EnableChn0x8c8:
    /* fragment 119: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 120: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 1468;
    local_1c = v1;
    v1 = local_40;
    local_18 = v1;

    /* fragment 121: Branch */
    v1 = 2585;
    goto IMP_AI_EnableChn0x790;

IMP_AI_EnableChn0x8f8:
    /* fragment 122: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 123: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 1492;
    local_1c = v1;
    v1 = local_40;
    local_18 = v1;

    /* fragment 124: Branch */
    v1 = 2589;
    goto IMP_AI_EnableChn0x790;

IMP_AI_EnableChn0x928:
    /* fragment 125: Arithmetic */
    a0 = v0 << 2;
    v0 = v0 << 4;
    a0 = v0 - a0;

    /* fragment 126: MemoryAccess */
    *(uint32_t *)((char *)s7 + 664) = a0;

IMP_AI_EnableChn0x938:
    /* fragment 127: Arithmetic */
    v1 = s6 - s1;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v1 = s0 + v0;

    /* fragment 128: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 20);
    v1 = 16;

    /* fragment 129: Branch */
    int _bc_a1_129 = a1 == v1;
    v1 = s8 + s2;
    if (_bc_a1_129) { goto IMP_AI_EnableChn0x96c; }

    /* fragment 130: Arithmetic */
    v0 = v1 + v0;

    /* fragment 131: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -28856);
    a0 = a0 << 1;
    v0 = v1 + v0;
    *(uint32_t *)((char *)v0 + 664) = a0;

IMP_AI_EnableChn0x96c:
    /* fragment 132: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto IMP_AI_EnableChn0xa94; }

    /* fragment 133: CallSetup */
    local_4c = a3;
    local_48 = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)calloc)(a0); /* jalr target resolved by relocation */

    /* fragment 134: StackAccess */
    gp = local_28;
    t0 = local_48;

    /* fragment 135: Branch */
    a3 = local_4c;
    if (v0 == 0) { goto IMP_AI_EnableChn0xb2c; }

    /* fragment 136: Arithmetic */
    a1 = s6 - s1;
    a0 = a1 << 3;
    v1 = s8 + s2;
    a0 = a0 - a1;
    v1 = v1 + a0;
    v1 = s0 + v1;

    /* fragment 137: Branch */
    *(uint32_t *)((char *)v1 + 660) = v0;
    goto IMP_AI_EnableChn0x658;

IMP_AI_EnableChn0x9b8:
    /* fragment 138: Arithmetic */
    a0 = v0 << 2;

    /* fragment 139: Branch */
    *(uint32_t *)((char *)s7 + 664) = a0;
    goto IMP_AI_EnableChn0x938;

IMP_AI_EnableChn0x9c4:
    /* fragment 140: Arithmetic */
    a1 = s6 - s1;
    a0 = a1 << 3;
    a1 = a0 - a1;
    v1 = s8 + s2;
    a0 = v0 << 1;
    v1 = v1 + a1;
    v0 = v0 << 3;
    a0 = v0 - a0;
    v0 = s0 + v1;

    /* fragment 141: Branch */
    *(uint32_t *)((char *)v0 + 664) = a0;
    goto IMP_AI_EnableChn0x938;

IMP_AI_EnableChn0x9f0:
    /* fragment 142: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 143: StackAccess */
    gp = local_28;
    a0 = 2631;
    local_20 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 4464;

IMP_AI_EnableChn0xa14:
    /* fragment 144: StackAccess */
    local_1c = v1;
    v1 = local_40;
    local_14 = a0;

    /* fragment 145: Branch */
    local_18 = v1;
    goto IMP_AI_EnableChn0x4e4;

IMP_AI_EnableChn0xa28:
    /* fragment 146: CallSetup */
    local_30 = a3;
    s7 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 147: CallSetup */
    gp = local_28;
    local_24 = local_48;
    local_20 = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4424;
    local_18 = local_40;
    local_14 = 2624;
    local_10 = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_3c + 292); /* jalr target resolved by relocation */

    /* fragment 148: Branch */
    goto IMP_AI_EnableChn0x45c;

IMP_AI_EnableChn0xa94:
    /* fragment 149: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 150: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 8224;
    a0 = a0 + 476;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 1604;

IMP_AI_EnableChn0xac4:
    /* fragment 151: CallSetup */
    local_14 = v1;
    local_10 = local_38;
    s1 = s6 - s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_3c + 292); /* jalr target resolved by relocation */

    /* fragment 152: CallSetup */
    gp = local_28;
    s1 = (s1 << 3) - s1;
    s2 = s8 + s2;
    s0 = s0 + (s2 + s1);
    *(uint32_t *)((char *)s0 + 660) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 153: StackAccess */
    gp = local_28;
    a0 = 2648;
    local_20 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 154: Branch */
    v1 = v1 + 4676;
    goto IMP_AI_EnableChn0xa14;

IMP_AI_EnableChn0xb2c:
    /* fragment 155: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 156: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 8224;
    a0 = a0 + 524;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 157: Branch */
    v1 = 1610;
    goto IMP_AI_EnableChn0xac4;

IMP_AI_EnableChn0xb64:
    /* fragment 158: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 159: StackAccess */
    gp = local_28;
    a0 = 2637;
    local_20 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 160: Branch */
    v1 = v1 + 4500;
    goto IMP_AI_EnableChn0xa14;

_ai_alloc_tmpbuf:
    ;
_ai_set_tmpbuf_size:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
