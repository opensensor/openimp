
int64_t IMP_FrameSource_CreateChn(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_48 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 851968;
    gp = gp - 23492;
    gp = gp + t9;
    local_40 = gp;
    s0 = a0;
    s3 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_40;
    s2 = v0;
    s5 = *(uint32_t *)((char *)(v0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_cpu_id)(a0); /* jalr target resolved by relocation */

    /* fragment 2: Arithmetic */
    v1 = -1;

    /* fragment 3: Branch */
    gp = local_40;
    if (v0 == v1) { goto IMP_FrameSource_CreateChn0x6a8; }

    /* fragment 4: Arithmetic */
    v0 = s0 < 12;

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_FrameSource_CreateChn0x570; }

    /* fragment 6: Branch */
    if (s3 == 0) { goto IMP_FrameSource_CreateChn0x720; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 20);
    v0 = v0 & 15;

    /* fragment 8: Branch */
    if (v0 != 0) { goto IMP_FrameSource_CreateChn0x5d4; }

    /* fragment 9: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -32696);
    if (s0 != 0) { goto IMP_FrameSource_CreateChn0xa0; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 76);

    /* fragment 11: Branch */
    if (v0 != 0) { goto IMP_FrameSource_CreateChn0x638; }

IMP_FrameSource_CreateChn0xa0:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(a0 - 11472, 0); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_40;
    if (v0 == 0) { goto IMP_FrameSource_CreateChn0x4cc; }

    /* fragment 14: Arithmetic */
    s1 = s0 << 2;
    s4 = s0 << 4;
    v0 = s1 + s4;
    v0 = v0 - s0;
    v0 = v0 << 6;
    v0 = s2 + v0;
    v1 = -1;

    /* fragment 15: MemoryAccess */
    *(uint32_t *)((char *)v0 + 40) = 0;
    *(uint32_t *)((char *)v0 + 36) = v1;
    *(uint32_t *)((char *)v0 + 48) = 0;
    v1 = *(uint32_t *)((char *)s2 + 14772);
    a0 = 1;

    /* fragment 16: Branch */
    int _bc_v1_16 = v1 == a0;
    a0 = 2;
    if (_bc_v1_16) { goto IMP_FrameSource_CreateChn0x51c; }

IMP_FrameSource_CreateChn0xf0:
    /* fragment 17: Branch */
    int _bc_v1_17 = v1 == a0;
    a0 = 3;
    if (_bc_v1_17) { goto IMP_FrameSource_CreateChn0x478; }

    /* fragment 18: Branch */
    int _bc_v1_18 = v1 == a0;
    a0 = 4;
    if (_bc_v1_18) { goto IMP_FrameSource_CreateChn0x548; }

    /* fragment 19: Branch */
    int _bc_v1_19 = v1 != a0;
    a0 = s0 < 10;
    if (_bc_v1_19) { goto IMP_FrameSource_CreateChn0x138; }

    /* fragment 20: Branch */
    s6 = s1 + s4;
    if (a0 == 0) { goto IMP_FrameSource_CreateChn0x13c; }

    /* fragment 21: Arithmetic */
    a0 = 585;
    a0 = a0 >> s0;
    a0 = a0 & 1;

    /* fragment 22: Branch */
    s6 = s6 - s0;
    if (a0 == 0) { goto IMP_FrameSource_CreateChn0x140; }

IMP_FrameSource_CreateChn0x124:
    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)v0 + 40) = v1;
    v1 = *(uint32_t *)((char *)s2 + 14776);
    a0 = s2 + 14624;
    *(uint32_t *)((char *)v0 + 48) = a0;
    *(uint32_t *)((char *)v0 + 36) = v1;

IMP_FrameSource_CreateChn0x138:
    /* fragment 24: Arithmetic */
    s6 = s1 + s4;

IMP_FrameSource_CreateChn0x13c:
    /* fragment 25: Arithmetic */
    s6 = s6 - s0;

