
int32_t IMP_ISP_Tuning_SetModuleControl(uint32_t a0, uintptr_t a1)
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
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xf6584;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_54 = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_6c = ra;
    local_68 = s5;
    local_64 = s4;
    local_60 = s3;
    local_5c = s2;
    local_58 = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetModuleControl0x1a4; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_SetModuleControl0x1a4; }

    /* fragment 5: Branch */
    s3 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetModuleControl0x584; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s2 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetModuleControl0x428; }

    /* fragment 8: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 9: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetModuleControl0x124; }

IMP_ISP_Tuning_SetModuleControl0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    int _bc_v1_11 = v1 != v0;
    v0 = 1;
    if (_bc_v1_11) { goto IMP_ISP_Tuning_SetModuleControl0x378; }

    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 13: Branch */
    int _bc_v1_13 = v1 == v0;
    v0 = 134217728;
    if (_bc_v1_13) { goto IMP_ISP_Tuning_SetModuleControl0x274; }

    /* fragment 14: CallSetup */
    v0 = v0 + 114;
    local_38 = s2;
    local_3c = 0;
    local_40 = v0;
    local_44 = s3;

IMP_ISP_Tuning_SetModuleControl0xa0:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetModuleControl0x4d4; }

    /* fragment 17: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 18: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetModuleControl0xfc; }

    /* fragment 19: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 20: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetModuleControl0xf8; }

    /* fragment 21: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18324); /* jalr target resolved by relocation */

    /* fragment 22: Arithmetic */
    s0 = v0;

    /* fragment 23: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetModuleControl0x340; }

IMP_ISP_Tuning_SetModuleControl0xf8:
    /* fragment 24: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetModuleControl0xfc:
    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 26: Arithmetic */
    v0 = s0;

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetModuleControl0x124:
    /* fragment 28: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 29: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18324, 64); /* jalr target resolved by relocation */

    /* fragment 30: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 31: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetModuleControl0x70; }

    /* fragment 32: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18324); /* jalr target resolved by relocation */

    /* fragment 33: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetModuleControl0x70; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(4); /* jalr target resolved by relocation */

    /* fragment 35: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s4 + -4) = v0;

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1136b0:	8a630003 	lwl	v1,3(s3) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1136b4:	9a630000 	lwr	v1,0(s3) */

    /* fragment 38: Branch */
    *(uint32_t *)((char *)v0 + 0) = v1;
    goto IMP_ISP_Tuning_SetModuleControl0x70;

IMP_ISP_Tuning_SetModuleControl0x1a4:
    /* fragment 39: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3451;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18324;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 43: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 44: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 45: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetModuleControl0x274:
    /* fragment 46: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 0);
    v0 = local_48;
    local_38 = s2;

    /* fragment 47: Arithmetic */
    v0 = (v0 & ~(0x1 << 14)) | ((a0 & 0x1) << 14);
    a0 = (v1 >> 14) & 0x1;
    v0 = (v0 & ~(0x1 << 15)) | ((a0 & 0x1) << 15);
    a0 = (v1 >> 15) & 0x1;
    v0 = (v0 & ~(0x1 << 16)) | ((a0 & 0x1) << 16);
    a0 = (v1 >> 16) & 0x1;
    v0 = (v0 & ~(0x1 << 17)) | ((a0 & 0x1) << 17);
    a0 = (v1 >> 17) & 0x1;
    v0 = (v0 & ~(0x1 << 18)) | ((a0 & 0x1) << 18);
    a0 = (v1 >> 18) & 0x1;
    v0 = (v0 & ~(0x1 << 19)) | ((a0 & 0x1) << 19);
    v1 = (v1 >> 19) & 0x1;
    v0 = (v0 & ~(0x1 << 20)) | ((v1 & 0x1) << 20);

    /* fragment 48: StackAccess */
    local_48 = v0;
    v0 = 134217728;
    v0 = v0 + 114;
    local_40 = v0;
    v0 = (uintptr_t)&local_48;
    local_3c = 0;

    /* fragment 49: Branch */
    local_44 = v0;
    goto IMP_ISP_Tuning_SetModuleControl0xa0;

IMP_ISP_Tuning_SetModuleControl0x340:
    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 51: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 52: Arithmetic */
    v0 = s0;

    /* fragment 53: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetModuleControl0x378:
    /* fragment 54: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3454;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18324;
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
    goto IMP_ISP_Tuning_SetModuleControl0xfc;

IMP_ISP_Tuning_SetModuleControl0x428:
    /* fragment 59: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3451;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18324;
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
    goto IMP_ISP_Tuning_SetModuleControl0xfc;

IMP_ISP_Tuning_SetModuleControl0x4d4:
    /* fragment 64: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3491;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18324;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 27516;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_SetModuleControl0xfc;

IMP_ISP_Tuning_SetModuleControl0x584:
    /* fragment 69: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3451;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18324;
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
    goto IMP_ISP_Tuning_SetModuleControl0xfc;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
