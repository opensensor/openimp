
int64_t IMP_FrameSource_EnableChn(uintptr_t a0)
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
    uint32_t local_3c = 0;
    uint32_t local_3e = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_104 = 0;
    uint32_t local_108 = 0;
    uint32_t local_10c = 0;
    uint32_t local_110 = 0;
    uint32_t local_11c = 0;
    uint32_t local_120 = 0;
    uint32_t local_124 = 0;
    uint32_t local_128 = 0;
    uint32_t local_12c = 0;
    uint32_t local_130 = 0;
    uint32_t local_138 = 0;
    uint32_t local_13c = 0;
    uint32_t local_140 = 0;
    uint32_t local_144 = 0;
    uint32_t local_148 = 0;
    uint32_t local_14c = 0;
    uint32_t local_150 = 0;
    uint32_t local_154 = 0;
    uint32_t local_158 = 0;
    uint32_t local_15c = 0;
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xc4f18;

    /* fragment 1: StackAccess */
    local_30 = gp;
    local_140 = s2;
    local_15c = ra;
    local_158 = s8;
    local_154 = s7;
    local_150 = s6;
    local_14c = s5;
    local_148 = s4;
    local_144 = s3;
    local_13c = s1;
    local_138 = s0;
    s2 = a0;

    /* fragment 2: Branch */
    local_12c = 0;
    if (v0 == 0) { goto IMP_FrameSource_EnableChn0xc68; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s1 = v0;

    /* fragment 5: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_FrameSource_EnableChn0x10fc; }

    /* fragment 6: Arithmetic */
    s5 = s2 << 2;
    s3 = s2 << 4;
    s6 = s5 + s3;
    s6 = s6 - s2;
    s6 = s6 << 6;
    v0 = v0 + s6;

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 52);
    s6 = s6 + 32;
    v0 = v0 - 2;
    v0 = v0 < 2;

    /* fragment 8: Branch */
    s6 = s1 + s6;
    if (v0 != 0) { goto IMP_FrameSource_EnableChn0xf14; }

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30780);
    if (s2 != 0) { goto IMP_FrameSource_EnableChn0xa8; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 132);

    /* fragment 11: Branch */
    if (v0 != 0) { goto IMP_FrameSource_EnableChn0xdec; }

IMP_FrameSource_EnableChn0xa8:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_FrameSource_EnableChn0x5ac; }

IMP_FrameSource_EnableChn0xb8:
    /* fragment 14: CallSetup */
    s4 = (uintptr_t)&local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_30;
    s0 = v0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s4, 0, 152); /* jalr target resolved by relocation */

    /* fragment 16: Arithmetic */
    v0 = s5 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s0 + v0;

    /* fragment 17: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 1100);

    /* fragment 18: Branch */
    gp = local_30;
    if (v1 != 0) { goto IMP_FrameSource_EnableChn0x158; }

    /* fragment 19: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 1104);
    a0 = 1;

    /* fragment 20: Branch */
    if (v1 == a0) { goto IMP_FrameSource_EnableChn0xab0; }

IMP_FrameSource_EnableChn0x10c:
    /* fragment 21: Arithmetic */
    v0 = s5 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s0 + v0;

    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 56);
    a0 = 1;

    /* fragment 23: Branch */
    if (v1 == a0) { goto IMP_FrameSource_EnableChn0xa70; }

IMP_FrameSource_EnableChn0x12c:
    /* fragment 24: Arithmetic */
    v0 = s5 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s0 + v0;

    /* fragment 25: MemoryAccess */
    a0 = *(uint16_t *)((char *)v0 + 1088);
    v1 = 1;

    /* fragment 26: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (a0 == v1) { goto IMP_FrameSource_EnableChn0x9c8; }

    /* fragment 27: MemoryAccess */
    v0 = *(uint16_t *)((char *)v0 + 1090);

    /* fragment 28: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -30204);
    if (v0 == v1) { goto IMP_FrameSource_EnableChn0x9cc; }

IMP_FrameSource_EnableChn0x158:
    /* fragment 29: Arithmetic */
    s0 = s5 + s3;
    s0 = s0 - s2;
    s0 = s0 << 6;
    s0 = s1 + s0;

    /* fragment 30: MemoryAccess */
    s4 = *(uint32_t *)((char *)s0 + 40);
    v0 = 1;
    local_128 = 0;

    /* fragment 31: Branch */
    s8 = -1;
    if (s4 == v0) { goto IMP_FrameSource_EnableChn0x5e8; }

IMP_FrameSource_EnableChn0x17c:
    /* fragment 32: Arithmetic */
    s4 = s4 < 2;

    /* fragment 33: Branch */
    v0 = s5 + s3;
    if (s4 != 0) { goto IMP_FrameSource_EnableChn0x1b8; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1 + ((v0 - s2) << 6)) + 36), 3221487616 + 21619, (*(uint32_t *)((char *)(s1 + ((v0 - s2) << 6)) + 48)) + 132); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_EnableChn0x1050; }

