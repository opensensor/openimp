
int64_t IMP_ISP_LDC_OnlineSetState(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_50 = 0;
    uint32_t local_58 = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_b0 = 0;
    uint32_t local_c0 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t local_e0 = 0;
    uint32_t local_e4 = 0;
    uint32_t local_e8 = 0;
    uint32_t local_ec = 0;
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
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd422c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_cc = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_58 = gp;
    local_ec = ra;
    v0 = *(uint32_t *)((char *)s0 + 0);
    local_e8 = s7;
    local_e4 = s6;
    local_e0 = s5;
    local_dc = s4;
    local_d8 = s3;
    local_d4 = s2;
    local_d0 = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineSetState0x6fc; }

    /* fragment 3: Arithmetic */
    v0 = a0 + 10;
    v0 = v0 << 2;
    v0 = s0 + v0;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 2;

    /* fragment 5: Branch */
    s2 = a0;
    if (v0 != 0) { goto IMP_ISP_LDC_OnlineSetState0x844; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29764);
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 7: Branch */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 != 0) { goto IMP_ISP_LDC_OnlineSetState0x7a8; }

    /* fragment 8: Arithmetic */
    v0 = a1 < 2;

    /* fragment 9: Branch */
    s1 = a1;
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineSetState0x588; }

    /* fragment 10: Arithmetic */
    s5 = a0 << 5;
    s3 = a0 << 8;
    v0 = s5 + s3;
    v1 = s0 + v0;
    v0 = 65536;
    v0 = v0 + v1;

    /* fragment 11: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + -924);
    v1 = 1;

    /* fragment 12: Branch */
    if (a0 != v1) { goto IMP_ISP_LDC_OnlineSetState0x430; }

    /* fragment 13: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + -932);
    a0 = v1 & 6;

    /* fragment 14: Branch */
    if (a0 == 0) { goto IMP_ISP_LDC_OnlineSetState0x430; }

    /* fragment 15: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + -752);

    /* fragment 16: Branch */
    int _bc_a1_16 = a1 == a0;
    a0 = 2;
    if (_bc_a1_16) { goto IMP_ISP_LDC_OnlineSetState0x27c; }

    /* fragment 17: Branch */
    *(uint32_t *)((char *)v0 + -752) = a1;
    if (v1 == a0) { goto IMP_ISP_LDC_OnlineSetState0x354; }

    /* fragment 18: Arithmetic */
    a0 = 4;

    /* fragment 19: Branch */
    v0 = 0;
    if (v1 == a0) { goto IMP_ISP_LDC_OnlineSetState0x108; }

IMP_ISP_LDC_OnlineSetState0xdc:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OnlineSetState0xe0:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OnlineSetState0x108:
    /* fragment 22: Branch */
    v1 = 1;
    if (a1 != 0) { goto IMP_ISP_LDC_OnlineSetState0x144; }

    /* fragment 23: Arithmetic */
    s3 = s5 + s3;
    v0 = 65536;
    s0 = s0 + s3;
    s0 = v0 + s0;

    /* fragment 24: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + -748);

    /* fragment 25: Branch */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineSetState0x4dc; }

    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateNoEffectLut)(s2); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    v0 = 0;
    goto IMP_ISP_LDC_OnlineSetState0xdc;

IMP_ISP_LDC_OnlineSetState0x144:
    /* fragment 28: Branch */
    v0 = 0;
    if (a1 != v1) { goto IMP_ISP_LDC_OnlineSetState0xdc; }

    /* fragment 29: Arithmetic */
    s6 = s5 + s3;
    v0 = s0 + s6;
    s6 = 65536;
    s6 = s6 + v0;

    /* fragment 30: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + -748);
    v0 = 2;

    /* fragment 31: Branch */
    a2 = (uintptr_t)&local_60;
    if (v1 == v0) { goto IMP_ISP_LDC_OnlineSetState0x82c; }

    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21691); /* jalr target resolved by relocation */

    /* fragment 33: StackAccess */
    v1 = local_64;
    gp = local_58;

    /* fragment 34: Branch */
    s4 = v0;
    if (v1 != s1) { goto IMP_ISP_LDC_OnlineSetState0x634; }

    /* fragment 35: StackAccess */
    v0 = local_68;
    s7 = 202571776;
    v1 = s7 + 31225;

    /* fragment 36: Branch */
    int _bc_v0_36 = v0 == v1;
    v1 = s7 + 31226;
    if (_bc_v0_36) { goto IMP_ISP_LDC_OnlineSetState0x8cc; }

    /* fragment 37: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 == v1) { goto IMP_ISP_LDC_OnlineSetState0x85c; }

    /* fragment 38: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s7 = s7 + 31224;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateNoEffectLut)(s2); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_58;
    *(uint32_t *)((char *)s6 + -744) = s7;
    *(uint32_t *)((char *)s6 + -748) = 0;
    s3 = 6921;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_58;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s2 + 32536); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_58;
    local_18 = s0;
    local_14 = s3;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s1;
    v1 = v1 - 32340;
    local_1c = v1;
    a3 = s2 + 32536;

IMP_ISP_LDC_OnlineSetState0x264:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2); /* jalr target resolved by relocation */

    /* fragment 44: Branch */
    v0 = s4;
    goto IMP_ISP_LDC_OnlineSetState0xdc;

