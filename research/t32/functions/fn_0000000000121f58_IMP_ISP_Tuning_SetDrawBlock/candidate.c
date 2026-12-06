
int32_t IMP_ISP_Tuning_SetDrawBlock(uint32_t a0, uintptr_t a1)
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
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xe7b48;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_50 = s2;
    s2 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_64 = ra;
    local_60 = s6;
    local_5c = s5;
    local_58 = s4;
    local_54 = s3;
    local_4c = s1;
    local_48 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0x2d8; }

    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 668);

    /* fragment 4: Branch */
    if (s0 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0x2d8; }

    /* fragment 5: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0x654; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0x4f8; }

    /* fragment 8: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 9: Branch */
    s6 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetDrawBlock0x214; }

IMP_ISP_Tuning_SetDrawBlock0x74:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    if (v1 != v0) { goto IMP_ISP_Tuning_SetDrawBlock0x448; }

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);
    a0 = 1;

    /* fragment 13: Branch */
    if (v0 == a0) { goto IMP_ISP_Tuning_SetDrawBlock0x1e4; }

    /* fragment 14: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0x1e4; }

    /* fragment 15: Arithmetic */
    a0 = 2;

    /* fragment 16: Branch */
    if (v0 == a0) { goto IMP_ISP_Tuning_SetDrawBlock0x1e4; }

    /* fragment 17: Branch */
    if (v0 == v1) { goto IMP_ISP_Tuning_SetDrawBlock0x1d0; }

IMP_ISP_Tuning_SetDrawBlock0xb0:
    /* fragment 18: Arithmetic */
    v1 = s3 << 6;

IMP_ISP_Tuning_SetDrawBlock0xb4:
    /* fragment 19: Arithmetic */
    v0 = s3 << 4;
    v0 = v1 - v0;
    v1 = v0 << 4;
    v0 = v1 - v0;
    v0 = v0 + 1176;
    v1 = s1;
    v0 = s0 + v0;
    t0 = s1 + 32;

IMP_ISP_Tuning_SetDrawBlock0xd4:
    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12202c:	88670003 	lwl	a3,3(v1) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122030:	88660007 	lwl	a2,7(v1) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122034:	8865000b 	lwl	a1,11(v1) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122038:	8864000f 	lwl	a0,15(v1) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12203c:	98670000 	lwr	a3,0(v1) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122040:	98660004 	lwr	a2,4(v1) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122044:	9864000c 	lwr	a0,12(v1) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122048:	98650008 	lwr	a1,8(v1) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12204c:	a8470003 	swl	a3,3(v0) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122050:	b8470000 	swr	a3,0(v0) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122054:	a8460007 	swl	a2,7(v0) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122058:	b8460004 	swr	a2,4(v0) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12205c:	a845000b 	swl	a1,11(v0) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122060:	b8450008 	swr	a1,8(v0) */

    /* fragment 34: Arithmetic */
    v1 = v1 + 16;

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122068:	a844000f 	swl	a0,15(v0) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12206c:	b844000c 	swr	a0,12(v0) */

    /* fragment 37: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_Tuning_SetDrawBlock0xd4; }

    /* fragment 38: CallSetup */
    local_3c = 0;
    local_40 = 134217728 + 160;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetDrawBlock0x5a4; }

    /* fragment 40: MemoryAccess */
    s0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 41: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0x1a4; }

    /* fragment 42: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 43: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0x1a0; }

    /* fragment 44: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 19508); /* jalr target resolved by relocation */

    /* fragment 45: Arithmetic */
    s0 = v0;

    /* fragment 46: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0x3ac; }

IMP_ISP_Tuning_SetDrawBlock0x1a0:
    /* fragment 47: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetDrawBlock0x1a4:
    /* fragment 48: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetDrawBlock0x1a8:
    /* fragment 49: Arithmetic */
    v0 = s0;

    /* fragment 50: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetDrawBlock0x1d0:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0x3e8; }

IMP_ISP_Tuning_SetDrawBlock0x1e4:
    /* fragment 53: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 12);

    /* fragment 54: Branch */
    a0 = s1 + 22;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0xb0; }

    /* fragment 55: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 8);

    /* fragment 56: Branch */
    v1 = s3 << 6;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetDrawBlock0xb4; }

    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_Tuning_DumpMask)(a0); /* jalr target resolved by relocation */

    /* fragment 58: Branch */
    gp = local_30;
    goto IMP_ISP_Tuning_SetDrawBlock0xb0;

