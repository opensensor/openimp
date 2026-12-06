
int64_t IMP_ISP_EnableTuning(void)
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
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x102fa8;

    /* fragment 1: StackAccess */
    local_6c = s1;
    s1 = *(uint32_t *)((char *)gp + -32636);
    v1 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    v0 = *(uint32_t *)((char *)s1 + 21400);
    local_68 = s0;
    local_84 = ra;
    local_80 = s6;
    local_7c = s5;
    local_78 = s4;
    local_74 = s3;
    local_70 = s2;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(v1) + 21204);
    if (v0 != 0) { goto IMP_ISP_EnableTuning0x8c; }

IMP_ISP_EnableTuning0x48:
    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_EnableTuning0x308; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 668);

    /* fragment 5: Branch */
    int _bc_v0_5 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32696);
    if (_bc_v0_5) { goto IMP_ISP_EnableTuning0xcc; }

IMP_ISP_EnableTuning0x5c:
    /* fragment 6: Arithmetic */
    s0 = 0;

IMP_ISP_EnableTuning0x60:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_EnableTuning0x64:
    /* fragment 8: Arithmetic */
    v0 = s0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_EnableTuning0x8c:
    /* fragment 10: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 11: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396)) + 4)) - 68, (*(uint32_t *)((char *)(gp) + -32696)) - 17132, 64); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    gp = local_30;
    goto IMP_ISP_EnableTuning0x48;

IMP_ISP_EnableTuning0xcc:
    /* fragment 13: CallSetup */
    s2 = s0 + 632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)open)(s0 + 632, 524288 + 2, 0); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    s3 = v0;

    /* fragment 15: StackAccess */
    gp = local_30;

    /* fragment 16: Branch */
    int _bc_v0_16 = v0 < 0;
    *(uint32_t *)((char *)s0 + 664) = v0;
    if (_bc_v0_16) { goto IMP_ISP_EnableTuning0x46c; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(4056, 1); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    v1 = v0 + 4;

    /* fragment 19: StackAccess */
    gp = local_30;
    a1 = v0 + 8;

    /* fragment 20: Branch */
    a0 = -128;
    if (v0 == 0) { goto IMP_ISP_EnableTuning0x520; }

IMP_ISP_EnableTuning0x144:
    /* fragment 21: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = a0;
    *(uint8_t *)((char *)v1 + 4) = a0;
    *(uint8_t *)((char *)v1 + 8) = a0;
    *(uint8_t *)((char *)v1 + 12) = a0;
    *(uint8_t *)((char *)v1 + 16) = a0;
    v1 = v1 + 1;

    /* fragment 22: Branch */
    s5 = 134217728;
    if (v1 != a1) { goto IMP_ISP_EnableTuning0x144; }

    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)s0 + 668) = v0;
    v0 = 3;
    s4 = 3222274048;
    *(uint32_t *)((char *)s0 + 676) = v0;
    s3 = s0 + 40;
    s2 = 0;
    s5 = s5 + 112;
    s6 = (uintptr_t)&local_58;
    s4 = s4 + 21607;

IMP_ISP_EnableTuning0x188:
    /* fragment 24: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 0);
    v0 = v0 < 3;

    /* fragment 25: Branch */
    s3 = s3 + 4;
    if (v0 == 0) { goto IMP_ISP_EnableTuning0x2c0; }

IMP_ISP_EnableTuning0x198:
    /* fragment 26: Arithmetic */
    s2 = s2 + 1;
    v0 = 4;

    /* fragment 27: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (s2 != v0) { goto IMP_ISP_EnableTuning0x188; }

    /* fragment 28: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32636);
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s4 + 21368); /* jalr target resolved by relocation */

    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 20868);
    s3 = 1;

    /* fragment 30: Branch */
    gp = local_30;
    if (v0 == s3) { goto IMP_ISP_EnableTuning0x3b4; }

    /* fragment 31: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    s0 = s0 + 20872;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 20872), 0, 332); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s2 + 20868) = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4 + 21368); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_30;

IMP_ISP_EnableTuning0x1fc:
    /* fragment 34: CallSetup */
    s2 = (uintptr_t)&local_38;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_38, 32, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 24896), *(uint32_t *)((char *)(s0) + 328)); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32696)) - 29528, (*(uint32_t *)((char *)(gp) + -32704)) - 19432); /* jalr target resolved by relocation */

    /* fragment 36: Arithmetic */
    s0 = v0;

    /* fragment 37: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_EnableTuning0x270; }

    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s2, 1, 32, v0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 40: StackAccess */
    gp = local_30;

IMP_ISP_EnableTuning0x270:
    /* fragment 41: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 42: Branch */
    int _bc_v0_42 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_42) { goto IMP_ISP_EnableTuning0x5c; }

    /* fragment 43: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 44: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_EnableTuning0x5c; }

    /* fragment 45: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 17132); /* jalr target resolved by relocation */

    /* fragment 46: Arithmetic */
    s0 = v0;

    /* fragment 47: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_EnableTuning0x5c; }

    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    goto IMP_ISP_EnableTuning0x64;

IMP_ISP_EnableTuning0x2c0:
    /* fragment 50: CallSetup */
    local_5c = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 664), s4, s6); /* jalr target resolved by relocation */

    /* fragment 51: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_EnableTuning0x198; }

    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)set_framesource_fps)(local_64 >> 16, local_64 & 65535); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    gp = local_30;
    goto IMP_ISP_EnableTuning0x198;

IMP_ISP_EnableTuning0x308:
    /* fragment 54: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1928;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_EnableTuning0x31c:
    /* fragment 56: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4101;
    s0 = s0 - 17132;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29600;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    s0 = -4091;
    goto IMP_ISP_EnableTuning0x60;

IMP_ISP_EnableTuning0x3b4:
    /* fragment 60: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1875;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17156;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29564;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 64: StackAccess */
    gp = local_30;
    s0 = *(uint32_t *)((char *)gp + -32636);

    /* fragment 65: Branch */
    s0 = s0 + 20872;
    goto IMP_ISP_EnableTuning0x1fc;

IMP_ISP_EnableTuning0x46c:
    /* fragment 66: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1938;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17132;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 31248;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    s0 = -4088;
    goto IMP_ISP_EnableTuning0x60;

IMP_ISP_EnableTuning0x520:
    /* fragment 71: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1943;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s3); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: StackAccess */
    gp = local_30;

    /* fragment 74: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_EnableTuning0x31c;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
