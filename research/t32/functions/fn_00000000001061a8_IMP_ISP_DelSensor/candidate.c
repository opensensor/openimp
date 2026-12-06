
int64_t IMP_ISP_DelSensor(uint32_t a0, uintptr_t a1)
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
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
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
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1038f8;

    /* fragment 1: StackAccess */
    local_54 = s3;
    s3 = *(uint32_t *)((char *)gp + -32636);
    local_48 = s0;
    local_30 = gp;
    s0 = *(uint32_t *)((char *)s3 + 21204);
    local_6c = ra;
    local_68 = s8;
    local_64 = s7;
    local_60 = s6;
    local_5c = s5;
    local_58 = s4;
    local_50 = s2;
    local_4c = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_DelSensor0x8a4; }

    /* fragment 3: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_DelSensor0x7f8; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s7 = a0;
    if (v0 == 0) { goto IMP_ISP_DelSensor0x74c; }

    /* fragment 6: MemoryAccess */
    s5 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s5 + 21400);

    /* fragment 7: Branch */
    v1 = s0;
    if (v0 != 0) { goto IMP_ISP_DelSensor0x4c8; }

IMP_ISP_DelSensor0x70:
    /* fragment 8: Arithmetic */
    s2 = s7 + 10;
    v0 = s2 << 2;
    v1 = v1 + v0;

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 < 3;

    /* fragment 10: Branch */
    int _bc_v0_10 = v0 == 0;
    v0 = s2 << 2;
    if (_bc_v0_10) { goto IMP_ISP_DelSensor0x340; }

    /* fragment 11: Arithmetic */
    v0 = s0 + v0;

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 2;

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_ISP_DelSensor0x410; }

IMP_ISP_DelSensor0xa0:
    /* fragment 14: CallSetup */
    local_38 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221749760 + 21508, &local_38); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_DelSensor0x5e4; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 2155085824 + 21510, s1); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    s4 = v0;

    /* fragment 18: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_DelSensor0x698; }

    /* fragment 19: CallSetup */
    s1 = s7 << 2;
    s8 = s7 << 4;
    s6 = s1 + s8;
    s6 = (s6 << 3) - s6;
    s6 = s0 + s6;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + (((s6 << 3) - s6) + 56)), 0, 116); /* jalr target resolved by relocation */

    /* fragment 20: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 176);

    /* fragment 21: Branch */
    gp = local_30;
    if (a0 == 0) { goto IMP_ISP_DelSensor0x14c; }

    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Free)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s6) + 176)); /* jalr target resolved by relocation */

    /* fragment 24: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s6 + 176) = 0;

IMP_ISP_DelSensor0x14c:
    /* fragment 25: Arithmetic */
    s6 = s1 + s8;
    v0 = s6 << 3;
    s6 = v0 - s6;
    s6 = s0 + s6;

    /* fragment 26: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 192);

    /* fragment 27: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31592);
    if (a0 == 0) { goto IMP_ISP_DelSensor0x188; }

    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Free)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s6) + 192)); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s6 + 192) = 0;

IMP_ISP_DelSensor0x188:
    /* fragment 31: Arithmetic */
    s6 = s1 + s8;
    v0 = s6 << 3;
    s6 = v0 - s6;
    s6 = s0 + s6;

    /* fragment 32: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 188);

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31592);
    if (a0 == 0) { goto IMP_ISP_DelSensor0x1c4; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Free)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s6) + 188)); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s6 + 188) = 0;

IMP_ISP_DelSensor0x1c4:
    /* fragment 37: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 792);

    /* fragment 38: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31592);
    if (a0 == 0) { goto IMP_ISP_DelSensor0x1f0; }

    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Free)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 792)); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s0 + 792) = 0;

IMP_ISP_DelSensor0x1f0:
    /* fragment 42: CallSetup */
    s1 = s1 + s8;
    s1 = ((s1 << 4) - s1) + s7;
    s1 = s1 << 2;
    s6 = s0 + s1;
    s6 = s6 + 1976;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s6 + 1976); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    s7 = s0 + s1;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s3) + 21204)) + 5760) = ((*(uint32_t *)((char *)(*(uint32_t *)((char *)(s3) + 21204)) + 5760)) - 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)ISP_MemoryFree)(s7 + 804, *(uint32_t *)((char *)(s7) + 932)); /* jalr target resolved by relocation */

    /* fragment 44: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21204);
    gp = local_30;
    *(uint32_t *)((char *)s7 + 932) = 0;
    v0 = *(uint32_t *)((char *)v0 + 5760);

    /* fragment 45: Branch */
    if (v0 == 0) { goto IMP_ISP_DelSensor0x2e4; }

