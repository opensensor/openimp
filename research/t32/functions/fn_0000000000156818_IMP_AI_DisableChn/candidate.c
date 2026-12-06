
int64_t IMP_AI_DisableChn(uint32_t a0, uint32_t a1)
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
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uintptr_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xb3288;

    /* fragment 1: CallSetup */
    local_54 = *(uint32_t *)((char *)(gp) + -32696);
    s5 = a0;
    s6 = a1;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_28;
    s7 = s0 + 8204;
    local_24 = s6;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = s5;
    a0 = v1;
    local_50 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = a0 + 292;
    local_18 = s7;
    v1 = v1 + 328;
    a1 = v1;
    local_4c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_10 = a1;
    a2 = 2;
    v1 = v1 + 4716;
    local_1c = v1;
    v1 = 2690;
    a1 = v0;
    local_14 = v1;

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(4); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    v0 = s5 < 2;

    /* fragment 5: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AI_DisableChn0x69c; }

    /* fragment 6: Branch */
    s8 = s5 << 4;
    if (s6 > 0) { goto IMP_AI_DisableChn0x6f4; }

    /* fragment 7: Arithmetic */
    v0 = s5 << 7;
    s0 = v0 - s8;

    /* fragment 8: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -28856);
    local_40 = v0;
    v0 = s0 << 3;
    s0 = v0 - s0;
    s3 = s4 + s0;
    v0 = *(uint32_t *)((char *)s3 + 4);

    /* fragment 9: Branch */
    int _bc_v0_9 = v0 == 0;
    v0 = s6 << 7;
    if (_bc_v0_9) { goto IMP_AI_DisableChn0x720; }

    /* fragment 10: Arithmetic */
    v1 = s6 << 9;
    s1 = v0 + v1;
    s1 = s1 + s0;
    t0 = s4 + s1;

    /* fragment 11: MemoryAccess */
    s2 = *(uint32_t *)((char *)t0 + 60);
    local_44 = v0;

    /* fragment 12: Branch */
    local_48 = v1;
    if (s2 == 0) { goto IMP_AI_DisableChn0x4b0; }

    /* fragment 13: CallSetup */
    s0 = s0 + 696;
    s0 = s4 + s0;
    local_58 = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    s2 = v0;

    /* fragment 15: StackAccess */
    gp = local_28;

    /* fragment 16: Branch */
    t0 = local_58;
    if (v0 != 0) { goto IMP_AI_DisableChn0x450; }

    /* fragment 17: CallSetup */
    local_58 = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(&local_38, 0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    local_30 = local_38 + 5;
    local_34 = ((local_3c << 7) - (local_3c << 2) + local_3c) << 3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_kill)(*(uint32_t *)((char *)(s3) + 12), 0); /* jalr target resolved by relocation */

    /* fragment 19: StackAccess */
    gp = local_28;

    /* fragment 20: Branch */
    t0 = local_58;
    if (v0 != 0) { goto IMP_AI_DisableChn0x638; }

    /* fragment 21: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    s2 = s1 + 208;
    *(uint32_t *)((char *)t0 + 60) = 0;
    *(uint32_t *)((char *)t0 + 200) = 0;
    v0 = 0;
    s2 = s4 + s2;
    local_58 = v1;

IMP_AI_DisableChn0x1b4:
    /* fragment 22: Branch */
    s3 = *(uint32_t *)((char *)(gp) + -28856);
    goto IMP_AI_DisableChn0x1d8;

IMP_AI_DisableChn0x1bc:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_timedwait)(a0); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    v1 = 145;

    /* fragment 25: StackAccess */
    gp = local_28;

    /* fragment 26: Branch */
    a0 = s3 + s1;
    if (v0 == v1) { goto IMP_AI_DisableChn0x538; }

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 200);

IMP_AI_DisableChn0x1d8:
    /* fragment 28: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -30744);
    a2 = (uintptr_t)&local_30;
    a1 = s0;

    /* fragment 29: Branch */
    a0 = s2;
    if (v0 == 0) { goto IMP_AI_DisableChn0x1bc; }

    /* fragment 30: StackAccess */
    v0 = local_40;
    a1 = local_48;
    a0 = v0 - s8;
    v0 = local_44;
    v1 = a0 << 3;
    v1 = v1 - a0;
    v0 = v0 + a1;
    v0 = v0 + v1;
    v0 = s4 + v0;
    *(uint32_t *)((char *)v0 + 200) = 0;