IMP_FrameSource_EnableChn0x1b8:
    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(4); /* jalr target resolved by relocation */

    /* fragment 37: Arithmetic */
    v1 = s5 + s3;
    v1 = v1 - s2;
    v1 = v1 << 6;
    v1 = s1 + v1;

    /* fragment 38: StackAccess */
    gp = local_30;

    /* fragment 39: Branch */
    int _bc_v0_39 = v0 == 0;
    *(uint32_t *)((char *)v1 + 1076) = v0;
    if (_bc_v0_39) { goto IMP_FrameSource_EnableChn0x1090; }

    /* fragment 40: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 132);

    /* fragment 41: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_FrameSource_EnableChn0x268; }

    /* fragment 42: CallSetup */
    s4 = (uintptr_t)&local_38;
    s7 = 524288;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_38, 32, (const char *)(uintptr_t)(a2 - 8980), *(uint32_t *)((char *)(v1) + 32)); /* jalr target resolved by relocation */

    /* fragment 43: Arithmetic */
    s0 = 257;

    /* fragment 44: StackAccess */
    gp = local_30;

    /* fragment 45: Branch */
    s7 = s7 + 2;
    goto IMP_FrameSource_EnableChn0x230;

IMP_FrameSource_EnableChn0x21c:
    /* fragment 46: Branch */
    if (s0 == 0) { goto IMP_FrameSource_EnableChn0xac8; }

    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(10000); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;

IMP_FrameSource_EnableChn0x230:
    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)open)(s4, s7, 0); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    gp = local_30;
    s0 = s0 - 1;

    /* fragment 51: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32404);
    if (v0 < 0) { goto IMP_FrameSource_EnableChn0x21c; }

    /* fragment 52: CallSetup */
    v1 = s5 + s3;
    v1 = v1 - s2;
    v1 = v1 << 6;
    v1 = s1 + v1;
    *(uint32_t *)((char *)v1 + 508) = v0;

IMP_FrameSource_EnableChn0x268:
    /* fragment 53: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32620);
    t9 = t9 - 31456;
    v0 = (uintptr_t)do_reset_channel_attr(s6);

    /* fragment 54: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_EnableChn0xf84; }

    /* fragment 55: Arithmetic */
    s4 = s5 + s3;
    s4 = s4 - s2;
    s4 = s4 << 6;
    s4 = s1 + s4;

    /* fragment 56: MemoryAccess */
    s0 = *(uint32_t *)((char *)s4 + 780);

    /* fragment 57: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31008);
    if (s0 != 0) { goto IMP_FrameSource_EnableChn0x6f8; }

IMP_FrameSource_EnableChn0x29c:
    /* fragment 58: CallSetup */
    s4 = ((s5 + s3) - s2) << 6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)mpcparam_init)(s1 + ((((s5 + s3) - s2) << 6) + 944)); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_EnableChn0xdbc; }

    /* fragment 60: Arithmetic */
    v0 = s1 + s4;

    /* fragment 61: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 132);

    /* fragment 62: Branch */
    s4 = (uintptr_t)&local_38;
    if (v1 != 0) { goto IMP_FrameSource_EnableChn0x990; }

    /* fragment 63: Arithmetic */
    v1 = v0 + 276;
    a0 = s4;
    v0 = v0 + 468;

IMP_FrameSource_EnableChn0x2dc:
    /* fragment 64: MemoryAccess */
    t0 = *(uint32_t *)((char *)v1 + 0);
    a3 = *(uint32_t *)((char *)v1 + 4);
    a2 = *(uint32_t *)((char *)v1 + 8);
    a1 = *(uint32_t *)((char *)v1 + 12);
    v1 = v1 + 16;
    *(uint32_t *)((char *)a0 + 0) = t0;
    *(uint32_t *)((char *)a0 + 4) = a3;
    *(uint32_t *)((char *)a0 + 8) = a2;
    *(uint32_t *)((char *)a0 + 12) = a1;

    /* fragment 65: Branch */
    a0 = a0 + 16;
    if (v1 != v0) { goto IMP_FrameSource_EnableChn0x2dc; }

    /* fragment 66: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 0);
    a1 = *(uint32_t *)((char *)v1 + 4);
    v0 = s5 + s3;
    v1 = *(uint32_t *)((char *)v1 + 8);
    v0 = v0 - s2;
    v0 = v0 << 6;
    *(uint32_t *)((char *)a0 + 0) = a2;
    *(uint32_t *)((char *)a0 + 4) = a1;
    *(uint32_t *)((char *)a0 + 8) = v1;
    v0 = s1 + v0;

    /* fragment 67: Branch */
    v0 = *(uint32_t *)((char *)(v0) + 128);
    if (s0 != 0) { goto IMP_FrameSource_EnableChn0x748; }

    /* fragment 68: StackAccess */
    local_104 = v0;
    v0 = s5 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s1 + v0;
    a0 = *(uint32_t *)((char *)v0 + 84);
    v1 = 34;

    /* fragment 69: Branch */
    int _bc_a0_69 = a0 == v1;
    v1 = local_3c;
    if (_bc_a0_69) { goto IMP_FrameSource_EnableChn0x770; }

