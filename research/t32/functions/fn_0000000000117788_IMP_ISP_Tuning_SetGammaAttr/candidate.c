
int32_t IMP_ISP_Tuning_SetGammaAttr(uint32_t a0, uintptr_t a1)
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
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xf2318;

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
    if (s0 == 0) { goto IMP_ISP_Tuning_SetGammaAttr0x208; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_SetGammaAttr0x208; }

    /* fragment 5: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetGammaAttr0x688; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetGammaAttr0x52c; }

    /* fragment 8: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 9: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetGammaAttr0x138; }

IMP_ISP_Tuning_SetGammaAttr0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);
    v0 = 1;

    /* fragment 11: Branch */
    int _bc_v1_11 = v1 == v0;
    v0 = 3;
    if (_bc_v1_11) { goto IMP_ISP_Tuning_SetGammaAttr0x2d8; }

IMP_ISP_Tuning_SetGammaAttr0x80:
    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 676);
    v0 = 3;

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 != v0) { goto IMP_ISP_Tuning_SetGammaAttr0x3c8; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);
    v0 = v0 < 5;

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetGammaAttr0x474; }

    /* fragment 16: CallSetup */
    local_3c = 0;
    local_40 = 134217728 + 37;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetGammaAttr0x5d8; }

    /* fragment 18: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 19: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetGammaAttr0x110; }

    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 21: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetGammaAttr0x10c; }

    /* fragment 22: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18568); /* jalr target resolved by relocation */

    /* fragment 23: Arithmetic */
    s0 = v0;

    /* fragment 24: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetGammaAttr0x390; }

IMP_ISP_Tuning_SetGammaAttr0x10c:
    /* fragment 25: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetGammaAttr0x110:
    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 27: Arithmetic */
    v0 = s0;

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetGammaAttr0x138:
    /* fragment 29: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 30: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18568, 64); /* jalr target resolved by relocation */

    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 32: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetGammaAttr0x70; }

    /* fragment 33: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18568); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetGammaAttr0x70; }

    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(264); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_30;
    v1 = s1;
    *(uint32_t *)((char *)s4 + -4) = v0;
    t0 = s1 + 256;

IMP_ISP_Tuning_SetGammaAttr0x1b0:
    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117938:	88670003 	lwl	a3,3(v1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11793c:	88660007 	lwl	a2,7(v1) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117940:	8865000b 	lwl	a1,11(v1) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117944:	8864000f 	lwl	a0,15(v1) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117948:	98670000 	lwr	a3,0(v1) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11794c:	98660004 	lwr	a2,4(v1) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117950:	98650008 	lwr	a1,8(v1) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117954:	9864000c 	lwr	a0,12(v1) */

    /* fragment 45: Arithmetic */
    v1 = v1 + 16;

    /* fragment 46: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 47: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_Tuning_SetGammaAttr0x1b0; }

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117974:	88650003 	lwl	a1,3(v1) */

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117978:	88640007 	lwl	a0,7(v1) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11797c:	98650000 	lwr	a1,0(v1) */

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117980:	98640004 	lwr	a0,4(v1) */

    /* fragment 52: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a1;

    /* fragment 53: Branch */
    *(uint32_t *)((char *)v0 + 4) = a0;
    goto IMP_ISP_Tuning_SetGammaAttr0x70;

IMP_ISP_Tuning_SetGammaAttr0x208:
    /* fragment 54: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3796;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18568;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 58: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 59: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 60: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetGammaAttr0x2d8:
    /* fragment 61: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 62: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 != v0) { goto IMP_ISP_Tuning_SetGammaAttr0x80; }

    /* fragment 63: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3799;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18568;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 26380;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 67: Branch */
    s0 = 0;
    goto IMP_ISP_Tuning_SetGammaAttr0x110;

IMP_ISP_Tuning_SetGammaAttr0x390:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 69: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 70: Arithmetic */
    v0 = s0;

    /* fragment 71: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetGammaAttr0x3c8:
    /* fragment 72: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3803;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18568;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 76: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_SetGammaAttr0x110;

IMP_ISP_Tuning_SetGammaAttr0x474:
    /* fragment 77: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 3807;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18568;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_30;
    local_20 = *(uint32_t *)((char *)(s1) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 26316;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 81: Branch */
    s0 = -4092;
    goto IMP_ISP_Tuning_SetGammaAttr0x110;

IMP_ISP_Tuning_SetGammaAttr0x52c:
    /* fragment 82: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3796;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18568;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 86: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_SetGammaAttr0x110;

IMP_ISP_Tuning_SetGammaAttr0x5d8:
    /* fragment 87: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3816;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18568;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 26284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 91: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_SetGammaAttr0x110;

IMP_ISP_Tuning_SetGammaAttr0x688:
    /* fragment 92: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3796;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18568;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 96: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_SetGammaAttr0x110;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