IMP_FrameSource_CreateChn0x140:
    /* fragment 26: Arithmetic */
    s6 = s6 << 6;
    v0 = s2 + s6;

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 52);

    /* fragment 28: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30328);
    if (v0 != 0) { goto IMP_FrameSource_CreateChn0x2f8; }

    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s2 + (s6 + 688), 0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s2 + (s6 + 592), 0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s2 + (s6 + 808), 0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_40;
    s6 = (uintptr_t)&local_48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s2 + (s6 + 640), 0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepth)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepthCopyType)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_40;
    s7 = *(uint32_t *)((char *)(v0) + 0);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s6, 16, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32716)) + 15188), s7); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)create_group)(0, s0, s6, (*(uint32_t *)((char *)(gp) + -32620)) - 23548); /* jalr target resolved by relocation */

    /* fragment 38: Arithmetic */
    v1 = s1 + s4;
    a0 = s0 + 10;
    v1 = v1 - s0;
    a0 = a0 << 2;
    v1 = v1 << 6;
    v1 = s2 + v1;
    a1 = s7 + a0;
    a2 = 3;

    /* fragment 39: StackAccess */
    gp = local_40;
    s5 = s5 + a0;
    *(uint32_t *)((char *)v0 + 0) = s7;
    *(uint32_t *)((char *)v0 + 12) = a2;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)v1 + 32) = s0;
    v0 = *(uint32_t *)((char *)s5 + 0);
    a0 = 1;
    *(uint32_t *)((char *)v1 + 52) = a0;
    *(uint32_t *)((char *)v1 + 580) = v0;
    a0 = s3;
    v0 = v1 + 56;
    v1 = s3 + 96;

IMP_FrameSource_CreateChn0x284:
    /* fragment 40: MemoryAccess */
    t0 = *(uint32_t *)((char *)a0 + 0);
    a3 = *(uint32_t *)((char *)a0 + 4);
    a2 = *(uint32_t *)((char *)a0 + 8);
    a1 = *(uint32_t *)((char *)a0 + 12);
    a0 = a0 + 16;
    *(uint32_t *)((char *)v0 + 0) = t0;
    *(uint32_t *)((char *)v0 + 4) = a3;
    *(uint32_t *)((char *)v0 + 8) = a2;
    *(uint32_t *)((char *)v0 + 12) = a1;

    /* fragment 41: Branch */
    v0 = v0 + 16;
    if (a0 != v1) { goto IMP_FrameSource_CreateChn0x284; }

    /* fragment 42: CallSetup */
    a1 = *(uint32_t *)((char *)a0 + 0);
    v1 = s1 + s4;
    a0 = *(uint32_t *)((char *)a0 + 4);
    v1 = v1 - s0;
    v1 = v1 << 6;
    *(uint32_t *)((char *)v0 + 0) = a1;
    *(uint32_t *)((char *)v0 + 4) = a0;
    v1 = s2 + v1;
    a0 = 0;
    a1 = 0;
    *(uint32_t *)((char *)v1 + 780) = 0;
    *(uint32_t *)((char *)v1 + 784) = 0;
    *(uint32_t *)((char *)v1 + 792) = a0;
    *(uint32_t *)((char *)v1 + 796) = a1;
    *(uint32_t *)((char *)v1 + 800) = 0;
    v0 = *(uint32_t *)((char *)s2 + 24);
    v0 = v0 + 1;
    *(uint32_t *)((char *)s2 + 24) = v0;