IMP_FrameSource_EnableChn0x35c:
    /* fragment 70: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 76);
    local_3c = v1;
    v0 = *(uint32_t *)((char *)v0 + 80);
    local_40 = v0;
    v0 = s5 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s1 + v0;
    v1 = *(uint32_t *)((char *)v0 + 1080);
    v0 = *(uint32_t *)((char *)gp + -32620);
    v0 = v0 - 25780;
    local_11c = v0;
    v0 = *(uint32_t *)((char *)gp + -32620);
    v0 = v0 - 28660;

    /* fragment 71: Branch */
    local_120 = v0;
    if (v1 == 0) { goto IMP_FrameSource_EnableChn0x7ac; }

IMP_FrameSource_EnableChn0x39c:
    /* fragment 72: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)VBMCreateJointPool)(s2, s4, &local_11c, s1); /* jalr target resolved by relocation */

    /* fragment 73: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_EnableChn0x7cc; }

IMP_FrameSource_EnableChn0x3bc:
    /* fragment 74: Arithmetic */
    a2 = s5 + s3;
    a2 = a2 - s2;
    a2 = a2 << 6;
    v0 = s1 + a2;

    /* fragment 75: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 1032);

    /* fragment 76: Branch */
    s4 = s5 + s3;
    if (v1 == 0) { goto IMP_FrameSource_EnableChn0x400; }

    /* fragment 77: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(v0) + 508), 3221487616 + 21645, v0 + 1036); /* jalr target resolved by relocation */

    /* fragment 78: Arithmetic */
    v1 = -1;

    /* fragment 79: Branch */
    gp = local_30;
    if (v0 == v1) { goto IMP_FrameSource_EnableChn0xb68; }

    /* fragment 80: CallSetup */
    s4 = s5 + s3;

IMP_FrameSource_EnableChn0x400:
    /* fragment 81: CallSetup */
    s4 = s4 - s2;
    s4 = s4 << 6;
    s4 = s1 + s4;
    local_108 = local_104;
    s7 = (uintptr_t)&local_108;
    local_10c = 1;
    *(uint32_t *)((char *)s7 + 12) = 0;
    *(uint32_t *)((char *)s7 + 16) = 0;
    local_110 = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s4) + 508), 3222536192 + 21637, &local_108); /* jalr target resolved by relocation */

    /* fragment 82: Arithmetic */
    v1 = -1;

    /* fragment 83: Branch */
    gp = local_30;
    if (v0 == v1) { goto IMP_FrameSource_EnableChn0xfec; }

    /* fragment 84: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (s0 != 0) { goto IMP_FrameSource_EnableChn0x860; }

IMP_FrameSource_EnableChn0x45c:
    /* fragment 85: StackAccess */
    v1 = local_104;
    v0 = local_108;
    v0 = v0 < v1;

    /* fragment 86: Branch */
    s0 = s5 + s3;
    if (v0 != 0) { goto IMP_FrameSource_EnableChn0xcfc; }

    /* fragment 87: CallSetup */
    s0 = s0 - s2;
    s0 = s0 << 6;
    s4 = s1 + s0;
    *(uint32_t *)((char *)s4 + 724) = 0;
    *(uint32_t *)((char *)s4 + 728) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMFillPool)(s2); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_EnableChn0xe60; }

    /* fragment 89: CallSetup */
    local_124 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s4) + 508), 3221487616 + 21641, &local_124); /* jalr target resolved by relocation */

    /* fragment 90: Arithmetic */
    v1 = -1;

    /* fragment 91: Branch */
    gp = local_30;
    if (v0 == v1) { goto IMP_FrameSource_EnableChn0xe98; }

    /* fragment 92: CallSetup */
    *(uint32_t *)((char *)s4 + 52) = 2;
    *(uint32_t *)((char *)s1 + 24) = ((*(uint32_t *)((char *)(s1) + 24)) + 2);
    *(uint32_t *)((char *)s1 + 16) = ((*(uint32_t *)((char *)(s1) + 16)) + 1);
    *(uint32_t *)((char *)s4 + 1084) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)((s1 + s0) + 500, 0, (*(uint32_t *)((char *)(gp) + -32620)) - 29804, s6); /* jalr target resolved by relocation */

    /* fragment 93: StackAccess */
    gp = local_30;
    s0 = v0;

    /* fragment 94: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_FrameSource_EnableChn0xd34; }

    /* fragment 95: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: StackAccess */
    gp = local_30;
    a0 = *(uint32_t *)((char *)s4 + 32);
    a1 = v0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 5100;
    local_20 = v1;
    local_18 = v1;
    v1 = 2932;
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

    /* fragment 97: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 98: Arithmetic */
    v0 = 0;

