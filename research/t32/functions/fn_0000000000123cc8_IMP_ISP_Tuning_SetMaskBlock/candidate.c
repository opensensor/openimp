
int32_t IMP_ISP_Tuning_SetMaskBlock(uint32_t a0, uintptr_t a1)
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
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xe5dd8;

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
    if (s3 == 0) { goto IMP_ISP_Tuning_SetMaskBlock0x29c; }

    /* fragment 3: MemoryAccess */
    s1 = *(uint32_t *)((char *)s3 + 668);

    /* fragment 4: Branch */
    if (s1 == 0) { goto IMP_ISP_Tuning_SetMaskBlock0x29c; }

    /* fragment 5: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetMaskBlock0x5b8; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s2 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetMaskBlock0x45c; }

    /* fragment 8: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 9: Branch */
    s6 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetMaskBlock0x1e0; }

IMP_ISP_Tuning_SetMaskBlock0x74:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    if (v1 != v0) { goto IMP_ISP_Tuning_SetMaskBlock0x3ac; }

    /* fragment 12: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 2);

    /* fragment 13: Branch */
    if (v0 != 0) { goto IMP_ISP_Tuning_SetMaskBlock0x1c0; }

IMP_ISP_Tuning_SetMaskBlock0x90:
    /* fragment 14: MemoryAccess */
    a0 = *(uint8_t *)((char *)s0 + 1);
    v1 = *(uint8_t *)((char *)s0 + 0);

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d60:	8a090003 	lwl	t1,3(s0) */

    /* fragment 16: Arithmetic */
    v0 = s2 << 5;
    v1 = v1 * a0;
    a0 = s2 << 8;

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d70:	8a080007 	lwl	t0,7(s0) */

    /* fragment 18: Arithmetic */
    v0 = v0 + a0;

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d78:	9a090000 	lwr	t1,0(s0) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d7c:	8a07000b 	lwl	a3,11(s0) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d80:	8a06000f 	lwl	a2,15(s0) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d84:	8a050013 	lwl	a1,19(s0) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d88:	8a040017 	lwl	a0,23(s0) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d8c:	9a080004 	lwr	t0,4(s0) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d90:	9a070008 	lwr	a3,8(s0) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d94:	9a06000c 	lwr	a2,12(s0) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d98:	9a050010 	lwr	a1,16(s0) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123d9c:	9a040014 	lwr	a0,20(s0) */

    /* fragment 29: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -26960);
    t2 = v1 << 3;
    v1 = v1 << 5;
    v1 = v1 - t2;
    v0 = v1 + v0;
    v0 = v0 + 24;
    v0 = s1 + v0;

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123dbc:	a8490003 	swl	t1,3(v0) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123dc0:	b8490000 	swr	t1,0(v0) */

    /* fragment 32: CallSetup */
    local_3c = 0;
    local_40 = 134217728 + 116;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 664), 3222274048 + 21607, &local_38, a3); /* jalr target resolved by relocation */

    /* fragment 33: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetMaskBlock0x508; }

    /* fragment 34: MemoryAccess */
    s0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 35: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetMaskBlock0x194; }

    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 37: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetMaskBlock0x190; }

    /* fragment 38: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 19648); /* jalr target resolved by relocation */

    /* fragment 39: Arithmetic */
    s0 = v0;

    /* fragment 40: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetMaskBlock0x370; }

IMP_ISP_Tuning_SetMaskBlock0x190:
    /* fragment 41: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetMaskBlock0x194:
    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 43: Arithmetic */
    v0 = s0;

    /* fragment 44: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetMaskBlock0x1c0:
    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 46: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetMaskBlock0x90; }

    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_Tuning_DumpMask)(s0 + 16); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    gp = local_30;
    goto IMP_ISP_Tuning_SetMaskBlock0x90;

IMP_ISP_Tuning_SetMaskBlock0x1e0:
    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    s5 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s5) + 4)) - 68, s6 - 19648, 64); /* jalr target resolved by relocation */

    /* fragment 51: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 52: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetMaskBlock0x74; }

    /* fragment 53: CallSetup */
    s5 = *(uint32_t *)((char *)(s5) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s5 - 68, s6 - 19648); /* jalr target resolved by relocation */

    /* fragment 54: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetMaskBlock0x74; }

    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(24); /* jalr target resolved by relocation */

    /* fragment 56: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s5 + -4) = v0;

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f18:	8a080003 	lwl	t0,3(s0) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f1c:	8a070007 	lwl	a3,7(s0) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f20:	8a06000b 	lwl	a2,11(s0) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f24:	8a05000f 	lwl	a1,15(s0) */

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f28:	8a040013 	lwl	a0,19(s0) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f2c:	8a030017 	lwl	v1,23(s0) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f30:	9a080000 	lwr	t0,0(s0) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f34:	9a070004 	lwr	a3,4(s0) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f38:	9a060008 	lwr	a2,8(s0) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f3c:	9a05000c 	lwr	a1,12(s0) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f40:	9a040010 	lwr	a0,16(s0) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 123f44:	9a030014 	lwr	v1,20(s0) */

    /* fragment 69: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = t0;
    *(uint32_t *)((char *)v0 + 4) = a3;
    *(uint32_t *)((char *)v0 + 8) = a2;
    *(uint32_t *)((char *)v0 + 12) = a1;
    *(uint32_t *)((char *)v0 + 16) = a0;

    /* fragment 70: Branch */
    *(uint32_t *)((char *)v0 + 20) = v1;
    goto IMP_ISP_Tuning_SetMaskBlock0x74;

IMP_ISP_Tuning_SetMaskBlock0x29c:
    /* fragment 71: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4920;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19648;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 75: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 76: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 77: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetMaskBlock0x370:
    /* fragment 78: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 79: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 80: Arithmetic */
    v0 = s0;

    /* fragment 81: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetMaskBlock0x3ac:
    /* fragment 82: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4923;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19648;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 86: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_SetMaskBlock0x194;

IMP_ISP_Tuning_SetMaskBlock0x45c:
    /* fragment 87: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4920;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19648;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 91: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_SetMaskBlock0x194;

IMP_ISP_Tuning_SetMaskBlock0x508:
    /* fragment 92: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4937;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19648;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 25240;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 96: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_SetMaskBlock0x194;

IMP_ISP_Tuning_SetMaskBlock0x5b8:
    /* fragment 97: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4920;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19648;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 99: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 101: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_SetMaskBlock0x194;

    return (int32_t)v0;
}