IMP_FrameSource_CreateChn0x2f8:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_zeratul_identifier)(a0); /* jalr target resolved by relocation */

    /* fragment 44: Branch */
    gp = local_40;
    if (v0 == 0) { goto IMP_FrameSource_CreateChn0x4b4; }

    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -31756);
    s6 = s0 << 5;
    v1 = s1 + s6;
    v0 = v0 + v1;
    v0 = *(uint32_t *)((char *)v0 + 24);

    /* fragment 46: Branch */
    s7 = *(uint32_t *)((char *)(gp) + -31584);
    if (v0 == 0) { goto IMP_FrameSource_CreateChn0x4b4; }

    /* fragment 47: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 20);
    v1 = s7 + v1;
    v0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 48: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == v0) { goto IMP_FrameSource_CreateChn0x494; }

IMP_FrameSource_CreateChn0x33c:
    /* fragment 49: CallSetup */
    s6 = s1 + s6;
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    s6 = s7 + s6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 0);
    gp = local_40;
    a3 = *(uint32_t *)((char *)s3 + 24);
    a2 = *(uint32_t *)((char *)s3 + 20);
    a1 = *(uint32_t *)((char *)s6 + 16);
    a0 = *(uint32_t *)((char *)s6 + 4);
    t0 = *(uint32_t *)((char *)s3 + 72);
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    s6 = *(uint32_t *)((char *)gp + -32696);
    s3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 11460;
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_1c = v1;
    s6 = s6 - 4596;
    v1 = 2191;
    s3 = s3 - 16220;
    local_34 = a3;
    local_30 = a2;
    local_2c = a1;
    local_28 = a0;
    local_38 = t0;
    local_20 = s0;
    local_18 = s6;
    local_14 = v1;
    local_10 = s3;
    a3 = s5 - 16296;
    a2 = 2;
    a1 = v0;

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_40;

IMP_FrameSource_CreateChn0x3cc:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32696)) - 11292, 0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_40;
    s1 = s1 + s4;
    s0 = s1 - s0;
    s0 = s0 << 6;
    s2 = s2 + s0;
    *(uint32_t *)((char *)s2 + 924) = (v0 < 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_40;
    local_24 = *(uint32_t *)((char *)(s2) + 32);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16652;
    local_14 = 2197;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s5 - 16296); /* jalr target resolved by relocation */

    /* fragment 56: Arithmetic */
    v0 = 0;

IMP_FrameSource_CreateChn0x44c:
    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_CreateChn0x478:
    /* fragment 58: Branch */
    v0 = s1 + s4;
    if (s0 != 0) { goto IMP_FrameSource_CreateChn0x534; }

IMP_FrameSource_CreateChn0x480:
    /* fragment 59: Arithmetic */
    v0 = v0 - s0;
    v0 = v0 << 6;
    v0 = s2 + v0;

    /* fragment 60: Branch */
    v1 = 2;
    goto IMP_FrameSource_CreateChn0x124;

IMP_FrameSource_CreateChn0x494:
    /* fragment 61: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 24);
    v0 = *(uint32_t *)((char *)v1 + 4);

    /* fragment 62: Branch */
    if (a0 != v0) { goto IMP_FrameSource_CreateChn0x33c; }

    /* fragment 63: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 72);
    v0 = *(uint32_t *)((char *)v1 + 16);

    /* fragment 64: Branch */
    if (a0 != v0) { goto IMP_FrameSource_CreateChn0x33c; }

IMP_FrameSource_CreateChn0x4b4:
    /* fragment 65: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -32696);
    s3 = *(uint32_t *)((char *)gp + -32696);
    s5 = *(uint32_t *)((char *)gp + -32696);
    s6 = s6 - 4596;

    /* fragment 66: Branch */
    s3 = s3 - 16220;
    goto IMP_FrameSource_CreateChn0x3cc;

IMP_FrameSource_CreateChn0x4cc:
    /* fragment 67: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32616);
    t9 = t9 + 30720;
    s1 = s0 << 2;
    s4 = s0 << 4;
    v0 = (uintptr_t)dump_framesource_chn_attr(s0, s3);

    /* fragment 68: Arithmetic */
    v0 = s1 + s4;
    v0 = v0 - s0;
    v0 = v0 << 6;
    v0 = s2 + v0;
    v1 = -1;

    /* fragment 69: StackAccess */
    gp = local_40;
    *(uint32_t *)((char *)v0 + 40) = 0;
    *(uint32_t *)((char *)v0 + 36) = v1;
    *(uint32_t *)((char *)v0 + 48) = 0;
    v1 = *(uint32_t *)((char *)s2 + 14772);
    a0 = 1;

    /* fragment 70: Branch */
    int _bc_v1_70 = v1 != a0;
    a0 = 2;
    if (_bc_v1_70) { goto IMP_FrameSource_CreateChn0xf0; }