IMP_AI_DisableChn0x214:
    /* fragment 31: CallSetup */
    s3 = local_40 - s8;
    s3 = (s3 << 3) - s3;
    s1 = *(uint32_t *)((char *)(gp) + -28856);
    s3 = (local_44 + local_48) + s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)audio_buf_free)(*(uint32_t *)((char *)(s4 + s3) + 372)); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 33: Arithmetic */
    s2 = v0;

    /* fragment 34: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_DisableChn0x5d4; }

    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((s1 + s3) + 444); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_28;
    s1 = v0;
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((s1 + s3) + 516); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AI_DisableChn0x5c8; }

IMP_AI_DisableChn0x298:
    /* fragment 38: CallSetup */
    s1 = local_40 - s8;
    s1 = local_44 + local_48;
    s1 = s1 + ((s1 << 3) - s1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((s4 + s1) + 468); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_28;
    s2 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((s4 + s1) + 492); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((s4 + s1) + 564); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((s4 + s1) + 588); /* jalr target resolved by relocation */

    /* fragment 42: StackAccess */
    gp = local_28;
    s3 = *(uint32_t *)((char *)gp + -28856);
    t9 = *(uint32_t *)((char *)gp + -29276);
    a0 = s3 + s1;

    /* fragment 43: Branch */
    a0 = a0 + 540;
    if (v0 != 0) { goto IMP_AI_DisableChn0x5a0; }

    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(a0); /* jalr target resolved by relocation */

    /* fragment 45: Arithmetic */
    s2 = v0;

    /* fragment 46: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_DisableChn0x5ac; }

    /* fragment 47: Branch */
    s1 = s3 + s1;
    if (s0 != 0) { goto IMP_AI_DisableChn0x5ac; }

    /* fragment 48: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 620);

    /* fragment 49: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_AI_DisableChn0x360; }

    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 51: StackAccess */
    gp = local_28;

IMP_AI_DisableChn0x360:
    /* fragment 52: StackAccess */
    v0 = local_40;
    a1 = local_48;
    a0 = v0 - s8;
    v0 = local_44;
    v1 = a0 << 3;
    v1 = v1 - a0;
    v0 = v0 + a1;
    v0 = v0 + v1;
    v0 = s4 + v0;
    a0 = *(uint32_t *)((char *)v0 + 660);

    /* fragment 53: Branch */
    *(uint32_t *)((char *)v0 + 620) = 0;
    if (a0 == 0) { goto IMP_AI_DisableChn0x3a0; }

    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_28;

IMP_AI_DisableChn0x3a0:
    /* fragment 56: CallSetup */
    s4 = s4 + (local_44 + local_48) + ((local_40 - s8) << 3) - (local_40 - s8);
    *(uint32_t *)((char *)s4 + 660) = 0;
    *(uint32_t *)((char *)s4 + 656) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(local_48); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4852;
    local_14 = 2741;
    local_10 = local_4c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, local_50 + 292); /* jalr target resolved by relocation */

    /* fragment 58: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 59: Arithmetic */
    v0 = s2;

    /* fragment 60: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableChn0x450:
    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, s7, 2709, v0); /* jalr target resolved by relocation */

    /* fragment 63: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableChn0x480:
    /* fragment 64: Arithmetic */
    v0 = s2;

    /* fragment 65: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableChn0x4b0:
    /* fragment 66: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_28;
    local_24 = 2704;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4740;
    local_14 = 2704;
    local_10 = local_4c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_50 + 292); /* jalr target resolved by relocation */

    /* fragment 68: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 69: Arithmetic */
    v0 = s2;

    /* fragment 70: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableChn0x538:
    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_28;
    local_1c = local_58 + 444;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 8180;
    local_14 = 585;
    local_10 = local_4c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, local_50 + 292); /* jalr target resolved by relocation */

    /* fragment 73: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -28856);
    v0 = v0 + s1;

    /* fragment 74: Branch */
    v0 = *(uint32_t *)((char *)(v0) + 200);
    goto IMP_AI_DisableChn0x1b4;

IMP_AI_DisableChn0x5a0:
    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(a0); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_28;

IMP_AI_DisableChn0x5ac:
    /* fragment 77: CallSetup */
    s2 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 4820); /* jalr target resolved by relocation */

    /* fragment 78: Branch */
    goto IMP_AI_DisableChn0x480;

IMP_AI_DisableChn0x5c8:
    /* fragment 79: Arithmetic */
    s0 = 0 < s1;

    /* fragment 80: Branch */
    goto IMP_AI_DisableChn0x298;

IMP_AI_DisableChn0x5d4:
    /* fragment 81: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, local_54 + 8204, 2712, v0); /* jalr target resolved by relocation */

    /* fragment 83: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 84: Arithmetic */
    v0 = s2;

    /* fragment 85: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableChn0x638:
    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4784;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 8180;
    local_14 = 576;
    local_10 = local_4c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_50 + 292); /* jalr target resolved by relocation */

    /* fragment 88: StackAccess */
    t0 = local_58;
    gp = local_28;

    /* fragment 89: Branch */
    *(uint32_t *)((char *)t0 + 60) = 0;
    goto IMP_AI_DisableChn0x214;

IMP_AI_DisableChn0x69c:
    /* fragment 90: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: CallSetup */
    gp = local_28;
    local_18 = s7;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 1468;
    local_1c = v1;
    v1 = 2692;

IMP_AI_DisableChn0x6c4:
    /* fragment 92: CallSetup */
    local_14 = v1;
    local_10 = local_4c;
    s2 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_50 + 292); /* jalr target resolved by relocation */

    /* fragment 93: Branch */
    goto IMP_AI_DisableChn0x480;

IMP_AI_DisableChn0x6f4:
    /* fragment 94: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 95: StackAccess */
    gp = local_28;
    local_18 = s7;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 1492;
    local_1c = v1;

    /* fragment 96: Branch */
    v1 = 2696;
    goto IMP_AI_DisableChn0x6c4;

IMP_AI_DisableChn0x720:
    /* fragment 97: CallSetup */
    s2 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: CallSetup */
    gp = local_28;
    local_24 = 2700;
    local_14 = 2700;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4304;
    local_10 = local_4c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_50 + 292); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    goto IMP_AI_DisableChn0x480;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
