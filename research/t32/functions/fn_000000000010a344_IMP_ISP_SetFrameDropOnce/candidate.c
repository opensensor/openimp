
int32_t IMP_ISP_SetFrameDropOnce(uint32_t a0, uintptr_t a1)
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
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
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
    gp = 0xff75c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_6c = s2;
    s2 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_7c = ra;
    local_78 = s5;
    local_74 = s4;
    local_70 = s3;
    local_68 = s1;
    local_64 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 == 0) { goto IMP_ISP_SetFrameDropOnce0x514; }

    /* fragment 3: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_SetFrameDropOnce0x468; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_SetFrameDropOnce0x30c; }

    /* fragment 6: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_SetFrameDropOnce0x174; }

IMP_ISP_SetFrameDropOnce0x64:
    /* fragment 8: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 4);
    v0 = v0 < 16;

    /* fragment 9: Branch */
    if (v0 == 0) { goto IMP_ISP_SetFrameDropOnce0x238; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 16);
    v0 = v0 < 16;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_ISP_SetFrameDropOnce0x23c; }

    /* fragment 12: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 28);
    v0 = v0 < 16;

    /* fragment 13: Branch */
    a1 = s0;
    if (v0 == 0) { goto IMP_ISP_SetFrameDropOnce0x23c; }

    /* fragment 14: Arithmetic */
    v0 = (uintptr_t)&local_3c;
    t0 = s0 + 32;

IMP_ISP_SetFrameDropOnce0x9c:
    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a3e0:	88a70003 	lwl	a3,3(a1) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a3e4:	88a60007 	lwl	a2,7(a1) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a3e8:	88a4000b 	lwl	a0,11(a1) */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a3ec:	88a3000f 	lwl	v1,15(a1) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a3f0:	98a70000 	lwr	a3,0(a1) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a3f4:	98a60004 	lwr	a2,4(a1) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a3f8:	98a40008 	lwr	a0,8(a1) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a3fc:	98a3000c 	lwr	v1,12(a1) */

    /* fragment 23: Arithmetic */
    a1 = a1 + 16;

    /* fragment 24: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a0;
    *(uint32_t *)((char *)v0 + 12) = v1;

    /* fragment 25: Branch */
    v0 = v0 + 16;
    if (a1 != t0) { goto IMP_ISP_SetFrameDropOnce0x9c; }

    /* fragment 26: CallSetup */
    *(uint32_t *)((char *)v0 + 0) = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 36), 3221487616 + 21709, &local_38); /* jalr target resolved by relocation */

    /* fragment 27: Arithmetic */
    s0 = v0;

    /* fragment 28: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetFrameDropOnce0x3b8; }

    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 30: Branch */
    int _bc_v0_30 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_30) { goto IMP_ISP_SetFrameDropOnce0x14c; }

    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 32: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_SetFrameDropOnce0x14c; }

    /* fragment 33: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 17432); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetFrameDropOnce0x14c; }

    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

IMP_ISP_SetFrameDropOnce0x14c:
    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 37: Arithmetic */
    v0 = s0;

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetFrameDropOnce0x174:
    /* fragment 39: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 40: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 17432, 64); /* jalr target resolved by relocation */

    /* fragment 41: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 42: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_SetFrameDropOnce0x64; }

    /* fragment 43: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 17432); /* jalr target resolved by relocation */

    /* fragment 44: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetFrameDropOnce0x64; }

    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(36); /* jalr target resolved by relocation */

    /* fragment 46: StackAccess */
    gp = local_30;
    v1 = s0;
    *(uint32_t *)((char *)s4 + -4) = v0;
    t0 = s0 + 32;

IMP_ISP_SetFrameDropOnce0x1ec:
    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a530:	88670003 	lwl	a3,3(v1) */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a534:	88660007 	lwl	a2,7(v1) */

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a538:	8865000b 	lwl	a1,11(v1) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a53c:	8864000f 	lwl	a0,15(v1) */

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a540:	98670000 	lwr	a3,0(v1) */

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a544:	98660004 	lwr	a2,4(v1) */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a548:	98650008 	lwr	a1,8(v1) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a54c:	9864000c 	lwr	a0,12(v1) */

    /* fragment 55: Arithmetic */
    v1 = v1 + 16;

    /* fragment 56: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 57: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_SetFrameDropOnce0x1ec; }

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a56c:	88640003 	lwl	a0,3(v1) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a570:	98640000 	lwr	a0,0(v1) */

    /* fragment 60: Branch */
    *(uint32_t *)((char *)v0 + 0) = a0;
    goto IMP_ISP_SetFrameDropOnce0x64;

IMP_ISP_SetFrameDropOnce0x238:
    /* fragment 61: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

IMP_ISP_SetFrameDropOnce0x23c:
    /* fragment 62: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2290;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17432;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28724;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 66: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 67: Arithmetic */
    s0 = -4092;
    v0 = s0;

    /* fragment 68: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetFrameDropOnce0x30c:
    /* fragment 69: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2285;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17432;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 73: Branch */
    s0 = -4084;
    goto IMP_ISP_SetFrameDropOnce0x14c;

IMP_ISP_SetFrameDropOnce0x3b8:
    /* fragment 74: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2295;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17432;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28676;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 78: Branch */
    s0 = -4095;
    goto IMP_ISP_SetFrameDropOnce0x14c;

IMP_ISP_SetFrameDropOnce0x468:
    /* fragment 79: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2285;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17432;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 83: Branch */
    s0 = -4087;
    goto IMP_ISP_SetFrameDropOnce0x14c;

IMP_ISP_SetFrameDropOnce0x514:
    /* fragment 84: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2285;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17432;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    s0 = -4088;
    goto IMP_ISP_SetFrameDropOnce0x14c;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
