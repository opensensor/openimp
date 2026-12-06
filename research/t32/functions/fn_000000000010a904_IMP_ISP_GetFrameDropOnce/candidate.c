
int64_t IMP_ISP_GetFrameDropOnce(uint32_t a0, uintptr_t a1)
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
    uint32_t local_5c = 0;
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
    uint32_t s0 = 0;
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
    gp = 0xff19c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_68 = s1;
    s1 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_7c = ra;
    local_78 = s5;
    local_74 = s4;
    local_70 = s3;
    local_6c = s2;
    local_64 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == 0) { goto IMP_ISP_GetFrameDropOnce0x470; }

    /* fragment 3: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_GetFrameDropOnce0x3c4; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_GetFrameDropOnce0x318; }

    /* fragment 6: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_GetFrameDropOnce0x1a4; }

IMP_ISP_GetFrameDropOnce0x64:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 36), 3221487616 + 21710, &local_38); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    s1 = v0;

    /* fragment 10: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_GetFrameDropOnce0x268; }

    /* fragment 11: Arithmetic */
    v1 = (uintptr_t)&local_3c;
    v0 = s0;
    a3 = (uintptr_t)&local_5c;

IMP_ISP_GetFrameDropOnce0x98:
    /* fragment 12: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 0);
    a0 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a9a8:	a8460003 	swl	a2,3(v0) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a9ac:	b8460000 	swr	a2,0(v0) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a9b0:	a8440007 	swl	a0,7(v0) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a9b4:	b8440004 	swr	a0,4(v0) */

    /* fragment 17: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a9bc:	a845000b 	swl	a1,11(v0) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a9c0:	b8450008 	swr	a1,8(v0) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a9c4:	a844000f 	swl	a0,15(v0) */

    /* fragment 21: Arithmetic */
    v1 = v1 + 16;

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a9cc:	b844000c 	swr	a0,12(v0) */

    /* fragment 23: Branch */
    v0 = v0 + 16;
    if (v1 != a3) { goto IMP_ISP_GetFrameDropOnce0x98; }

    /* fragment 24: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 0);
    v1 = s0 + 4;
    s0 = s0 + 40;

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a9e4:	a8440003 	swl	a0,3(v0) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a9e8:	b8440000 	swr	a0,0(v0) */

    /* fragment 27: Arithmetic */
    a0 = 15;

IMP_ISP_GetFrameDropOnce0xec:
    /* fragment 28: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 0);
    v0 = v0 < 16;

    /* fragment 29: Branch */
    if (v0 != 0) { goto IMP_ISP_GetFrameDropOnce0x100; }

    /* fragment 30: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = a0;

IMP_ISP_GetFrameDropOnce0x100:
    /* fragment 31: Arithmetic */
    v1 = v1 + 12;

    /* fragment 32: Branch */
    v0 = *(uint32_t *)((char *)(s2) + 21400);
    if (v1 != s0) { goto IMP_ISP_GetFrameDropOnce0xec; }

    /* fragment 33: Branch */
    int _bc_v0_33 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_33) { goto IMP_ISP_GetFrameDropOnce0x178; }

    /* fragment 34: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 35: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_GetFrameDropOnce0x150; }

    /* fragment 36: CallSetup */
    s0 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 - 68, a1 - 17460); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_GetFrameDropOnce0x150; }

    /* fragment 38: CallSetup */
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s0 - 76, 0); /* jalr target resolved by relocation */

IMP_ISP_GetFrameDropOnce0x150:
    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 40: Arithmetic */
    v0 = s1;

    /* fragment 41: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GetFrameDropOnce0x178:
    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 43: Arithmetic */
    s1 = 0;
    v0 = s1;

    /* fragment 44: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GetFrameDropOnce0x1a4:
    /* fragment 45: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 46: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 17460, 64); /* jalr target resolved by relocation */

    /* fragment 47: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 48: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_GetFrameDropOnce0x64; }

    /* fragment 49: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 17460); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_GetFrameDropOnce0x64; }

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(36); /* jalr target resolved by relocation */

    /* fragment 52: StackAccess */
    gp = local_30;
    v1 = s0;
    *(uint32_t *)((char *)s4 + -4) = v0;
    t0 = s0 + 32;

IMP_ISP_GetFrameDropOnce0x21c:
    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10ab20:	88670003 	lwl	a3,3(v1) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10ab24:	88660007 	lwl	a2,7(v1) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10ab28:	8865000b 	lwl	a1,11(v1) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10ab2c:	8864000f 	lwl	a0,15(v1) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10ab30:	98670000 	lwr	a3,0(v1) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10ab34:	98660004 	lwr	a2,4(v1) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10ab38:	98650008 	lwr	a1,8(v1) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10ab3c:	9864000c 	lwr	a0,12(v1) */

    /* fragment 61: Arithmetic */
    v1 = v1 + 16;

    /* fragment 62: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 63: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_GetFrameDropOnce0x21c; }

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10ab5c:	88640003 	lwl	a0,3(v1) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10ab60:	98640000 	lwr	a0,0(v1) */

    /* fragment 66: Branch */
    *(uint32_t *)((char *)v0 + 0) = a0;
    goto IMP_ISP_GetFrameDropOnce0x64;

IMP_ISP_GetFrameDropOnce0x268:
    /* fragment 67: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2311;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17460;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28764;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    s1 = -4095;
    goto IMP_ISP_GetFrameDropOnce0x150;

IMP_ISP_GetFrameDropOnce0x318:
    /* fragment 72: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2307;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17460;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 76: Branch */
    s1 = -4084;
    goto IMP_ISP_GetFrameDropOnce0x150;

IMP_ISP_GetFrameDropOnce0x3c4:
    /* fragment 77: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2307;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17460;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 81: Branch */
    s1 = -4087;
    goto IMP_ISP_GetFrameDropOnce0x150;

IMP_ISP_GetFrameDropOnce0x470:
    /* fragment 82: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2307;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17460;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 86: Branch */
    s1 = -4088;
    goto IMP_ISP_GetFrameDropOnce0x150;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
