
int64_t IMP_ISP_LDC_OnlineInit(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd573c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    v1 = *(uint32_t *)((char *)v0 + 21204);
    local_4c = ra;
    local_48 = s3;
    local_44 = s2;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    v0 = a0 + 10;
    if (v1 == 0) { goto IMP_ISP_LDC_OnlineInit0x514; }

    /* fragment 3: Arithmetic */
    v0 = v0 << 2;
    v0 = v1 + v0;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 2;

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineInit0x144; }

    /* fragment 6: Branch */
    if (a1 == 0) { goto IMP_ISP_LDC_OnlineInit0x5c4; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29764);
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 8: Branch */
    if (v0 != 0) { goto IMP_ISP_LDC_OnlineInit0x3f8; }

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 10: Branch */
    a2 = 1;
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineInit0xdc; }

    /* fragment 11: Branch */
    t0 = a0 << 5;
    if (v0 == a2) { goto IMP_ISP_LDC_OnlineInit0x1f0; }

IMP_ISP_LDC_OnlineInit0x7c:
    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);

IMP_ISP_LDC_OnlineInit0x80:
    /* fragment 13: MemoryAccess */
    s0 = *(uint32_t *)((char *)v0 + 21400);

    /* fragment 14: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_LDC_OnlineInit0xbc; }

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 16: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineInit0xb8; }

    /* fragment 17: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 21060); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    s0 = v0;

    /* fragment 19: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineInit0x114; }

IMP_ISP_LDC_OnlineInit0xb8:
    /* fragment 20: Arithmetic */
    s0 = 0;

IMP_ISP_LDC_OnlineInit0xbc:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: Arithmetic */
    v0 = s0;

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OnlineInit0xdc:
    /* fragment 24: MemoryAccess */
    a1 = *(uint32_t *)((char *)a1 + 0);
    v0 = 4;

    /* fragment 25: Branch */
    int _bc_a1_25 = a1 != v0;
    a1 = a0 << 4;
    if (_bc_a1_25) { goto IMP_ISP_LDC_OnlineInit0x488; }

    /* fragment 26: Arithmetic */
    v0 = a0 << 2;
    v0 = v0 + a1;
    a0 = v0 - a0;
    a0 = a0 << 3;
    v0 = 65536;
    v1 = v1 + a0;
    v1 = v0 + v1;
    v0 = 1;

    /* fragment 27: Branch */
    *(uint16_t *)((char *)v1 + -928) = v0;
    goto IMP_ISP_LDC_OnlineInit0x7c;

IMP_ISP_LDC_OnlineInit0x114:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 30: Arithmetic */
    v0 = s0;

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OnlineInit0x144:
    /* fragment 32: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6276;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21060;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 21956;

IMP_ISP_LDC_OnlineInit0x1c8:
    /* fragment 36: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    s0 = -4087;
    goto IMP_ISP_LDC_OnlineInit0xbc;

IMP_ISP_LDC_OnlineInit0x1f0:
    /* fragment 38: Arithmetic */
    t1 = a0 << 8;
    a2 = t0 + t1;
    a3 = v1 + a2;
    a2 = 65536;
    a2 = a2 + a3;

    /* fragment 39: MemoryAccess */
    *(uint32_t *)((char *)a2 + -924) = v0;
    *(uint32_t *)((char *)a2 + -936) = a0;
    a2 = *(uint32_t *)((char *)a1 + 0);
    v0 = a2 - 1;
    v0 = v0 < 2;

    /* fragment 40: Branch */
    int _bc_v0_40 = v0 != 0;
    v0 = 4;
    if (_bc_v0_40) { goto IMP_ISP_LDC_OnlineInit0x228; }

    /* fragment 41: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a2 != v0) { goto IMP_ISP_LDC_OnlineInit0x64c; }

IMP_ISP_LDC_OnlineInit0x228:
    /* fragment 42: Arithmetic */
    v0 = t0 + t1;
    a0 = v1 + v0;
    v0 = 65536;
    v0 = v0 + a0;

    /* fragment 43: MemoryAccess */
    *(uint32_t *)((char *)v0 + -932) = a2;
    a2 = *(uint32_t *)((char *)a1 + 0);
    a3 = -3;
    a0 = a2 - 2;
    a0 = a0 & a3;

    /* fragment 44: Branch */
    if (a0 == 0) { goto IMP_ISP_LDC_OnlineInit0x338; }