IMP_ISP_DelSensor0x258:
    /* fragment 46: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31244);

IMP_ISP_DelSensor0x25c:
    /* fragment 47: CallSetup */
    s2 = s2 << 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s6); /* jalr target resolved by relocation */

    /* fragment 48: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21204);
    v1 = *(uint32_t *)((char *)s5 + 21400);
    gp = local_30;
    s2 = v0 + s2;
    v0 = 1;

    /* fragment 49: Branch */
    *(uint32_t *)((char *)s2 + 0) = v0;
    if (v1 == 0) { goto IMP_ISP_DelSensor0x308; }

    /* fragment 50: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 51: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_DelSensor0x2b0; }

    /* fragment 52: CallSetup */
    s0 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 - 68, a1 - 17108); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_DelSensor0x530; }

IMP_ISP_DelSensor0x2b0:
    /* fragment 54: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_DelSensor0x2b4:
    /* fragment 55: Arithmetic */
    v0 = s4;

    /* fragment 56: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_DelSensor0x2e4:
    /* fragment 57: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 5740);

    /* fragment 58: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (a1 == 0) { goto IMP_ISP_DelSensor0x25c; }

    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ISP_MemoryFree)(s0 + 5612); /* jalr target resolved by relocation */

    /* fragment 60: StackAccess */
    gp = local_30;

    /* fragment 61: Branch */
    *(uint32_t *)((char *)s0 + 5740) = 0;
    goto IMP_ISP_DelSensor0x258;

IMP_ISP_DelSensor0x308:
    /* fragment 62: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 63: Arithmetic */
    s4 = 0;
    v0 = s4;

    /* fragment 64: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_DelSensor0x340:
    /* fragment 65: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: StackAccess */
    gp = local_30;
    a0 = 4105;
    local_28 = a0;
    s4 = *(uint32_t *)((char *)gp + -32696);
    s8 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = 1792;
    s4 = s4 - 17108;
    s8 = s8 + 32544;
    a0 = a0 + 31252;
    local_24 = v1;
    local_14 = v1;
    local_40 = v1;
    a3 = s6 + 32536;
    a2 = 2;
    a1 = v0;
    local_1c = a0;
    local_20 = s4;
    a0 = 5;
    local_18 = s4;

    /* fragment 67: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29812;
    local_14 = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s6 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: Arithmetic */
    v0 = s2 << 2;
    v0 = s0 + v0;

    /* fragment 71: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 2;

    /* fragment 72: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_DelSensor0xa0; }

    /* fragment 73: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

IMP_ISP_DelSensor0x410:
    /* fragment 74: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: StackAccess */
    gp = local_30;
    a0 = 4105;
    local_28 = a0;
    s4 = *(uint32_t *)((char *)gp + -32696);
    s8 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = 1796;
    s4 = s4 - 17108;
    s8 = s8 + 32544;
    a0 = a0 + 31252;
    local_24 = v1;
    local_14 = v1;
    local_40 = v1;
    a3 = s6 + 32536;
    a2 = 2;
    a1 = v0;
    local_1c = a0;
    local_20 = s4;
    a0 = 5;
    local_18 = s4;

    /* fragment 76: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    local_14 = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29740;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s6 + 32536); /* jalr target resolved by relocation */

    /* fragment 79: Branch */
    gp = local_30;
    goto IMP_ISP_DelSensor0xa0;

IMP_ISP_DelSensor0x4c8:
    /* fragment 80: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 81: CallSetup */
    gp = local_30;
    s2 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s2) + 4)) - 68, s4 - 17108, 64); /* jalr target resolved by relocation */

    /* fragment 82: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 21400);

    /* fragment 83: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_DelSensor0x528; }

    /* fragment 84: CallSetup */
    s2 = *(uint32_t *)((char *)(s2) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s2 - 68, s4 - 17108); /* jalr target resolved by relocation */

    /* fragment 85: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_DelSensor0x578; }

IMP_ISP_DelSensor0x528:
    /* fragment 86: Branch */
    v1 = *(uint32_t *)((char *)(s3) + 21204);
    goto IMP_ISP_DelSensor0x70;

