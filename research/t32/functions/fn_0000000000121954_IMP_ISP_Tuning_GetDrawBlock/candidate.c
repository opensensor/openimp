
int32_t IMP_ISP_Tuning_GetDrawBlock(uint32_t a0, uintptr_t a1)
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
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xe814c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_54 = s3;
    s3 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_64 = ra;
    local_60 = s6;
    local_5c = s5;
    local_58 = s4;
    local_50 = s2;
    local_4c = s1;
    local_48 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s3 == 0) { goto IMP_ISP_Tuning_GetDrawBlock0x23c; }

    /* fragment 3: MemoryAccess */
    s1 = *(uint32_t *)((char *)s3 + 668);

    /* fragment 4: Branch */
    if (s1 == 0) { goto IMP_ISP_Tuning_GetDrawBlock0x23c; }

    /* fragment 5: Branch */
    s2 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_GetDrawBlock0x558; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s0 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetDrawBlock0x3fc; }

    /* fragment 8: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_GetDrawBlock0x178; }

IMP_ISP_Tuning_GetDrawBlock0x74:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    int _bc_v1_11 = v1 != v0;
    v0 = 1;
    if (_bc_v1_11) { goto IMP_ISP_Tuning_GetDrawBlock0x34c; }

    /* fragment 12: CallSetup */
    local_3c = v0;
    local_40 = 134217728 + 160;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetDrawBlock0x4a8; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 0);
    v1 = s0 << 4;
    s0 = s0 << 6;
    s0 = s0 - v1;
    a0 = s0 << 4;
    v1 = v0 << 2;
    v0 = v0 << 5;
    v0 = v1 + v0;
    s0 = a0 - s0;
    s0 = v0 + s0;
    v0 = s1 + s0;
    v0 = *(uint32_t *)((char *)v0 + 1184);
    s0 = s0 + 1192;
    s1 = s1 + s0;
    *(uint32_t *)((char *)s2 + 8) = v0;
    v1 = *(uint8_t *)((char *)s1 + 6);
    s0 = *(uint32_t *)((char *)s4 + 21400);
    *(uint8_t *)((char *)s2 + 22) = v1;
    v1 = *(uint8_t *)((char *)s1 + 7);
    *(uint8_t *)((char *)s2 + 23) = v1;
    v1 = *(uint8_t *)((char *)s1 + 8);

    /* fragment 15: Branch */
    *(uint8_t *)((char *)s2 + 24) = v1;
    if (s0 == 0) { goto IMP_ISP_Tuning_GetDrawBlock0x14c; }

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 17: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_GetDrawBlock0x148; }

    /* fragment 18: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 19480); /* jalr target resolved by relocation */

    /* fragment 19: Arithmetic */
    s0 = v0;

    /* fragment 20: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetDrawBlock0x310; }

IMP_ISP_Tuning_GetDrawBlock0x148:
    /* fragment 21: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_GetDrawBlock0x14c:
    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 23: Arithmetic */
    v0 = s0;

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetDrawBlock0x178:
    /* fragment 25: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    s5 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s5) + 4)) - 68, s6 - 19480, 64); /* jalr target resolved by relocation */

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 28: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetDrawBlock0x74; }

    /* fragment 29: CallSetup */
    s5 = *(uint32_t *)((char *)(s5) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s5 - 68, s6 - 19480); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetDrawBlock0x74; }

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(36); /* jalr target resolved by relocation */

    /* fragment 32: StackAccess */
    gp = local_30;
    v1 = s2;
    *(uint32_t *)((char *)s5 + -4) = v0;
    t0 = s2 + 32;

IMP_ISP_Tuning_GetDrawBlock0x1f0:
    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 121b44:	88670003 	lwl	a3,3(v1) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 121b48:	88660007 	lwl	a2,7(v1) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 121b4c:	8865000b 	lwl	a1,11(v1) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 121b50:	8864000f 	lwl	a0,15(v1) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 121b54:	98670000 	lwr	a3,0(v1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 121b58:	98660004 	lwr	a2,4(v1) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 121b5c:	98650008 	lwr	a1,8(v1) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 121b60:	9864000c 	lwr	a0,12(v1) */

    /* fragment 41: Arithmetic */
    v1 = v1 + 16;

    /* fragment 42: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 43: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_Tuning_GetDrawBlock0x1f0; }

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 121b80:	88640003 	lwl	a0,3(v1) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 121b84:	98640000 	lwr	a0,0(v1) */

    /* fragment 46: Branch */
    *(uint32_t *)((char *)v0 + 0) = a0;
    goto IMP_ISP_Tuning_GetDrawBlock0x74;

IMP_ISP_Tuning_GetDrawBlock0x23c:
    /* fragment 47: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4688;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19480;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 51: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 52: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 53: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetDrawBlock0x310:
    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 56: Arithmetic */
    v0 = s0;

    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetDrawBlock0x34c:
    /* fragment 58: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4691;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19480;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 62: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_GetDrawBlock0x14c;

IMP_ISP_Tuning_GetDrawBlock0x3fc:
    /* fragment 63: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4688;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19480;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 67: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_GetDrawBlock0x14c;

IMP_ISP_Tuning_GetDrawBlock0x4a8:
    /* fragment 68: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4700;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19480;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 25424;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 72: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_GetDrawBlock0x14c;

IMP_ISP_Tuning_GetDrawBlock0x558:
    /* fragment 73: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4688;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19480;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 77: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_GetDrawBlock0x14c;

    return (int32_t)v0;
}
