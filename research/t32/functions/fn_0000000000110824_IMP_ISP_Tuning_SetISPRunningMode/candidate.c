
int32_t IMP_ISP_Tuning_SetISPRunningMode(uint32_t a0, uintptr_t a1)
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
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xf927c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_3c = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_5c = ra;
    local_58 = s7;
    local_54 = s6;
    local_50 = s5;
    local_4c = s4;
    local_48 = s3;
    local_44 = s2;
    local_40 = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x618; }

    /* fragment 3: Branch */
    s2 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x56c; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x424; }

    /* fragment 6: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x204; }

IMP_ISP_Tuning_SetISPRunningMode0x6c:
    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 676);
    v0 = 3;

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 != v0) { goto IMP_ISP_Tuning_SetISPRunningMode0x378; }

    /* fragment 10: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    v0 = a0 < 2;

    /* fragment 11: Branch */
    v1 = s3 << 4;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x2c4; }

    /* fragment 12: Arithmetic */
    v0 = s3 << 2;
    v0 = v0 + v1;
    v1 = v0 << 4;
    v0 = v1 - v0;
    v0 = v0 + s3;
    v0 = v0 << 2;
    s2 = s0 + v0;

    /* fragment 13: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 796);
    v0 = s0 & 1;

    /* fragment 14: Branch */
    if (a0 == v0) { goto IMP_ISP_Tuning_SetISPRunningMode0x184; }

    /* fragment 15: CallSetup */
    s7 = 3206;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    s5 = *(uint32_t *)((char *)(gp) + -32716);
    s6 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = s4 - 18068;
    s5 = s5 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s4;
    local_18 = s4;
    local_10 = s5;
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s6 + 32536); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 27812;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s6 + 32536); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 + 16484;
    v0 = (uintptr_t)JZ_ISP_BinUpdate(s3, s0, 0);

    /* fragment 20: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x4d0; }

    /* fragment 21: CallSetup */
    *(uint32_t *)((char *)s2 + 796) = s0;

IMP_ISP_Tuning_SetISPRunningMode0x184:
    /* fragment 22: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 + 7116;
    v0 = (uintptr_t)JZ_ISP_LDC_OnlineUpdateBin(s3);

    /* fragment 23: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 24: Branch */
    gp = local_30;
    if (s0 == 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x1d4; }

    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 26: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x1d0; }

    /* fragment 27: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18068); /* jalr target resolved by relocation */

    /* fragment 28: Arithmetic */
    s0 = v0;

    /* fragment 29: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x284; }

IMP_ISP_Tuning_SetISPRunningMode0x1d0:
    /* fragment 30: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetISPRunningMode0x1d4:
    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 32: Arithmetic */
    v0 = s0;

    /* fragment 33: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetISPRunningMode0x204:
    /* fragment 34: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 35: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18068, 64); /* jalr target resolved by relocation */

    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 37: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x6c; }

    /* fragment 38: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18068); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetISPRunningMode0x6c; }

    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(4); /* jalr target resolved by relocation */

    /* fragment 41: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s4 + -4) = v0;

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 110a98:	8a430003 	lwl	v1,3(s2) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 110a9c:	9a430000 	lwr	v1,0(s2) */

    /* fragment 44: Branch */
    *(uint32_t *)((char *)v0 + 0) = v1;
    goto IMP_ISP_Tuning_SetISPRunningMode0x6c;

IMP_ISP_Tuning_SetISPRunningMode0x284:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 46: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 47: Arithmetic */
    v0 = s0;

    /* fragment 48: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetISPRunningMode0x2c4:
    /* fragment 49: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 3200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18068;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_20 = *(uint32_t *)((char *)(s2) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 27848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    s0 = -4092;
    goto IMP_ISP_Tuning_SetISPRunningMode0x1d4;

IMP_ISP_Tuning_SetISPRunningMode0x378:
    /* fragment 54: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3196;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18068;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 58: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_SetISPRunningMode0x1d4;

IMP_ISP_Tuning_SetISPRunningMode0x424:
    /* fragment 59: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3193;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18068;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_SetISPRunningMode0x1d4;

IMP_ISP_Tuning_SetISPRunningMode0x4d0:
    /* fragment 64: CallSetup */
    s0 = 3209;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    local_28 = 4102;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s6 + 32536); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29240;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s6 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_SetISPRunningMode0x1d4;

IMP_ISP_Tuning_SetISPRunningMode0x56c:
    /* fragment 69: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3193;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18068;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 71: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 73: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_SetISPRunningMode0x1d4;

IMP_ISP_Tuning_SetISPRunningMode0x618:
    /* fragment 74: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3193;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18068;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 78: Branch */
    s0 = -4088;
    goto IMP_ISP_Tuning_SetISPRunningMode0x1d4;

IMPISP_API_Strat:
    ;
JZ_ISP_BinUpdate:
    ;
JZ_ISP_LDC_OnlineUpdateBin:
    ;
    return (int32_t)v0;
}