IMP_ISP_LDC_OnlineInit0x254:
    /* fragment 45: Arithmetic */
    v0 = 1;

    /* fragment 46: Branch */
    int _bc_a2_46 = a2 != v0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_a2_46) { goto IMP_ISP_LDC_OnlineInit0x80; }

    /* fragment 47: MemoryAccess */
    a0 = *(uint32_t *)((char *)a1 + 8);
    t0 = t0 + t1;
    v0 = 65536;
    v1 = v1 + t0;
    v1 = v0 + v1;
    *(uint32_t *)((char *)v1 + -920) = a0;
    v0 = *(uint32_t *)((char *)a1 + 8);
    v0 = v0 < 6;

    /* fragment 48: Branch */
    int _bc_v0_48 = v0 != 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_48) { goto IMP_ISP_LDC_OnlineInit0x80; }

    /* fragment 49: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6317;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21060;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 21844;

IMP_ISP_LDC_OnlineInit0x310:
    /* fragment 53: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 54: Branch */
    s0 = -4092;
    goto IMP_ISP_LDC_OnlineInit0xbc;

IMP_ISP_LDC_OnlineInit0x338:
    /* fragment 55: MemoryAccess */
    a0 = *(uint32_t *)((char *)a1 + 4);
    a2 = 128;
    *(uint32_t *)((char *)v0 + -904) = a2;
    *(uint32_t *)((char *)v0 + -928) = a0;
    v0 = *(uint32_t *)((char *)a1 + 4);
    a2 = -9;
    a0 = v0 - 8;
    a0 = a0 & a2;

    /* fragment 56: Branch */
    v0 = v0 - 32;
    if (a0 == 0) { goto IMP_ISP_LDC_OnlineInit0x480; }

    /* fragment 57: Arithmetic */
    a0 = -33;
    v0 = v0 & a0;

    /* fragment 58: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineInit0x480; }

    /* fragment 59: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6310;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21060;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 63: Branch */
    v1 = v1 - 21876;
    goto IMP_ISP_LDC_OnlineInit0x310;

IMP_ISP_LDC_OnlineInit0x3f8:
    /* fragment 64: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21060;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 68: Branch */
    v1 = v1 + 31456;
    goto IMP_ISP_LDC_OnlineInit0x1c8;

IMP_ISP_LDC_OnlineInit0x480:
    /* fragment 69: Branch */
    a2 = *(uint32_t *)((char *)(a1) + 0);
    goto IMP_ISP_LDC_OnlineInit0x254;

IMP_ISP_LDC_OnlineInit0x488:
    /* fragment 70: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6292;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 71: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21060;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 74: Branch */
    v1 = v1 - 21932;
    goto IMP_ISP_LDC_OnlineInit0x310;

IMP_ISP_LDC_OnlineInit0x514:
    /* fragment 75: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6272;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21060;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 79: Branch */
    s0 = -4088;
    goto IMP_ISP_LDC_OnlineInit0xbc;

IMP_ISP_LDC_OnlineInit0x5c4:
    /* fragment 80: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6280;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21060;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 84: Branch */
    v1 = v1 + 31740;
    goto IMP_ISP_LDC_OnlineInit0x310;

IMP_ISP_LDC_OnlineInit0x64c:
    /* fragment 85: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6303;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21060;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 88: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 89: Branch */
    v1 = v1 - 21904;
    goto IMP_ISP_LDC_OnlineInit0x310;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