IMP_FrameSource_EnableChn0x57c:
    /* fragment 99: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_EnableChn0x5ac:
    /* fragment 100: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 101: Arithmetic */
    v1 = 1;

    /* fragment 102: Branch */
    gp = local_30;
    if (v0 == v1) { goto IMP_FrameSource_EnableChn0xb8; }

    /* fragment 103: Arithmetic */
    s0 = s5 + s3;
    s0 = s0 - s2;
    s0 = s0 << 6;
    s0 = s1 + s0;

    /* fragment 104: MemoryAccess */
    s4 = *(uint32_t *)((char *)s0 + 40);
    v0 = 1;
    local_128 = 0;

    /* fragment 105: Branch */
    s8 = -1;
    if (s4 != v0) { goto IMP_FrameSource_EnableChn0x17c; }

IMP_FrameSource_EnableChn0x5e8:
    /* fragment 106: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21620, &local_128); /* jalr target resolved by relocation */

    /* fragment 107: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_EnableChn0x11f0; }

    /* fragment 108: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 76);
    a1 = local_128;
    v0 = v1 + 63;
    a0 = v1 + 126;
    v1 = v0 < 0;
    v0 = (int32_t)v0 >> 6;

    /* fragment 109: Branch */
    v0 = v0 << 6;
    if (a1 != 0) { goto IMP_FrameSource_EnableChn0xb54; }

    /* fragment 110: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 80);
    v0 = v0 * v1;
    v1 = v0 << 1;
    v0 = v1 + v0;
    s7 = v0 + 3;
    v1 = v0 < 0;
    s7 = (int32_t)v0 >> 2;

IMP_FrameSource_EnableChn0x64c:
    /* fragment 111: Arithmetic */
    s0 = s5 + s3;
    s0 = s0 - s2;
    s0 = s0 << 6;
    s0 = s1 + s0;

    /* fragment 112: MemoryAccess */
    s4 = *(uint32_t *)((char *)s0 + 40);
    v0 = 1;

    /* fragment 113: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28036);
    if (s4 != v0) { goto IMP_FrameSource_EnableChn0x1258; }

    /* fragment 114: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(148); /* jalr target resolved by relocation */

    /* fragment 115: StackAccess */
    gp = local_30;

    /* fragment 116: Branch */
    int _bc_v0_116 = v0 == 0;
    *(uint32_t *)((char *)s0 + 48) = v0;
    if (_bc_v0_116) { goto IMP_FrameSource_EnableChn0x1224; }

    /* fragment 117: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_FrameSource_GetPool)(s2); /* jalr target resolved by relocation */

    /* fragment 118: Arithmetic */
    s8 = v0;

    /* fragment 119: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_EnableChn0xcd4; }

    /* fragment 120: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_PoolAlloc)(v0, *(uint32_t *)((char *)(s0) + 48), s7, (*(uint32_t *)((char *)(gp) + -32720)) + 22280); /* jalr target resolved by relocation */

    /* fragment 121: StackAccess */
    gp = local_30;

IMP_FrameSource_EnableChn0x6b8:
    /* fragment 122: Branch */
    s0 = s5 + s3;
    if (v0 < 0) { goto IMP_FrameSource_EnableChn0x1164; }

    /* fragment 123: CallSetup */
    s0 = s0 - s2;
    s0 = s0 << 6;
    s0 = s1 + s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21619, (*(uint32_t *)((char *)(s0) + 48)) + 132); /* jalr target resolved by relocation */

    /* fragment 124: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_EnableChn0x11d4; }

    /* fragment 125: Branch */
    s4 = *(uint32_t *)((char *)(s0) + 40);
    goto IMP_FrameSource_EnableChn0x17c;

IMP_FrameSource_EnableChn0x6f8:
    /* fragment 126: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fifo_alloc)(s0 + 1, 4); /* jalr target resolved by relocation */

    /* fragment 127: StackAccess */
    gp = local_30;

    /* fragment 128: Branch */
    int _bc_v0_128 = v0 != 0;
    *(uint32_t *)((char *)s4 + 776) = v0;
    if (_bc_v0_128) { goto IMP_FrameSource_EnableChn0x29c; }

    /* fragment 129: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 130: StackAccess */
    gp = local_30;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 8920;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5100;
    local_18 = v1;

    /* fragment 131: Branch */
    v1 = 2836;
    goto IMP_FrameSource_EnableChn0x800;

IMP_FrameSource_EnableChn0x748:
    /* fragment 132: Arithmetic */
    v0 = s0 + v0;

    /* fragment 133: StackAccess */
    local_104 = v0;
    v0 = s5 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s1 + v0;
    a0 = *(uint32_t *)((char *)v0 + 84);
    v1 = 34;

    /* fragment 134: Branch */
    int _bc_a0_134 = a0 != v1;
    v1 = local_3c;
    if (_bc_a0_134) { goto IMP_FrameSource_EnableChn0x35c; }