IMP_ISP_Tuning_SetDrawBlock0x214:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    s5 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s5) + 4)) - 68, s6 - 19508, 64); /* jalr target resolved by relocation */

    /* fragment 61: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 62: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetDrawBlock0x74; }

    /* fragment 63: CallSetup */
    s5 = *(uint32_t *)((char *)(s5) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s5 - 68, s6 - 19508); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetDrawBlock0x74; }

    /* fragment 65: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(36); /* jalr target resolved by relocation */

    /* fragment 66: StackAccess */
    gp = local_30;
    v1 = s1;
    *(uint32_t *)((char *)s5 + -4) = v0;
    t0 = s1 + 32;

IMP_ISP_Tuning_SetDrawBlock0x28c:
    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1221e4:	88670003 	lwl	a3,3(v1) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1221e8:	88660007 	lwl	a2,7(v1) */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1221ec:	8865000b 	lwl	a1,11(v1) */

    /* fragment 70: Unknown */
    /* unmatched fragment 70 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1221f0:	8864000f 	lwl	a0,15(v1) */

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1221f4:	98670000 	lwr	a3,0(v1) */

    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1221f8:	98660004 	lwr	a2,4(v1) */

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1221fc:	98650008 	lwr	a1,8(v1) */

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122200:	9864000c 	lwr	a0,12(v1) */

    /* fragment 75: Arithmetic */
    v1 = v1 + 16;

    /* fragment 76: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 77: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_Tuning_SetDrawBlock0x28c; }

    /* fragment 78: Unknown */
    /* unmatched fragment 78 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122220:	88640003 	lwl	a0,3(v1) */

    /* fragment 79: Unknown */
    /* unmatched fragment 79 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122224:	98640000 	lwr	a0,0(v1) */

    /* fragment 80: Branch */
    *(uint32_t *)((char *)v0 + 0) = a0;
    goto IMP_ISP_Tuning_SetDrawBlock0x74;

IMP_ISP_Tuning_SetDrawBlock0x2d8:
    /* fragment 81: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4758;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19508;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 85: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 86: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 87: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetDrawBlock0x3ac:
    /* fragment 88: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 89: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 90: Arithmetic */
    v0 = s0;

    /* fragment 91: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetDrawBlock0x3e8:
    /* fragment 92: CallSetup */
    s0 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 25384;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 19508;
    local_14 = 4782;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 32536); /* jalr target resolved by relocation */

    /* fragment 94: Branch */
    goto IMP_ISP_Tuning_SetDrawBlock0x1a8;

IMP_ISP_Tuning_SetDrawBlock0x448:
    /* fragment 95: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4761;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19508;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 97: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_SetDrawBlock0x1a4;

IMP_ISP_Tuning_SetDrawBlock0x4f8:
    /* fragment 100: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4758;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19508;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 102: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 103: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 104: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_SetDrawBlock0x1a4;

IMP_ISP_Tuning_SetDrawBlock0x5a4:
    /* fragment 105: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4800;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 106: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19508;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 107: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 108: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 25424;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 109: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_SetDrawBlock0x1a4;

IMP_ISP_Tuning_SetDrawBlock0x654:
    /* fragment 110: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4758;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 111: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19508;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 112: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 113: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 114: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_SetDrawBlock0x1a4;

    return (int32_t)v0;
}
