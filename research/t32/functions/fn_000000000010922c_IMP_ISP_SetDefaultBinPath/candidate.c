
int32_t IMP_ISP_SetDefaultBinPath(uint32_t a0, uintptr_t a1)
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
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x100874;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    local_48 = s2;
    local_64 = ra;
    local_60 = s8;
    local_5c = s7;
    local_58 = s6;
    local_54 = s5;
    local_50 = s4;
    local_4c = s3;
    local_44 = s1;
    local_40 = s0;

    /* fragment 2: Branch */
    s2 = *(uint32_t *)((char *)(v0) + 21204);
    if (a1 == 0) { goto IMP_ISP_SetDefaultBinPath0x578; }

    /* fragment 3: Arithmetic */
    v0 = a0 < 4;

    /* fragment 4: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_SetDefaultBinPath0x41c; }

    /* fragment 5: MemoryAccess */
    s5 = *(uint32_t *)((char *)gp + -32636);
    s4 = a1;
    v0 = *(uint32_t *)((char *)s5 + 21400);

    /* fragment 6: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_SetDefaultBinPath0x320; }

IMP_ISP_SetDefaultBinPath0x68:
    /* fragment 7: Arithmetic */
    v0 = s3 + 10;
    v0 = v0 << 2;
    v0 = s2 + v0;

    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);
    v0 = 1;

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == v0) { goto IMP_ISP_SetDefaultBinPath0x158; }

    /* fragment 10: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 17328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2179;
    s0 = s0 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_24 = s2;
    local_14 = s2;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_30;
    s6 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29048;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

IMP_ISP_SetDefaultBinPath0x124:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetDefaultBinPath0x128:
    /* fragment 15: Arithmetic */
    v0 = s6;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetDefaultBinPath0x158:
    /* fragment 17: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    s0 = s4 + 4;
    t9 = t9 + 4432;
    v0 = (uintptr_t)JZ_ISP_BinCheck_isra_0(s4 + 4);

    /* fragment 18: Arithmetic */
    s6 = v0;

    /* fragment 19: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetDefaultBinPath0x4cc; }

    /* fragment 20: Arithmetic */
    s7 = s3 << 2;
    s8 = s3 << 4;
    a0 = s7 + s8;

    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 0);
    v1 = a0 << 4;
    a0 = v1 - a0;
    a0 = a0 + s3;
    v1 = v0 << 7;
    v0 = a0 << 2;
    v0 = v1 + v0;
    v0 = s2 + v0;
    a0 = s0;
    v0 = v0 + 952;
    t0 = s4 + 132;

IMP_ISP_SetDefaultBinPath0x1b0:
    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1093dc:	88870003 	lwl	a3,3(a0) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1093e0:	88860007 	lwl	a2,7(a0) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1093e4:	8885000b 	lwl	a1,11(a0) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1093e8:	8883000f 	lwl	v1,15(a0) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1093ec:	98870000 	lwr	a3,0(a0) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1093f0:	98860004 	lwr	a2,4(a0) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1093f4:	9883000c 	lwr	v1,12(a0) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1093f8:	98850008 	lwr	a1,8(a0) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1093fc:	a8470003 	swl	a3,3(v0) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109400:	b8470000 	swr	a3,0(v0) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109404:	a8460007 	swl	a2,7(v0) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109408:	b8460004 	swr	a2,4(v0) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10940c:	a845000b 	swl	a1,11(v0) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109410:	b8450008 	swr	a1,8(v0) */

    /* fragment 36: Arithmetic */
    a0 = a0 + 16;

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109418:	a843000f 	swl	v1,15(v0) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10941c:	b843000c 	swr	v1,12(v0) */

    /* fragment 39: Branch */
    v0 = v0 + 16;
    if (a0 != t0) { goto IMP_ISP_SetDefaultBinPath0x1b0; }

    /* fragment 40: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 17328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    t0 = 2185;
    local_24 = t0;
    local_14 = t0;
    local_3c = t0;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    local_38 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s0 + 32536); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_30;
    s7 = s7 + s8;
    s8 = s7 << 4;
    s7 = s8 - s7;
    s3 = s7 + s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 43: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 0);
    gp = local_30;
    s3 = s3 << 2;
    a0 = a0 << 7;
    s3 = a0 + s3;
    a0 = *(uint32_t *)((char *)gp + -32696);
    t0 = local_3c;
    v1 = local_38;
    s2 = s2 + s3;
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 28952;
    s2 = s2 + 952;
    local_1c = a0;
    a1 = v0;
    local_20 = s2;
    local_18 = s1;
    local_14 = t0;
    local_10 = v1;
    a3 = s0 + 32536;
    a2 = 2;

    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(5); /* jalr target resolved by relocation */

    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 21400);

    /* fragment 46: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_SetDefaultBinPath0x3e4; }

    /* fragment 47: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 48: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27708);
    if (v0 == 0) { goto IMP_ISP_SetDefaultBinPath0x124; }

    /* fragment 49: CallSetup */
    s0 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 - 68, s1); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetDefaultBinPath0x124; }

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s0 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    s6 = 0;
    goto IMP_ISP_SetDefaultBinPath0x124;