IMP_FrameSource_EnableChn0x770:
    /* fragment 135: MemoryAccess */
    *(uint32_t *)((char *)v0 + 76) = v1;
    v1 = local_40;
    *(uint32_t *)((char *)v0 + 80) = v1;
    v0 = s5 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s1 + v0;
    v1 = *(uint32_t *)((char *)v0 + 1080);
    v0 = *(uint32_t *)((char *)gp + -32620);
    v0 = v0 - 25780;
    local_11c = v0;
    v0 = *(uint32_t *)((char *)gp + -32620);
    v0 = v0 - 28660;

    /* fragment 136: Branch */
    local_120 = v0;
    if (v1 != 0) { goto IMP_FrameSource_EnableChn0x39c; }

IMP_FrameSource_EnableChn0x7ac:
    /* fragment 137: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)VBMCreatePool)(s2, s4, &local_11c, s1); /* jalr target resolved by relocation */

    /* fragment 138: Branch */
    gp = local_30;
    if (v0 >= 0) { goto IMP_FrameSource_EnableChn0x3bc; }

IMP_FrameSource_EnableChn0x7cc:
    /* fragment 139: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 140: CallSetup */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5100;
    a0 = a0 - 8888;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 2871;

IMP_FrameSource_EnableChn0x800:
    /* fragment 141: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 142: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 143: Arithmetic */
    v0 = 2147549184;

    /* fragment 144: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 145: Arithmetic */
    v0 = v0 + 256;

    /* fragment 146: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_EnableChn0x860:
    /* fragment 147: CallSetup */
    local_130 = v1;
    local_12c = *(uint32_t *)((char *)(s4) + 128);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s4) + 508), 3221487616 + 21643, &local_12c); /* jalr target resolved by relocation */

    /* fragment 148: StackAccess */
    v1 = local_130;

    /* fragment 149: Branch */
    gp = local_30;
    if (v0 != v1) { goto IMP_FrameSource_EnableChn0x45c; }

    /* fragment 150: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 151: CallSetup */
    gp = local_30;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 8768;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5100;
    local_18 = v1;
    v1 = 2894;

IMP_FrameSource_EnableChn0x8c0:
    /* fragment 152: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 153: CallSetup */
    gp = local_30;

IMP_FrameSource_EnableChn0x8ec:
    /* fragment 154: CallSetup */
    local_108 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1 + (((s5 + s3) - s2) << 6)) + 508), 3222536192 + 21637, s7); /* jalr target resolved by relocation */

    /* fragment 155: CallSetup */
    gp = local_30;

IMP_FrameSource_EnableChn0x91c:
    /* fragment 156: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMDestroyPool)(s2); /* jalr target resolved by relocation */

    /* fragment 157: CallSetup */
    gp = local_30;

IMP_FrameSource_EnableChn0x92c:
    /* fragment 158: CallSetup */
    s1 = s1 + (((s5 + s3) - s2) << 6);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s1) + 508)); /* jalr target resolved by relocation */

    /* fragment 159: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 40);
    v0 = 1;
    gp = local_30;

    /* fragment 160: Branch */
    *(uint32_t *)((char *)s1 + 508) = 0;
    if (v1 != v0) { goto IMP_FrameSource_EnableChn0x990; }

    /* fragment 161: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 48);

    /* fragment 162: Branch */
    if (s0 == 0) { goto IMP_FrameSource_EnableChn0x994; }

    /* fragment 163: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30544);
    if (s8 < 0) { goto IMP_FrameSource_EnableChn0xefc; }

    /* fragment 164: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_PoolFree)(s8, s0, *(uint32_t *)((char *)(s0) + 128)); /* jalr target resolved by relocation */

    /* fragment 165: CallSetup */
    gp = local_30;

IMP_FrameSource_EnableChn0x984:
    /* fragment 166: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

IMP_FrameSource_EnableChn0x990:
    /* fragment 167: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_EnableChn0x994:
    /* fragment 168: Arithmetic */
    v0 = 2147549184;

    /* fragment 169: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 170: Arithmetic */
    v0 = v0 + 264;

    /* fragment 171: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_EnableChn0x9c8:
    /* fragment 172: CallSetup */
    a0 = *(uint32_t *)((char *)gp + -30204);

IMP_FrameSource_EnableChn0x9cc:
    /* fragment 173: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 174: MemoryAccess */
    v0 = *(uint16_t *)((char *)s0 + 14836);

    /* fragment 175: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_FrameSource_EnableChn0xbd4; }

IMP_FrameSource_EnableChn0x9e0:
    /* fragment 176: CallSetup */
    *(uint16_t *)((char *)s0 + 14836) = (v0 + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -30204)); /* jalr target resolved by relocation */

    /* fragment 177: Arithmetic */
    v0 = s5 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s0 + v0;

    /* fragment 178: MemoryAccess */
    v1 = *(uint16_t *)((char *)v0 + 1088);
    a0 = 1;

    /* fragment 179: Branch */
    gp = local_30;
    if (v1 == a0) { goto IMP_FrameSource_EnableChn0xc04; }

    /* fragment 180: Arithmetic */
    v0 = s5 + s3;

