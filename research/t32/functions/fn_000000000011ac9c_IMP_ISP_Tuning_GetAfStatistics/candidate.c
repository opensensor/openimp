
int32_t IMP_ISP_Tuning_GetAfStatistics(uint32_t a0, uintptr_t a1)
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
    uint32_t local_1550 = 0;
    uint32_t local_1554 = 0;
    uint32_t local_1558 = 0;
    uint32_t local_155c = 0;
    uint32_t local_1564 = 0;
    uint32_t local_1568 = 0;
    uint32_t local_156c = 0;
    uint32_t local_1570 = 0;
    uint32_t local_1574 = 0;
    uint32_t local_1578 = 0;
    uint32_t local_157c = 0;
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
    gp = 0xeee04;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_1564 = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_157c = ra;
    local_1578 = s5;
    local_1574 = s4;
    local_1570 = s3;
    local_156c = s2;
    local_1568 = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_Tuning_GetAfStatistics0x1f4; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_GetAfStatistics0x1f4; }

    /* fragment 5: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_GetAfStatistics0x594; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetAfStatistics0x41c; }

    /* fragment 8: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 9: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_Tuning_GetAfStatistics0x124; }

IMP_ISP_Tuning_GetAfStatistics0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    int _bc_v1_11 = v1 != v0;
    v0 = 1;
    if (_bc_v1_11) { goto IMP_ISP_Tuning_GetAfStatistics0x36c; }

    /* fragment 12: MemoryAccess */
    s4 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (s4 == v0) { goto IMP_ISP_Tuning_GetAfStatistics0x2c4; }

    /* fragment 14: CallSetup */
    local_1554 = v0;
    local_1558 = 134217728 + 49;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 664), 3222274048 + 21607, &local_1550); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetAfStatistics0x4c8; }

IMP_ISP_Tuning_GetAfStatistics0xc0:
    /* fragment 16: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 17: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_GetAfStatistics0xfc; }

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 19: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_GetAfStatistics0xf8; }

    /* fragment 20: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18852); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    s0 = v0;

    /* fragment 22: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetAfStatistics0x334; }

IMP_ISP_Tuning_GetAfStatistics0xf8:
    /* fragment 23: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_GetAfStatistics0xfc:
    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: Arithmetic */
    v0 = s0;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetAfStatistics0x124:
    /* fragment 27: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 28: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18852, 64); /* jalr target resolved by relocation */

    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 30: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetAfStatistics0x70; }

    /* fragment 31: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18852); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetAfStatistics0x70; }

    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(5400); /* jalr target resolved by relocation */

    /* fragment 34: StackAccess */
    gp = local_30;
    v1 = s1;
    *(uint32_t *)((char *)s4 + -4) = v0;
    t0 = s1 + 5392;

IMP_ISP_Tuning_GetAfStatistics0x19c:
    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae38:	88670003 	lwl	a3,3(v1) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae3c:	88660007 	lwl	a2,7(v1) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae40:	8865000b 	lwl	a1,11(v1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae44:	8864000f 	lwl	a0,15(v1) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae48:	98670000 	lwr	a3,0(v1) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae4c:	98660004 	lwr	a2,4(v1) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae50:	98650008 	lwr	a1,8(v1) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae54:	9864000c 	lwr	a0,12(v1) */

    /* fragment 43: Arithmetic */
    v1 = v1 + 16;

    /* fragment 44: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 45: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_Tuning_GetAfStatistics0x19c; }

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae74:	88650003 	lwl	a1,3(v1) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae78:	88640007 	lwl	a0,7(v1) */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae7c:	98650000 	lwr	a1,0(v1) */

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11ae80:	98640004 	lwr	a0,4(v1) */

    /* fragment 50: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a1;

    /* fragment 51: Branch */
    *(uint32_t *)((char *)v0 + 4) = a0;
    goto IMP_ISP_Tuning_GetAfStatistics0x70;

IMP_ISP_Tuning_GetAfStatistics0x1f4:
    /* fragment 52: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4068;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18852;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 56: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 57: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 58: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetAfStatistics0x2c4:
    /* fragment 59: CallSetup */
    s5 = (uintptr_t)&local_38;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_38, 0, 5400); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    local_1558 = 134217728 + 49;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 664), 3222274048 + 21607, &local_1550); /* jalr target resolved by relocation */

    /* fragment 61: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetAfStatistics0x578; }

    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)convertAfStatistics)(s1, s5, 1350); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    gp = local_30;
    goto IMP_ISP_Tuning_GetAfStatistics0xc0;

IMP_ISP_Tuning_GetAfStatistics0x334:
    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 65: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 66: Arithmetic */
    v0 = s0;

    /* fragment 67: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetAfStatistics0x36c:
    /* fragment 68: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4071;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18852;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 71: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 72: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_GetAfStatistics0xfc;

IMP_ISP_Tuning_GetAfStatistics0x41c:
    /* fragment 73: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4068;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18852;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 77: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_GetAfStatistics0xfc;

IMP_ISP_Tuning_GetAfStatistics0x4c8:
    /* fragment 78: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4093;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_Tuning_GetAfStatistics0x4e0:
    /* fragment 80: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4102;
    s0 = s0 - 18852;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 25984;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 83: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_GetAfStatistics0xfc;

IMP_ISP_Tuning_GetAfStatistics0x578:
    /* fragment 84: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4082;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 85: StackAccess */
    gp = local_30;

    /* fragment 86: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_Tuning_GetAfStatistics0x4e0;

IMP_ISP_Tuning_GetAfStatistics0x594:
    /* fragment 87: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4068;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18852;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 91: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_GetAfStatistics0xfc;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
