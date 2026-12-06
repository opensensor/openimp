
int64_t IMP_FrameSource_SetFrameDepth(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xcacac;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_54 = s5;
    local_64 = ra;
    local_60 = s8;
    local_5c = s7;
    local_58 = s6;
    local_50 = s4;
    local_4c = s3;
    local_48 = s2;
    local_44 = s1;
    local_40 = s0;

    /* fragment 2: Branch */
    s5 = a0;
    if (v0 == 0) { goto IMP_FrameSource_SetFrameDepth0x518; }

    /* fragment 3: CallSetup */
    s6 = a1;
    s2 = s5 << 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s7 = v0;

    /* fragment 5: StackAccess */
    gp = local_28;

    /* fragment 6: Branch */
    s8 = s5 << 4;
    if (s6 <= 0) { goto IMP_FrameSource_SetFrameDepth0x378; }

    /* fragment 7: Arithmetic */
    s1 = s2 + s8;
    s1 = s1 - s5;
    s1 = s1 << 6;
    s0 = v0 + s1;

    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 52);
    v0 = 2;

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v1 != v0) { goto IMP_FrameSource_SetFrameDepth0x584; }

    /* fragment 10: CallSetup */
    s1 = s1 + 688;
    s1 = s7 + s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 588);

    /* fragment 12: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_FrameSource_SetFrameDepth0x21c; }

    /* fragment 13: MemoryAccess */
    s3 = *(uint32_t *)((char *)s0 + 584);

    /* fragment 14: Branch */
    s6 = *(uint32_t *)((char *)(s0) + 128);
    if (s3 == 0) { goto IMP_FrameSource_SetFrameDepth0x3b0; }

IMP_FrameSource_SetFrameDepth0xb0:
    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (s3 <= 0) { goto IMP_FrameSource_SetFrameDepth0x16c; }

    /* fragment 16: Branch */
    a0 = s1;
    if (s6 != 0) { goto IMP_FrameSource_SetFrameDepth0x170; }

    /* fragment 17: Arithmetic */
    a0 = s2 + s8;
    a0 = a0 - s5;
    a0 = a0 << 6;
    v0 = s7 + a0;

    /* fragment 18: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 712);
    local_30 = 0;
    *(uint32_t *)((char *)v0 + 584) = 0;

    /* fragment 19: Branch */
    s0 = v0 + 588;
    if (a1 == 0) { goto IMP_FrameSource_SetFrameDepth0xfc; }

    /* fragment 20: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32620);
    t9 = t9 - 27372;
    v0 = (uintptr_t)IMP_FrameSource_ReleaseDepthList_isra_6_part_7(s0);

    /* fragment 21: StackAccess */
    gp = local_28;

IMP_FrameSource_SetFrameDepth0xfc:
    /* fragment 22: Arithmetic */
    v0 = s2 + s8;
    v0 = v0 - s5;
    v0 = v0 << 6;
    v0 = s7 + v0;

    /* fragment 23: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 716);

    /* fragment 24: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32620);
    if (a1 == 0) { goto IMP_FrameSource_SetFrameDepth0x12c; }

    /* fragment 25: CallSetup */
    t9 = t9 - 27372;
    v0 = (uintptr_t)IMP_FrameSource_ReleaseDepthList_isra_6_part_7(s0);

    /* fragment 26: StackAccess */
    gp = local_28;

IMP_FrameSource_SetFrameDepth0x12c:
    /* fragment 27: Arithmetic */
    v0 = s2 + s8;
    v0 = v0 - s5;
    v0 = v0 << 6;
    v0 = s7 + v0;

    /* fragment 28: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 720);

    /* fragment 29: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32620);
    if (a1 == 0) { goto IMP_FrameSource_SetFrameDepth0x15c; }

    /* fragment 30: CallSetup */
    t9 = t9 - 27372;
    v0 = (uintptr_t)IMP_FrameSource_ReleaseDepthList_isra_6_part_7(s0);

    /* fragment 31: StackAccess */
    gp = local_28;

IMP_FrameSource_SetFrameDepth0x15c:
    /* fragment 32: StackAccess */
    v0 = local_30;

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != s3) { goto IMP_FrameSource_SetFrameDepth0x49c; }

IMP_FrameSource_SetFrameDepth0x168:
    /* fragment 34: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31244);

IMP_FrameSource_SetFrameDepth0x16c:
    /* fragment 35: CallSetup */
    a0 = s1;

IMP_FrameSource_SetFrameDepth0x170:
    /* fragment 36: CallSetup */
    s2 = s2 + s8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_28;
    s5 = s2 - s5;
    s5 = s5 << 6;
    s7 = s7 + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: StackAccess */
    gp = local_28;
    a0 = *(uint32_t *)((char *)s7 + 32);
    a1 = v0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 4536;
    local_20 = v1;
    local_18 = v1;
    v1 = 2041;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 16652;
    v1 = v1 - 16220;
    local_1c = a0;
    local_10 = v1;
    a3 = a3 - 16296;
    a2 = 2;

    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 40: Arithmetic */
    v0 = 0;