IMP_FrameSource_EnableChn0xa18:
    /* fragment 181: Arithmetic */
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s0 + v0;

    /* fragment 182: MemoryAccess */
    v1 = *(uint16_t *)((char *)v0 + 1090);
    v0 = 1;

    /* fragment 183: Branch */
    int _bc_v1_183 = v1 == v0;
    v0 = local_38;
    if (_bc_v1_183) { goto IMP_FrameSource_EnableChn0xc5c; }

IMP_FrameSource_EnableChn0xa34:
    /* fragment 184: CallSetup */
    s0 = s0 + (((s5 + s3) - s2) << 6);
    local_3c = *(uint16_t *)((char *)(s0) + 1092);
    local_3e = *(uint16_t *)((char *)(s0) + 1094);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_LDC_OfflineCreateJob)(s4); /* jalr target resolved by relocation */

    /* fragment 185: StackAccess */
    v0 = local_c8;
    gp = local_30;

    /* fragment 186: Branch */
    *(uint32_t *)((char *)s0 + 1100) = v0;
    goto IMP_FrameSource_EnableChn0x158;

IMP_FrameSource_EnableChn0xa70:
    /* fragment 187: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 68);

    /* fragment 188: Branch */
    a3 = 90;
    if (a0 != v1) { goto IMP_FrameSource_EnableChn0x12c; }

    /* fragment 189: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 76);
    a1 = *(uint32_t *)((char *)v0 + 80);
    v1 = *(uint32_t *)((char *)v0 + 72);
    *(uint16_t *)((char *)v0 + 1090) = a0;
    *(uint16_t *)((char *)v0 + 1092) = a2;

    /* fragment 190: Branch */
    *(uint16_t *)((char *)v0 + 1094) = a1;
    if (v1 == a3) { goto IMP_FrameSource_EnableChn0xdc8; }

    /* fragment 191: Arithmetic */
    a0 = 270;

    /* fragment 192: Branch */
    if (v1 == a0) { goto IMP_FrameSource_EnableChn0xdc8; }

    /* fragment 193: MemoryAccess */
    *(uint16_t *)((char *)v0 + 1096) = a2;

    /* fragment 194: Branch */
    *(uint16_t *)((char *)v0 + 1098) = a1;
    goto IMP_FrameSource_EnableChn0x12c;

IMP_FrameSource_EnableChn0xab0:
    /* fragment 195: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 76);
    a0 = *(uint32_t *)((char *)v0 + 80);
    *(uint16_t *)((char *)v0 + 1088) = v1;
    *(uint16_t *)((char *)v0 + 1092) = a1;

    /* fragment 196: Branch */
    *(uint16_t *)((char *)v0 + 1094) = a0;
    goto IMP_FrameSource_EnableChn0x10c;

IMP_FrameSource_EnableChn0xac8:
    /* fragment 197: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 198: CallSetup */
    gp = local_30;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 199: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 200: CallSetup */
    gp = local_30;
    local_24 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 8584;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5100;
    local_14 = 2819;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 201: Arithmetic */
    v0 = 2147549184;

    /* fragment 202: Branch */
    v0 = v0 + 16384;
    goto IMP_FrameSource_EnableChn0x57c;

IMP_FrameSource_EnableChn0xb54:
    /* fragment 203: Arithmetic */
    v0 = v0 * a1;
    s7 = v0 << 1;
    v0 = s7 + v0;

    /* fragment 204: Branch */
    s7 = (int32_t)v0 >> 1;
    goto IMP_FrameSource_EnableChn0x64c;

IMP_FrameSource_EnableChn0xb68:
    /* fragment 205: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 206: CallSetup */
    gp = local_30;
    local_24 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5100;
    local_20 = v1;
    a0 = a0 - 8856;
    local_18 = v1;
    v1 = 2877;
    local_1c = a0;
    local_14 = v1;

IMP_FrameSource_EnableChn0xba4:
    /* fragment 207: CallSetup */
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 208: Arithmetic */
    v0 = 2147549184;

    /* fragment 209: Branch */
    v0 = v0 + 4096;
    goto IMP_FrameSource_EnableChn0x57c;

IMP_FrameSource_EnableChn0xbd4:
    /* fragment 210: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_LDC_SetMode)(1); /* jalr target resolved by relocation */

    /* fragment 211: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_LDC_OfflineInit)(1); /* jalr target resolved by relocation */

    /* fragment 212: Arithmetic */
    v1 = 1;

    /* fragment 213: StackAccess */
    gp = local_30;
    v0 = *(uint16_t *)((char *)s0 + 14836);

    /* fragment 214: Branch */
    *(uint16_t *)((char *)s0 + 14838) = v1;
    goto IMP_FrameSource_EnableChn0x9e0;