IMP_FrameSource_CreateChn0x51c:
    /* fragment 71: Branch */
    s6 = s1 + s4;
    if (s0 != 0) { goto IMP_FrameSource_CreateChn0x13c; }

    /* fragment 72: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 14776);
    *(uint32_t *)((char *)s2 + 40) = v1;

    /* fragment 73: Branch */
    *(uint32_t *)((char *)s2 + 36) = v0;
    goto IMP_FrameSource_CreateChn0x13c;

IMP_FrameSource_CreateChn0x534:
    /* fragment 74: Arithmetic */
    v0 = 3;

    /* fragment 75: Branch */
    s6 = s1 + s4;
    if (s0 != v0) { goto IMP_FrameSource_CreateChn0x13c; }

    /* fragment 76: Branch */
    v0 = s1 + s4;
    goto IMP_FrameSource_CreateChn0x480;

IMP_FrameSource_CreateChn0x548:
    /* fragment 77: Arithmetic */
    a0 = s0 < 7;

    /* fragment 78: Branch */
    s6 = s1 + s4;
    if (a0 == 0) { goto IMP_FrameSource_CreateChn0x13c; }

    /* fragment 79: Arithmetic */
    a0 = 73;
    a0 = a0 >> s0;
    a0 = a0 & 1;

    /* fragment 80: Branch */
    if (a0 != 0) { goto IMP_FrameSource_CreateChn0x124; }

    /* fragment 81: Branch */
    s6 = s6 - s0;
    goto IMP_FrameSource_CreateChn0x140;

IMP_FrameSource_CreateChn0x570:
    /* fragment 82: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11576;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4596;
    local_14 = 2117;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 84: Arithmetic */
    v0 = 2147549184;

    /* fragment 85: Branch */
    v0 = v0 + 1;
    goto IMP_FrameSource_CreateChn0x44c;

IMP_FrameSource_CreateChn0x5d4:
    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11524;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4596;
    local_14 = 2127;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 88: Arithmetic */
    v0 = 2147549184;

    /* fragment 89: Branch */
    v0 = v0 + 64;
    goto IMP_FrameSource_CreateChn0x44c;

IMP_FrameSource_CreateChn0x638:
    /* fragment 90: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 76);
    gp = local_40;
    a1 = v0;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 12300;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_28 = 0;
    local_20 = 0;
    v1 = v1 - 4596;
    local_18 = v1;
    v1 = 2132;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = a3 - 16296;
    a2 = 2;
    v1 = v1 - 16220;
    local_10 = v1;

    /* fragment 92: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 93: Arithmetic */
    v0 = 2147549184;

    /* fragment 94: Branch */
    v0 = v0 + 64;
    goto IMP_FrameSource_CreateChn0x44c;

IMP_FrameSource_CreateChn0x6a8:
    /* fragment 95: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11768;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4596;
    local_14 = 2111;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 97: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) - 11676); /* jalr target resolved by relocation */

    /* fragment 98: Arithmetic */
    v0 = 2147549184;

    /* fragment 99: Branch */
    v0 = v0 + 128;
    goto IMP_FrameSource_CreateChn0x44c;

IMP_FrameSource_CreateChn0x720:
    /* fragment 100: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11552;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4596;
    local_14 = 2122;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 102: Arithmetic */
    v0 = 2147549184;

    /* fragment 103: Branch */
    v0 = v0 + 16;
    goto IMP_FrameSource_CreateChn0x44c;

dump_framesource_chn_attr:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