IMP_ISP_LDC_OnlineSetState0x27c:
    /* fragment 45: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 6934;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21208;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 21688;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 49: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 50: Arithmetic */
    v0 = 0;

    /* fragment 51: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OnlineSetState0x354:
    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21692, &local_60); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    gp = local_58;
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineSetState0xdc; }

    /* fragment 54: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 6890;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 21792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 58: Branch */
    v0 = -4095;
    goto IMP_ISP_LDC_OnlineSetState0xdc;

IMP_ISP_LDC_OnlineSetState0x430:
    /* fragment 59: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6879;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_58;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_LDC_OnlineSetState0x444:
    /* fragment 61: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4105;
    s0 = s0 - 21208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_58;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 21956;

IMP_ISP_LDC_OnlineSetState0x4b4:
    /* fragment 64: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    v0 = -4087;
    goto IMP_ISP_LDC_OnlineSetState0xdc;

IMP_ISP_LDC_OnlineSetState0x4dc:
    /* fragment 66: CallSetup */
    s2 = 6898;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 21732;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    v0 = 0;
    goto IMP_ISP_LDC_OnlineSetState0xdc;

IMP_ISP_LDC_OnlineSetState0x588:
    /* fragment 71: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6874;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_58;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31740;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 75: Branch */
    v0 = -4092;
    goto IMP_ISP_LDC_OnlineSetState0xdc;

IMP_ISP_LDC_OnlineSetState0x634:
    /* fragment 76: CallSetup */
    local_74 = *(uint32_t *)((char *)(s6) + -928);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateNoEffectLut)(s2); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_58;
    *(uint32_t *)((char *)s6 + -744) = (202571776 + 31224);
    *(uint32_t *)((char *)s6 + -748) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: StackAccess */
    gp = local_58;
    v1 = 4100;
    local_28 = v1;
    s0 = *(uint32_t *)((char *)gp + -32696);
    s1 = *(uint32_t *)((char *)gp + -32716);
    v1 = *(uint32_t *)((char *)gp + -32716);
    s3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31252;
    s2 = 6928;
    s0 = s0 - 21208;
    s1 = s1 + 32544;
    local_1c = v1;
    a3 = s3 + 32536;
    a2 = 2;
    a1 = v0;
    a0 = 5;
    local_24 = s2;
    local_20 = s0;
    local_18 = s0;
    local_14 = s2;

    /* fragment 79: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 81: StackAccess */
    gp = local_58;
    local_18 = s0;
    local_14 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s1;
    v1 = v1 - 23648;
    local_1c = v1;

    /* fragment 82: Branch */
    a3 = s3 + 32536;
    goto IMP_ISP_LDC_OnlineSetState0x264;

IMP_ISP_LDC_OnlineSetState0x6fc:
    /* fragment 83: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6854;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_58;
    local_28 = 4099;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 21816;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 87: Branch */
    v0 = -4093;
    goto IMP_ISP_LDC_OnlineSetState0xdc;

IMP_ISP_LDC_OnlineSetState0x7a8:
    /* fragment 88: CallSetup */
    s2 = 6869;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: StackAccess */
    gp = local_58;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 92: Branch */
    v1 = v1 + 31456;
    goto IMP_ISP_LDC_OnlineSetState0x4b4;

IMP_ISP_LDC_OnlineSetState0x82c:
    /* fragment 93: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_LoadLutBin)(s2); /* jalr target resolved by relocation */

    /* fragment 94: Branch */
    goto IMP_ISP_LDC_OnlineSetState0xe0;

IMP_ISP_LDC_OnlineSetState0x844:
    /* fragment 95: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6864;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: StackAccess */
    gp = local_58;

    /* fragment 97: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OnlineSetState0x444;

IMP_ISP_LDC_OnlineSetState0x85c:
    /* fragment 98: Arithmetic */
    v0 = (uintptr_t)&local_80;
    v1 = (uintptr_t)&local_10;
    a0 = (uintptr_t)&local_b0;

IMP_ISP_LDC_OnlineSetState0x868:
    /* fragment 99: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 0);
    a3 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a1 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t0;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 100: Branch */
    v1 = v1 + 16;
    if (v0 != a0) { goto IMP_ISP_LDC_OnlineSetState0x868; }

    /* fragment 101: CallSetup */
    s3 = s5 + s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateLut_v2)(s2); /* jalr target resolved by relocation */

    /* fragment 102: Arithmetic */
    s0 = s0 + s3;
    v0 = 65536;
    s0 = v0 + s0;
    v0 = 1;

    /* fragment 103: MemoryAccess */
    *(uint32_t *)((char *)s0 + -748) = v0;

    /* fragment 104: Branch */
    v0 = s4;
    goto IMP_ISP_LDC_OnlineSetState0xdc;

IMP_ISP_LDC_OnlineSetState0x8cc:
    /* fragment 105: Unknown */
    /* unmatched fragment 105 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136140:	d7a000b8 	ldc1	$f0,184(sp) */

    /* fragment 106: StackAccess */
    v0 = local_c0;
    t9 = *(uint32_t *)((char *)gp + -32624);

    /* fragment 107: CallSetup */
    local_50 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateLut_isra_1)(s2); /* jalr target resolved by relocation */

    /* fragment 108: MemoryAccess */
    *(uint32_t *)((char *)s6 + -748) = s1;

    /* fragment 109: Branch */
    v0 = s4;
    goto IMP_ISP_LDC_OnlineSetState0xdc;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
