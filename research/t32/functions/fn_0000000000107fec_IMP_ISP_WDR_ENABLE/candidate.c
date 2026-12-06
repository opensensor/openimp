
int32_t IMP_ISP_WDR_ENABLE(uint32_t a0, uintptr_t a1)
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
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x101ab4;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    local_40 = s2;
    s2 = *(uint32_t *)((char *)v1 + 21204);
    local_30 = gp;
    v0 = 1;
    v1 = *(uint32_t *)((char *)s2 + 0);
    local_5c = ra;
    local_58 = s8;
    local_54 = s7;
    local_50 = s6;
    local_4c = s5;
    local_48 = s4;
    local_44 = s3;
    local_3c = s1;
    local_38 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == v0) { goto IMP_ISP_WDR_ENABLE0x30c; }

    /* fragment 3: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_WDR_ENABLE0x5b4; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s1 = a0;
    if (v0 == 0) { goto IMP_ISP_WDR_ENABLE0x508; }

    /* fragment 6: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_WDR_ENABLE0x20c; }

IMP_ISP_WDR_ENABLE0x78:
    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);
    v0 = v1 < 2;

    /* fragment 9: Branch */
    int _bc_v0_9 = v0 == 0;
    v0 = s1 << 4;
    if (_bc_v0_9) { goto IMP_ISP_WDR_ENABLE0x458; }

    /* fragment 10: Arithmetic */
    s0 = s1 << 2;
    s0 = s0 + v0;
    v0 = s0 << 4;
    s0 = v0 - s0;
    s0 = s0 + s1;
    s0 = s0 << 2;
    s0 = s2 + s0;

    /* fragment 11: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 796);

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == v0) { goto IMP_ISP_WDR_ENABLE0x19c; }

    /* fragment 13: CallSetup */
    s3 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    gp = local_30;
    s8 = 2093;
    a2 = 2;
    s5 = *(uint32_t *)((char *)gp + -32696);
    s6 = *(uint32_t *)((char *)gp + -32716);
    v1 = *(uint32_t *)((char *)gp + -32716);
    s7 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31252;
    s5 = s5 - 17256;
    s6 = s6 + 32544;
    local_1c = v1;
    a3 = s7 + 32536;
    a1 = v0;
    a0 = 5;
    local_24 = s8;
    local_20 = s5;
    local_18 = s5;
    local_14 = s8;
    local_10 = s6;

    /* fragment 15: CallSetup */
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s7 + 32536); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    v0 = s1 + 10;
    v0 = v0 << 2;
    s2 = s2 + v0;

    /* fragment 19: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 0);
    v0 = v0 < 2;

    /* fragment 20: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_WDR_ENABLE0x2d0; }

    /* fragment 21: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 + 16484;
    v0 = (uintptr_t)JZ_ISP_BinUpdate(s1, s3, 0);

    /* fragment 22: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_WDR_ENABLE0x3bc; }

IMP_ISP_WDR_ENABLE0x19c:
    /* fragment 23: MemoryAccess */
    s0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 24: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_WDR_ENABLE0x1d8; }

    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 26: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_WDR_ENABLE0x1d4; }

    /* fragment 27: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 17256); /* jalr target resolved by relocation */

    /* fragment 28: Arithmetic */
    s0 = v0;

    /* fragment 29: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_WDR_ENABLE0x28c; }

IMP_ISP_WDR_ENABLE0x1d4:
    /* fragment 30: Arithmetic */
    s0 = 0;

IMP_ISP_WDR_ENABLE0x1d8:
    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 32: Arithmetic */
    v0 = s0;

    /* fragment 33: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_WDR_ENABLE0x20c:
    /* fragment 34: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 35: CallSetup */
    gp = local_30;
    s3 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s3) + 4)) - 68, s5 - 17256, 64); /* jalr target resolved by relocation */

    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 37: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_WDR_ENABLE0x78; }

    /* fragment 38: CallSetup */
    s3 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3 - 68, s5 - 17256); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_WDR_ENABLE0x78; }

    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(4); /* jalr target resolved by relocation */

    /* fragment 41: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s3 + -4) = v0;

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 108268:	8a030003 	lwl	v1,3(s0) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10826c:	9a030000 	lwr	v1,0(s0) */

    /* fragment 44: Branch */
    *(uint32_t *)((char *)v0 + 0) = v1;
    goto IMP_ISP_WDR_ENABLE0x78;

IMP_ISP_WDR_ENABLE0x28c:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 46: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 47: Arithmetic */
    v0 = s0;

    /* fragment 48: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_WDR_ENABLE0x2d0:
    /* fragment 49: MemoryAccess */
    *(uint32_t *)((char *)s0 + 796) = s3;
    ra = local_5c;
    s0 = 0;
    v0 = s0;
    s8 = local_58;
    s7 = local_54;
    s6 = local_50;
    s5 = local_4c;
    s4 = local_48;
    s3 = local_44;
    s2 = local_40;
    s1 = local_3c;
    s0 = local_38;

    /* fragment 50: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_WDR_ENABLE0x30c:
    /* fragment 51: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17256;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29356;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 55: Branch */
    s0 = 0;
    goto IMP_ISP_WDR_ENABLE0x1d8;

IMP_ISP_WDR_ENABLE0x3bc:
    /* fragment 56: CallSetup */
    s0 = 2100;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    local_28 = 4102;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s7 + 32536); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29240;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s7 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    s0 = -4090;
    goto IMP_ISP_WDR_ENABLE0x1d8;

IMP_ISP_WDR_ENABLE0x458:
    /* fragment 61: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2087;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17256;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29320;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    s0 = -4092;
    goto IMP_ISP_WDR_ENABLE0x1d8;

IMP_ISP_WDR_ENABLE0x508:
    /* fragment 66: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2084;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17256;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    s0 = -4084;
    goto IMP_ISP_WDR_ENABLE0x1d8;

IMP_ISP_WDR_ENABLE0x5b4:
    /* fragment 71: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2084;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17256;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 75: Branch */
    s0 = -4087;
    goto IMP_ISP_WDR_ENABLE0x1d8;

IMPISP_API_Strat:
    ;
JZ_ISP_BinUpdate:
    ;
    return (int32_t)v0;
}