IMP_FrameSource_EnableChn0xc04:
    /* fragment 215: StackAccess */
    a2 = local_38;
    a0 = v0 + 1116;
    a1 = (uintptr_t)&local_48;
    a2 = a2 | 4;
    local_38 = a2;
    a2 = *(uint32_t *)((char *)v0 + 1112);
    v0 = v0 + 1244;
    local_44 = v1;
    local_40 = a2;

IMP_FrameSource_EnableChn0xc28:
    /* fragment 216: MemoryAccess */
    t0 = *(uint32_t *)((char *)a0 + 0);
    a3 = *(uint32_t *)((char *)a0 + 4);
    a2 = *(uint32_t *)((char *)a0 + 8);
    v1 = *(uint32_t *)((char *)a0 + 12);
    a0 = a0 + 16;
    *(uint32_t *)((char *)a1 + 0) = t0;
    *(uint32_t *)((char *)a1 + 4) = a3;
    *(uint32_t *)((char *)a1 + 8) = a2;
    *(uint32_t *)((char *)a1 + 12) = v1;

    /* fragment 217: Branch */
    a1 = a1 + 16;
    if (a0 != v0) { goto IMP_FrameSource_EnableChn0xc28; }

    /* fragment 218: Branch */
    v0 = s5 + s3;
    goto IMP_FrameSource_EnableChn0xa18;

IMP_FrameSource_EnableChn0xc5c:
    /* fragment 219: Arithmetic */
    v0 = v0 | 1;

    /* fragment 220: Branch */
    local_38 = v0;
    goto IMP_FrameSource_EnableChn0xa34;

IMP_FrameSource_EnableChn0xc68:
    /* fragment 221: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 222: CallSetup */
    gp = local_30;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5100;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5100;
    local_14 = 2716;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12752;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 223: Arithmetic */
    v0 = 2147549184;

    /* fragment 224: Branch */
    v0 = v0 + 1;
    goto IMP_FrameSource_EnableChn0x57c;

IMP_FrameSource_EnableChn0xcd4:
    /* fragment 225: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(*(uint32_t *)((char *)(s0) + 48), s7, (*(uint32_t *)((char *)(gp) + -32720)) + 22280, 0); /* jalr target resolved by relocation */

    /* fragment 226: Branch */
    gp = local_30;
    goto IMP_FrameSource_EnableChn0x6b8;

IMP_FrameSource_EnableChn0xcfc:
    /* fragment 227: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 228: StackAccess */
    gp = local_30;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 8732;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5100;
    local_18 = v1;

    /* fragment 229: Branch */
    v1 = 2900;
    goto IMP_FrameSource_EnableChn0x8c0;

IMP_FrameSource_EnableChn0xd34:
    /* fragment 230: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 231: CallSetup */
    gp = local_30;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(s0); /* jalr target resolved by relocation */

    /* fragment 232: CallSetup */
    gp = local_30;
    local_24 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 8616;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5100;
    local_14 = 2928;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s4, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 233: CallSetup */
    gp = local_30;

IMP_FrameSource_EnableChn0xda8:
    /* fragment 234: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMFlushFrame)(s2); /* jalr target resolved by relocation */

    /* fragment 235: Branch */
    gp = local_30;
    goto IMP_FrameSource_EnableChn0x8ec;

IMP_FrameSource_EnableChn0xdbc:
    /* fragment 236: Arithmetic */
    v0 = 2147549184;

    /* fragment 237: Branch */
    v0 = v0 + 4;
    goto IMP_FrameSource_EnableChn0x57c;

IMP_FrameSource_EnableChn0xdc8:
    /* fragment 238: Arithmetic */
    v0 = s5 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s0 + v0;

    /* fragment 239: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 80);
    v1 = *(uint32_t *)((char *)v0 + 76);
    *(uint16_t *)((char *)v0 + 1096) = a0;

    /* fragment 240: Branch */
    *(uint16_t *)((char *)v0 + 1098) = v1;
    goto IMP_FrameSource_EnableChn0x12c;

IMP_FrameSource_EnableChn0xdec:
    /* fragment 241: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 242: StackAccess */
    local_28 = 0;
    v1 = *(uint32_t *)((char *)s1 + 132);
    gp = local_30;
    a1 = v0;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 12300;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_20 = 0;
    a3 = a3 - 16296;
    v1 = v1 - 5100;
    local_18 = v1;
    v1 = 2734;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a2 = 2;
    a0 = 6;
    v1 = v1 - 16220;

    /* fragment 243: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 244: Arithmetic */
    v0 = 2147549184;

    /* fragment 245: Branch */
    v0 = v0 + 128;
    goto IMP_FrameSource_EnableChn0x57c;

IMP_FrameSource_EnableChn0xe60:
    /* fragment 246: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 247: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5100;
    a0 = a0 - 8692;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 248: Branch */
    v1 = 2909;
    goto IMP_FrameSource_EnableChn0x8c0;

