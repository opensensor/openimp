
int64_t IMP_ISP_GetDefaultBinPath(uint32_t a0, uintptr_t a1)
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
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x10024c;

    /* fragment 1: StackAccess */
    local_d4 = s5;
    s5 = *(uint32_t *)((char *)gp + -32636);
    local_d0 = s4;
    local_30 = gp;
    s4 = *(uint32_t *)((char *)s5 + 21204);
    local_dc = ra;
    local_d8 = s6;
    local_cc = s3;
    local_c8 = s2;
    local_c4 = s1;
    local_c0 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s4 == 0) { goto IMP_ISP_GetDefaultBinPath0x550; }

    /* fragment 3: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_GetDefaultBinPath0x4bc; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s1 = a0;
    if (v0 == 0) { goto IMP_ISP_GetDefaultBinPath0x410; }

    /* fragment 6: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32636);
    s2 = *(uint32_t *)((char *)gp + -32696);
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 7: Branch */
    v1 = s4;
    if (v0 != 0) { goto IMP_ISP_GetDefaultBinPath0x1e8; }

IMP_ISP_GetDefaultBinPath0x6c:
    /* fragment 8: Arithmetic */
    v0 = s1 + 10;
    v0 = v0 << 2;
    v1 = v1 + v0;

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 == 0) { goto IMP_ISP_GetDefaultBinPath0x2b8; }

    /* fragment 11: CallSetup */
    local_3c = *(uint32_t *)((char *)(s0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s4) + 36), 3221487616 + 21547, &local_38); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    s1 = v0;

    /* fragment 13: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_GetDefaultBinPath0x364; }

    /* fragment 14: Arithmetic */
    s4 = (uintptr_t)&local_40;
    v0 = s4;
    a1 = s0 + 4;
    a3 = (uintptr_t)&local_c0;

IMP_ISP_GetDefaultBinPath0xc0:
    /* fragment 15: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);
    a2 = *(uint32_t *)((char *)v0 + 4);
    a0 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109920:	a8a30003 	swl	v1,3(a1) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109924:	b8a30000 	swr	v1,0(a1) */

    /* fragment 18: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 12);

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10992c:	a8a60007 	swl	a2,7(a1) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109930:	b8a60004 	swr	a2,4(a1) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109934:	a8a4000b 	swl	a0,11(a1) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109938:	b8a40008 	swr	a0,8(a1) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10993c:	a8a3000f 	swl	v1,15(a1) */

    /* fragment 24: Arithmetic */
    v0 = v0 + 16;

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109944:	b8a3000c 	swr	v1,12(a1) */

    /* fragment 26: Branch */
    a1 = a1 + 16;
    if (v0 != a3) { goto IMP_ISP_GetDefaultBinPath0xc0; }

    /* fragment 27: CallSetup */
    s2 = s2 - 17356;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_30;
    local_14 = 2207;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 28808); /* jalr target resolved by relocation */

    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 30: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_GetDefaultBinPath0x1b8; }

    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 32: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27708);
    if (v0 == 0) { goto IMP_ISP_GetDefaultBinPath0x18c; }

    /* fragment 33: CallSetup */
    s0 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 - 68, s2); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_GetDefaultBinPath0x18c; }

    /* fragment 35: CallSetup */
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s0 - 76, 0); /* jalr target resolved by relocation */

IMP_ISP_GetDefaultBinPath0x18c:
    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 37: Arithmetic */
    v0 = s1;

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GetDefaultBinPath0x1b8:
    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 40: Arithmetic */
    s1 = 0;
    v0 = s1;

    /* fragment 41: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GetDefaultBinPath0x1e8:
    /* fragment 42: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 43: CallSetup */
    gp = local_30;
    s6 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s6) + 4)) - 68, s2 - 17356, 64); /* jalr target resolved by relocation */

    /* fragment 44: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 45: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_GetDefaultBinPath0x244; }

    /* fragment 46: CallSetup */
    s6 = *(uint32_t *)((char *)(s6) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s6 - 68, s2 - 17356); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_GetDefaultBinPath0x24c; }

IMP_ISP_GetDefaultBinPath0x244:
    /* fragment 48: Branch */
    v1 = *(uint32_t *)((char *)(s5) + 21204);
    goto IMP_ISP_GetDefaultBinPath0x6c;

IMP_ISP_GetDefaultBinPath0x24c:
    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(132); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    gp = local_30;
    a0 = s0;
    *(uint32_t *)((char *)s6 + -4) = v0;
    t0 = s0 + 128;

IMP_ISP_GetDefaultBinPath0x268:
    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109abc:	88870003 	lwl	a3,3(a0) */

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109ac0:	88860007 	lwl	a2,7(a0) */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109ac4:	8885000b 	lwl	a1,11(a0) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109ac8:	8883000f 	lwl	v1,15(a0) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109acc:	98870000 	lwr	a3,0(a0) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109ad0:	98860004 	lwr	a2,4(a0) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109ad4:	98850008 	lwr	a1,8(a0) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109ad8:	9883000c 	lwr	v1,12(a0) */

    /* fragment 59: Arithmetic */
    a0 = a0 + 16;

    /* fragment 60: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = v1;

    /* fragment 61: Branch */
    v0 = v0 + 16;
    if (a0 != t0) { goto IMP_ISP_GetDefaultBinPath0x268; }

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109af8:	88850003 	lwl	a1,3(a0) */

    /* fragment 63: MemoryAccess */
    v1 = *(uint32_t *)((char *)s5 + 21204);

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109b00:	98850000 	lwr	a1,0(a0) */

    /* fragment 65: Branch */
    *(uint32_t *)((char *)v0 + 0) = a1;
    goto IMP_ISP_GetDefaultBinPath0x6c;

IMP_ISP_GetDefaultBinPath0x2b8:
    /* fragment 66: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = s2 - 17356;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = 2199;
    s0 = s0 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_24 = s1;
    local_14 = s1;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_18 = s2;
    local_14 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s0;
    v1 = v1 - 28924;
    local_1c = v1;

IMP_ISP_GetDefaultBinPath0x348:
    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    s1 = -4087;
    goto IMP_ISP_GetDefaultBinPath0x18c;

IMP_ISP_GetDefaultBinPath0x364:
    /* fragment 72: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = 2205;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = s2 - 17356;
    s0 = s0 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s2;
    local_18 = s2;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 76: Branch */
    s1 = -4095;
    goto IMP_ISP_GetDefaultBinPath0x18c;

IMP_ISP_GetDefaultBinPath0x410:
    /* fragment 77: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2196;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 81: Branch */
    s1 = -4084;
    goto IMP_ISP_GetDefaultBinPath0x18c;

IMP_ISP_GetDefaultBinPath0x4bc:
    /* fragment 82: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2196;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 85: StackAccess */
    gp = local_30;
    local_18 = s0;
    local_14 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s1;
    v1 = v1 - 30856;

    /* fragment 86: Branch */
    local_1c = v1;
    goto IMP_ISP_GetDefaultBinPath0x348;

IMP_ISP_GetDefaultBinPath0x550:
    /* fragment 87: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2196;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 91: Branch */
    s1 = -4088;
    goto IMP_ISP_GetDefaultBinPath0x18c;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