IMP_ISP_SetDefaultBinPath0x320:
    /* fragment 53: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 54: CallSetup */
    gp = local_30;
    s0 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s0) + 4)) - 68, s1 - 17328, 64); /* jalr target resolved by relocation */

    /* fragment 55: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 21400);

    /* fragment 56: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_SetDefaultBinPath0x68; }

    /* fragment 57: CallSetup */
    s0 = *(uint32_t *)((char *)(s0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 - 68, s1 - 17328); /* jalr target resolved by relocation */

    /* fragment 58: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetDefaultBinPath0x68; }

    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(132); /* jalr target resolved by relocation */

    /* fragment 60: StackAccess */
    gp = local_30;
    v1 = s4;
    *(uint32_t *)((char *)s0 + -4) = v0;
    t0 = s4 + 128;

IMP_ISP_SetDefaultBinPath0x398:
    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1095c4:	88670003 	lwl	a3,3(v1) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1095c8:	88660007 	lwl	a2,7(v1) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1095cc:	8865000b 	lwl	a1,11(v1) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1095d0:	8864000f 	lwl	a0,15(v1) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1095d4:	98670000 	lwr	a3,0(v1) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1095d8:	98660004 	lwr	a2,4(v1) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1095dc:	98650008 	lwr	a1,8(v1) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1095e0:	9864000c 	lwr	a0,12(v1) */

    /* fragment 69: Arithmetic */
    v1 = v1 + 16;

    /* fragment 70: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 71: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_SetDefaultBinPath0x398; }

    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109600:	88640003 	lwl	a0,3(v1) */

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109604:	98640000 	lwr	a0,0(v1) */

    /* fragment 74: Branch */
    *(uint32_t *)((char *)v0 + 0) = a0;
    goto IMP_ISP_SetDefaultBinPath0x68;

IMP_ISP_SetDefaultBinPath0x3e4:
    /* fragment 75: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 76: Arithmetic */
    s6 = 0;
    v0 = s6;

    /* fragment 77: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetDefaultBinPath0x41c:
    /* fragment 78: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2176;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17328;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_30;
    s6 = -4084;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 82: Branch */
    goto IMP_ISP_SetDefaultBinPath0x128;

IMP_ISP_SetDefaultBinPath0x4cc:
    /* fragment 83: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 17328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_30;
    local_28 = 4106;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2183;
    s0 = s0 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_24 = s2;
    local_14 = s2;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_30;
    s6 = -4086;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28984;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 87: Branch */
    goto IMP_ISP_SetDefaultBinPath0x128;

IMP_ISP_SetDefaultBinPath0x578:
    /* fragment 88: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2176;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17328;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_30;
    s6 = -4087;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 92: Branch */
    goto IMP_ISP_SetDefaultBinPath0x128;

IMPISP_API_Strat:
    ;
JZ_ISP_BinCheck_isra_0:
    ;
    return (int32_t)v0;
}