IMP_FrameSource_SetFrameDepth0x1ec:
    /* fragment 41: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_SetFrameDepth0x21c:
    /* fragment 42: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 584);

    /* fragment 43: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != 0) { goto IMP_FrameSource_SetFrameDepth0x16c; }

    /* fragment 44: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30556);
    s0 = s2 + s8;

IMP_FrameSource_SetFrameDepth0x230:
    /* fragment 45: CallSetup */
    s0 = s0 - s5;
    s0 = s0 << 6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 12); /* jalr target resolved by relocation */

    /* fragment 46: Arithmetic */
    s0 = s7 + s0;

    /* fragment 47: StackAccess */
    gp = local_28;

    /* fragment 48: Branch */
    int _bc_v0_48 = v0 == 0;
    *(uint32_t *)((char *)s0 + 720) = v0;
    if (_bc_v0_48) { goto IMP_FrameSource_SetFrameDepth0x654; }

    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 12); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    gp = local_28;

    /* fragment 51: Branch */
    int _bc_v0_51 = v0 == 0;
    *(uint32_t *)((char *)s0 + 712) = v0;
    if (_bc_v0_51) { goto IMP_FrameSource_SetFrameDepth0x6b8; }

    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 12); /* jalr target resolved by relocation */

    /* fragment 53: StackAccess */
    gp = local_28;

    /* fragment 54: Branch */
    int _bc_v0_54 = v0 == 0;
    *(uint32_t *)((char *)s0 + 716) = v0;
    if (_bc_v0_54) { goto IMP_FrameSource_SetFrameDepth0x6f0; }

    /* fragment 55: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 712);
    s3 = 0;
    s4 = s0;
    *(uint32_t *)((char *)v0 + 0) = 0;
    v0 = *(uint32_t *)((char *)s0 + 712);
    *(uint32_t *)((char *)v0 + 8) = v0;
    v0 = *(uint32_t *)((char *)s0 + 712);
    *(uint32_t *)((char *)v0 + 4) = v0;
    v0 = *(uint32_t *)((char *)s0 + 720);
    *(uint32_t *)((char *)v0 + 0) = 0;
    v0 = *(uint32_t *)((char *)s0 + 720);
    *(uint32_t *)((char *)v0 + 8) = v0;
    v0 = *(uint32_t *)((char *)s0 + 720);
    *(uint32_t *)((char *)v0 + 4) = v0;
    v0 = *(uint32_t *)((char *)s0 + 716);
    *(uint32_t *)((char *)v0 + 0) = 0;
    v0 = *(uint32_t *)((char *)s0 + 716);
    *(uint32_t *)((char *)v0 + 8) = v0;
    v0 = *(uint32_t *)((char *)s0 + 716);

    /* fragment 56: Branch */
    *(uint32_t *)((char *)v0 + 4) = v0;
    goto IMP_FrameSource_SetFrameDepth0x304;

IMP_FrameSource_SetFrameDepth0x2e0:
    /* fragment 57: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = v1;
    v1 = *(uint32_t *)((char *)s4 + 720);
    v0 = s3 < s6;
    a0 = *(uint32_t *)((char *)v1 + 8);
    *(uint32_t *)((char *)a0 + 4) = s0;
    *(uint32_t *)((char *)s0 + 8) = a0;
    *(uint32_t *)((char *)s0 + 4) = v1;

    /* fragment 58: Branch */
    *(uint32_t *)((char *)v1 + 8) = s0;
    if (v0 == 0) { goto IMP_FrameSource_SetFrameDepth0x3c0; }

IMP_FrameSource_SetFrameDepth0x304:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 12); /* jalr target resolved by relocation */

    /* fragment 60: StackAccess */
    gp = local_28;
    a1 = 48;
    a0 = 1;
    s3 = s3 + 1;
    s0 = v0;

    /* fragment 61: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (v0 == 0) { goto IMP_FrameSource_SetFrameDepth0x3c8; }

    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)calloc)(a0); /* jalr target resolved by relocation */

    /* fragment 63: Arithmetic */
    v1 = v0;

    /* fragment 64: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_FrameSource_SetFrameDepth0x430; }

    /* fragment 65: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 588);

    /* fragment 66: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (v0 != 0) { goto IMP_FrameSource_SetFrameDepth0x2e0; }

    /* fragment 67: CallSetup */
    local_38 = v1;
    *(uint32_t *)((char *)v1 + 20) = (*(uint32_t *)((char *)(s4) + 496));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, *(uint32_t *)((char *)(s4) + 496)); /* jalr target resolved by relocation */

    /* fragment 68: StackAccess */
    gp = local_28;

    /* fragment 69: Branch */
    v1 = local_38;
    if (v0 == 0) { goto IMP_FrameSource_SetFrameDepth0x5f0; }

    /* fragment 70: Branch */
    *(uint32_t *)((char *)v1 + 28) = v0;
    goto IMP_FrameSource_SetFrameDepth0x2e0;