IMP_FrameSource_EnableChn0xe98:
    /* fragment 249: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 250: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 8660;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5100;
    local_14 = 2916;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 251: Branch */
    gp = local_30;
    goto IMP_FrameSource_EnableChn0xda8;

IMP_FrameSource_EnableChn0xefc:
    /* fragment 252: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Free)(s0, *(uint32_t *)((char *)(s0) + 128)); /* jalr target resolved by relocation */

    /* fragment 253: Branch */
    gp = local_30;
    goto IMP_FrameSource_EnableChn0x984;

IMP_FrameSource_EnableChn0xf14:
    /* fragment 254: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 255: StackAccess */
    gp = local_30;
    a1 = 2729;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5100;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 9216;
    v1 = v1 - 16220;
    local_1c = a0;
    local_14 = a1;
    local_28 = s2;
    a1 = v0;
    local_10 = v1;
    a3 = a3 - 16296;
    a2 = 2;

    /* fragment 256: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(5); /* jalr target resolved by relocation */

    /* fragment 257: Arithmetic */
    v0 = 2147549184;

    /* fragment 258: Branch */
    v0 = v0 + 64;
    goto IMP_FrameSource_EnableChn0x57c;

IMP_FrameSource_EnableChn0xf84:
    /* fragment 259: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 260: CallSetup */
    gp = local_30;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5100;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5100;
    local_14 = 2828;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 8960;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 261: Branch */
    gp = local_30;
    goto IMP_FrameSource_EnableChn0x92c;

IMP_FrameSource_EnableChn0xfec:
    /* fragment 262: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 263: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 8808;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5100;
    local_14 = 2888;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 264: Branch */
    gp = local_30;
    goto IMP_FrameSource_EnableChn0x91c;

IMP_FrameSource_EnableChn0x1050:
    /* fragment 265: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 266: StackAccess */
    gp = local_30;
    a1 = 2799;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_FrameSource_EnableChn0x1068:
    /* fragment 267: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a1;
    v1 = v1 - 5100;
    local_20 = v1;
    a0 = a0 - 9060;

IMP_FrameSource_EnableChn0x1080:
    /* fragment 268: StackAccess */
    local_1c = a0;
    local_18 = v1;

    /* fragment 269: Branch */
    local_14 = a1;
    goto IMP_FrameSource_EnableChn0xba4;

IMP_FrameSource_EnableChn0x1090:
    /* fragment 270: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 271: CallSetup */
    gp = local_30;
    a1 = 2806;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5100;
    local_20 = v1;
    a0 = a0 - 9020;

IMP_FrameSource_EnableChn0x10c0:
    /* fragment 272: CallSetup */
    local_18 = v1;
    local_1c = a0;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 273: Arithmetic */
    v0 = 2147549184;

    /* fragment 274: Branch */
    v0 = v0 + 256;
    goto IMP_FrameSource_EnableChn0x57c;

IMP_FrameSource_EnableChn0x10fc:
    /* fragment 275: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 276: CallSetup */
    gp = local_30;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5100;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5100;
    local_14 = 2723;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12244;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 277: Arithmetic */
    v0 = 2147549184;

    /* fragment 278: Branch */
    v0 = v0 + 8;
    goto IMP_FrameSource_EnableChn0x57c;

IMP_FrameSource_EnableChn0x1164:
    /* fragment 279: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 280: StackAccess */
    gp = local_30;
    a1 = 2786;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5100;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 9100;
    v1 = v1 - 16220;
    local_1c = a0;
    local_14 = a1;
    local_28 = s7;
    a1 = v0;
    local_10 = v1;
    a3 = a3 - 16296;
    a2 = 2;

    /* fragment 281: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 282: Arithmetic */
    v0 = 2147549184;

    /* fragment 283: Branch */
    v0 = v0 + 256;
    goto IMP_FrameSource_EnableChn0x57c;

IMP_FrameSource_EnableChn0x11d4:
    /* fragment 284: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 285: StackAccess */
    gp = local_30;
    a1 = 2791;

    /* fragment 286: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_FrameSource_EnableChn0x1068;

IMP_FrameSource_EnableChn0x11f0:
    /* fragment 287: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 288: StackAccess */
    gp = local_30;
    a1 = 2749;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5100;
    local_20 = v1;

    /* fragment 289: Branch */
    a0 = a0 - 9176;
    goto IMP_FrameSource_EnableChn0x1080;

IMP_FrameSource_EnableChn0x1224:
    /* fragment 290: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 291: StackAccess */
    gp = local_30;
    a1 = 2774;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5100;
    local_20 = v1;

    /* fragment 292: Branch */
    a0 = a0 - 9136;
    goto IMP_FrameSource_EnableChn0x10c0;

IMP_FrameSource_EnableChn0x1258:
    /* fragment 293: Branch */
    s8 = -1;
    goto IMP_FrameSource_EnableChn0x17c;

do_reset_channel_attr:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