IMP_ISP_DelSensor0x530:
    /* fragment 87: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s0 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 88: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 89: Arithmetic */
    s4 = 0;
    v0 = s4;

    /* fragment 90: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_DelSensor0x578:
    /* fragment 91: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(116); /* jalr target resolved by relocation */

    /* fragment 92: StackAccess */
    gp = local_30;
    a0 = s1;
    *(uint32_t *)((char *)s2 + -4) = v0;
    t0 = s1 + 112;

IMP_ISP_DelSensor0x594:
    /* fragment 93: Unknown */
    /* unmatched fragment 93 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10673c:	88870003 	lwl	a3,3(a0) */

    /* fragment 94: Unknown */
    /* unmatched fragment 94 (Unknown): no deterministic matcher for Unknown */
    /* asm: 106740:	88860007 	lwl	a2,7(a0) */

    /* fragment 95: Unknown */
    /* unmatched fragment 95 (Unknown): no deterministic matcher for Unknown */
    /* asm: 106744:	8885000b 	lwl	a1,11(a0) */

    /* fragment 96: Unknown */
    /* unmatched fragment 96 (Unknown): no deterministic matcher for Unknown */
    /* asm: 106748:	8883000f 	lwl	v1,15(a0) */

    /* fragment 97: Unknown */
    /* unmatched fragment 97 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10674c:	98870000 	lwr	a3,0(a0) */

    /* fragment 98: Unknown */
    /* unmatched fragment 98 (Unknown): no deterministic matcher for Unknown */
    /* asm: 106750:	98860004 	lwr	a2,4(a0) */

    /* fragment 99: Unknown */
    /* unmatched fragment 99 (Unknown): no deterministic matcher for Unknown */
    /* asm: 106754:	98850008 	lwr	a1,8(a0) */

    /* fragment 100: Unknown */
    /* unmatched fragment 100 (Unknown): no deterministic matcher for Unknown */
    /* asm: 106758:	9883000c 	lwr	v1,12(a0) */

    /* fragment 101: Arithmetic */
    a0 = a0 + 16;

    /* fragment 102: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = v1;

    /* fragment 103: Branch */
    v0 = v0 + 16;
    if (a0 != t0) { goto IMP_ISP_DelSensor0x594; }

    /* fragment 104: Unknown */
    /* unmatched fragment 104 (Unknown): no deterministic matcher for Unknown */
    /* asm: 106778:	88850003 	lwl	a1,3(a0) */

    /* fragment 105: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 21204);

    /* fragment 106: Unknown */
    /* unmatched fragment 106 (Unknown): no deterministic matcher for Unknown */
    /* asm: 106780:	98850000 	lwr	a1,0(a0) */

    /* fragment 107: Branch */
    *(uint32_t *)((char *)v0 + 0) = a1;
    goto IMP_ISP_DelSensor0x70;

IMP_ISP_DelSensor0x5e4:
    /* fragment 108: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1804;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 109: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17108;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 111: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29680;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 112: Branch */
    s4 = -4087;
    goto IMP_ISP_DelSensor0x2b0;

IMP_ISP_DelSensor0x698:
    /* fragment 113: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1808;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 114: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17108;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 115: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 116: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29644;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 117: Branch */
    s4 = -4095;
    goto IMP_ISP_DelSensor0x2b0;

IMP_ISP_DelSensor0x74c:
    /* fragment 118: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1789;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 119: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17108;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 120: CallSetup */
    gp = local_30;
    s4 = -4084;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 121: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 122: Branch */
    goto IMP_ISP_DelSensor0x2b4;

IMP_ISP_DelSensor0x7f8:
    /* fragment 123: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1789;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 124: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17108;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 125: CallSetup */
    gp = local_30;
    s4 = -4087;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 126: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 127: Branch */
    goto IMP_ISP_DelSensor0x2b4;

IMP_ISP_DelSensor0x8a4:
    /* fragment 128: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1789;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 129: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17108;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 130: CallSetup */
    gp = local_30;
    s4 = -4088;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 131: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 132: Branch */
    goto IMP_ISP_DelSensor0x2b4;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