IMP_FrameSource_SetFrameDepth0x378:
    /* fragment 71: CallSetup */
    s0 = s2 + s8;
    s0 = s0 - s5;
    s0 = s0 << 6;
    s1 = s0 + 688;
    s1 = v0 + s1;
    s0 = s7 + s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 72: MemoryAccess */
    s3 = *(uint32_t *)((char *)s0 + 584);

    /* fragment 73: Branch */
    gp = local_28;
    if (s3 != 0) { goto IMP_FrameSource_SetFrameDepth0xb0; }

    /* fragment 74: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    goto IMP_FrameSource_SetFrameDepth0x16c;

IMP_FrameSource_SetFrameDepth0x3b0:
    /* fragment 75: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (s6 <= 0) { goto IMP_FrameSource_SetFrameDepth0x168; }

    /* fragment 76: Branch */
    s0 = s2 + s8;
    goto IMP_FrameSource_SetFrameDepth0x230;

IMP_FrameSource_SetFrameDepth0x3c0:
    /* fragment 77: Branch */
    *(uint32_t *)((char *)s4 + 584) = s6;
    goto IMP_FrameSource_SetFrameDepth0x168;

IMP_FrameSource_SetFrameDepth0x3c8:
    /* fragment 78: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4536;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4536;
    local_14 = 2000;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11896;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 80: Arithmetic */
    v0 = 2147549184;

    /* fragment 81: Branch */
    v0 = v0 + 256;
    goto IMP_FrameSource_SetFrameDepth0x1ec;

IMP_FrameSource_SetFrameDepth0x430:
    /* fragment 82: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4536;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4536;
    local_14 = 2006;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11868;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 84: Arithmetic */
    v0 = 2147549184;

    /* fragment 85: Branch */
    v0 = v0 + 256;
    goto IMP_FrameSource_SetFrameDepth0x1ec;

IMP_FrameSource_SetFrameDepth0x49c:
    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 87: StackAccess */
    gp = local_28;
    v1 = local_30;
    local_24 = s3;
    a3 = *(uint32_t *)((char *)gp + -32696);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a3 = a3 - 16296;
    v1 = v1 - 11816;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a2 = 2;
    a1 = v0;
    v1 = v1 - 4536;
    local_18 = v1;
    v1 = 2036;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = 6;
    v1 = v1 - 16220;

    /* fragment 88: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_28;

IMP_FrameSource_SetFrameDepth0x500:
    /* fragment 90: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 91: Arithmetic */
    v0 = 2147549184;

    /* fragment 92: Branch */
    v0 = v0 + 264;
    goto IMP_FrameSource_SetFrameDepth0x1ec;

IMP_FrameSource_SetFrameDepth0x518:
    /* fragment 93: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4536;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4536;
    local_14 = 1945;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12752;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 95: Arithmetic */
    v0 = 2147549184;

    /* fragment 96: Branch */
    v0 = v0 + 1;
    goto IMP_FrameSource_SetFrameDepth0x1ec;

IMP_FrameSource_SetFrameDepth0x584:
    /* fragment 97: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4536;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4536;
    local_14 = 1957;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11968;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 99: Arithmetic */
    v0 = 2147549184;

    /* fragment 100: Branch */
    v0 = v0 + 64;
    goto IMP_FrameSource_SetFrameDepth0x1ec;

IMP_FrameSource_SetFrameDepth0x5f0:
    /* fragment 101: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 102: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11836;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4536;
    local_14 = 2016;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 103: Arithmetic */
    v0 = 2147549184;

    /* fragment 104: Branch */
    v0 = v0 + 256;
    goto IMP_FrameSource_SetFrameDepth0x1ec;

IMP_FrameSource_SetFrameDepth0x654:
    /* fragment 105: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 106: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 4536;
    a0 = a0 - 11896;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 1968;

IMP_FrameSource_SetFrameDepth0x688:
    /* fragment 107: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 108: Branch */
    gp = local_28;
    goto IMP_FrameSource_SetFrameDepth0x500;

IMP_FrameSource_SetFrameDepth0x6b8:
    /* fragment 109: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 110: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 4536;
    a0 = a0 - 11896;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 111: Branch */
    v1 = 1974;
    goto IMP_FrameSource_SetFrameDepth0x688;

IMP_FrameSource_SetFrameDepth0x6f0:
    /* fragment 112: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 113: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 4536;
    a0 = a0 - 11896;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 114: Branch */
    v1 = 1980;
    goto IMP_FrameSource_SetFrameDepth0x688;

IMP_FrameSource_ReleaseDepthList_isra_6_part_7:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
