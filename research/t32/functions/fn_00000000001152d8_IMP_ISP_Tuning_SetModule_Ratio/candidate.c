
int32_t IMP_ISP_Tuning_SetModule_Ratio(uint32_t a0, uintptr_t a1)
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
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xf47c8;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_4c = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_64 = ra;
    local_60 = s5;
    local_5c = s4;
    local_58 = s3;
    local_54 = s2;
    local_50 = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetModule_Ratio0x1d4; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_SetModule_Ratio0x1d4; }

    /* fragment 5: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetModule_Ratio0x4e8; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetModule_Ratio0x38c; }

    /* fragment 8: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetModule_Ratio0x118; }

IMP_ISP_Tuning_SetModule_Ratio0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 676);

IMP_ISP_Tuning_SetModule_Ratio0x74:
    /* fragment 11: Arithmetic */
    v0 = 3;

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v1 != v0) { goto IMP_ISP_Tuning_SetModule_Ratio0x2dc; }

    /* fragment 13: CallSetup */
    local_3c = 0;
    local_40 = 134217728 + 164;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetModule_Ratio0x438; }

    /* fragment 15: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 16: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetModule_Ratio0xf0; }

    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 18: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetModule_Ratio0xec; }

    /* fragment 19: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18388); /* jalr target resolved by relocation */

    /* fragment 20: Arithmetic */
    s0 = v0;

    /* fragment 21: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetModule_Ratio0x2a4; }

IMP_ISP_Tuning_SetModule_Ratio0xec:
    /* fragment 22: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetModule_Ratio0xf0:
    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: Arithmetic */
    v0 = s0;

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetModule_Ratio0x118:
    /* fragment 26: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 27: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18388, 64); /* jalr target resolved by relocation */

    /* fragment 28: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 29: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetModule_Ratio0x70; }

    /* fragment 30: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18388); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetModule_Ratio0x70; }

    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(128); /* jalr target resolved by relocation */

    /* fragment 33: StackAccess */
    gp = local_30;
    v1 = s1;
    *(uint32_t *)((char *)s4 + -4) = v0;
    t0 = s1 + 128;

IMP_ISP_Tuning_SetModule_Ratio0x190:
    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 115468:	88670003 	lwl	a3,3(v1) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11546c:	88660007 	lwl	a2,7(v1) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 115470:	8865000b 	lwl	a1,11(v1) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 115474:	8864000f 	lwl	a0,15(v1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 115478:	98670000 	lwr	a3,0(v1) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11547c:	98660004 	lwr	a2,4(v1) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 115480:	98650008 	lwr	a1,8(v1) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 115484:	9864000c 	lwr	a0,12(v1) */

    /* fragment 42: Arithmetic */
    v1 = v1 + 16;

    /* fragment 43: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 44: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_Tuning_SetModule_Ratio0x190; }

    /* fragment 45: Branch */
    v1 = *(uint32_t *)((char *)(s0) + 676);
    goto IMP_ISP_Tuning_SetModule_Ratio0x74;

IMP_ISP_Tuning_SetModule_Ratio0x1d4:
    /* fragment 46: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3559;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18388;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 50: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 51: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 52: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetModule_Ratio0x2a4:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 54: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 55: Arithmetic */
    v0 = s0;

    /* fragment 56: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetModule_Ratio0x2dc:
    /* fragment 57: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3564;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18388;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 61: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_SetModule_Ratio0xf0;

IMP_ISP_Tuning_SetModule_Ratio0x38c:
    /* fragment 62: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3559;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18388;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 66: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_SetModule_Ratio0xf0;

IMP_ISP_Tuning_SetModule_Ratio0x438:
    /* fragment 67: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3576;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18388;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 26632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_SetModule_Ratio0xf0;

IMP_ISP_Tuning_SetModule_Ratio0x4e8:
    /* fragment 72: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3559;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18388;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 76: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_SetModule_Ratio0xf0;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
