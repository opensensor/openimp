
int32_t IMP_ISP_Tuning_GetMultiSensorAWBEffect(uint32_t a0, uintptr_t a1)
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
    gp = 0xd832c;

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
    if (s0 == 0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x1e4; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x1e4; }

    /* fragment 5: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x44c; }

    /* fragment 6: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x110; }

IMP_ISP_Tuning_GetMultiSensorAWBEffect0x64:
    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 676);
    v0 = 3;

    /* fragment 9: Branch */
    int _bc_v1_9 = v1 != v0;
    v0 = 1;
    if (_bc_v1_9) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x2ec; }

    /* fragment 10: CallSetup */
    local_3c = v0;
    local_40 = 134217728 + 153;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x39c; }

    /* fragment 12: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 13: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0xe8; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 15: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0xe4; }

    /* fragment 16: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 20804); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    s0 = v0;

    /* fragment 18: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x2b4; }

IMP_ISP_Tuning_GetMultiSensorAWBEffect0xe4:
    /* fragment 19: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_GetMultiSensorAWBEffect0xe8:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    v0 = s0;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetMultiSensorAWBEffect0x110:
    /* fragment 23: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 20804, 64); /* jalr target resolved by relocation */

    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 26: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x64; }

    /* fragment 27: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 20804); /* jalr target resolved by relocation */

    /* fragment 28: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x64; }

    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(72); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_30;
    v1 = s1;
    *(uint32_t *)((char *)s4 + -4) = v0;
    t0 = s1 + 64;

IMP_ISP_Tuning_GetMultiSensorAWBEffect0x18c:
    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 131900:	88670003 	lwl	a3,3(v1) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 131904:	88660007 	lwl	a2,7(v1) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 131908:	8865000b 	lwl	a1,11(v1) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13190c:	8864000f 	lwl	a0,15(v1) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 131910:	98670000 	lwr	a3,0(v1) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 131914:	98660004 	lwr	a2,4(v1) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 131918:	98650008 	lwr	a1,8(v1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13191c:	9864000c 	lwr	a0,12(v1) */

    /* fragment 39: Arithmetic */
    v1 = v1 + 16;

    /* fragment 40: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 41: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x18c; }

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13193c:	88650003 	lwl	a1,3(v1) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 131940:	88640007 	lwl	a0,7(v1) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 131944:	98650000 	lwr	a1,0(v1) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 131948:	98640004 	lwr	a0,4(v1) */

    /* fragment 46: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a1;

    /* fragment 47: Branch */
    *(uint32_t *)((char *)v0 + 4) = a0;
    goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0x64;

IMP_ISP_Tuning_GetMultiSensorAWBEffect0x1e4:
    /* fragment 48: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6028;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20804;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 52: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 53: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 54: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetMultiSensorAWBEffect0x2b4:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 56: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 57: Arithmetic */
    v0 = s0;

    /* fragment 58: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetMultiSensorAWBEffect0x2ec:
    /* fragment 59: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6031;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20804;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0xe8;

IMP_ISP_Tuning_GetMultiSensorAWBEffect0x39c:
    /* fragment 64: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6041;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20804;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 22612;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0xe8;

IMP_ISP_Tuning_GetMultiSensorAWBEffect0x44c:
    /* fragment 69: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6028;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20804;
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
    goto IMP_ISP_Tuning_GetMultiSensorAWBEffect0xe8;

    return (int32_t)v0;
}
