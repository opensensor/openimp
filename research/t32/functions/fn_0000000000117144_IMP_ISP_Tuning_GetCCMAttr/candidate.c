
int32_t IMP_ISP_Tuning_GetCCMAttr(uint32_t a0, uintptr_t a1)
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
    uint32_t local_39 = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uintptr_t a2 = 0;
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
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xf295c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_74 = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_8c = ra;
    local_88 = s5;
    local_84 = s4;
    local_80 = s3;
    local_7c = s2;
    local_78 = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_Tuning_GetCCMAttr0x284; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_GetCCMAttr0x284; }

    /* fragment 5: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_GetCCMAttr0x598; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetCCMAttr0x43c; }

    /* fragment 8: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_GetCCMAttr0x1a8; }

IMP_ISP_Tuning_GetCCMAttr0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    int _bc_v1_11 = v1 != v0;
    v0 = 1;
    if (_bc_v1_11) { goto IMP_ISP_Tuning_GetCCMAttr0x38c; }

    /* fragment 12: CallSetup */
    local_64 = v0;
    s0 = (uintptr_t)&local_38;
    local_68 = 134217728 + 128;
    local_6c = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 664), 3222274048 + 21607, &local_60); /* jalr target resolved by relocation */

    /* fragment 13: StackAccess */
    gp = local_30;
    a2 = s0;
    a1 = s1 + 8;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t0 = s1 + 44;
    t1 = 2147483648;

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117210:	c461c054 	lwc1	$f1,-16300(v1) */

    /* fragment 15: Branch */
    goto IMP_ISP_Tuning_GetCCMAttr0x100;

IMP_ISP_Tuning_GetCCMAttr0xd8:
    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11721c:	44830000 	mtc1	v1,$f0 */

    /* fragment 17: Arithmetic */
    a1 = a1 + 4;

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117224:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117228:	44030000 	mfc1	v1,$f0 */

    /* fragment 20: Arithmetic */
    a2 = a2 + 4;
    v1 = v1 ^ t1;

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117234:	44830000 	mtc1	v1,$f0 */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117238:	46020002 	mul.s	$f0,$f0,$f2 */

    /* fragment 23: Branch */
    if (a1 == t0) { goto IMP_ISP_Tuning_GetCCMAttr0x130; }

IMP_ISP_Tuning_GetCCMAttr0x100:
    /* fragment 24: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4);

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117248:	00041823 	negu	v1,a0 */

    /* fragment 26: Arithmetic */
    a3 = a0 & 8192;

    /* fragment 27: Branch */
    v1 = v1 & 8191;
    if (a3 != 0) { goto IMP_ISP_Tuning_GetCCMAttr0xd8; }

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117258:	44840000 	mtc1	a0,$f0 */

    /* fragment 29: Arithmetic */
    a1 = a1 + 4;

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117260:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117264:	46010002 	mul.s	$f0,$f0,$f1 */

    /* fragment 32: Arithmetic */
    a2 = a2 + 4;

    /* fragment 33: Branch */
    if (a1 != t0) { goto IMP_ISP_Tuning_GetCCMAttr0x100; }

IMP_ISP_Tuning_GetCCMAttr0x130:
    /* fragment 34: StackAccess */
    a0 = local_38;
    v1 = local_39;
    *(uint32_t *)((char *)s1 + 0) = a0;

    /* fragment 35: Branch */
    *(uint32_t *)((char *)s1 + 4) = v1;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetCCMAttr0x4e8; }

    /* fragment 36: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 37: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_GetCCMAttr0x180; }

    /* fragment 38: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 39: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_GetCCMAttr0x17c; }

    /* fragment 40: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18540); /* jalr target resolved by relocation */

    /* fragment 41: Arithmetic */
    s0 = v0;

    /* fragment 42: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetCCMAttr0x354; }

IMP_ISP_Tuning_GetCCMAttr0x17c:
    /* fragment 43: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_GetCCMAttr0x180:
    /* fragment 44: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 45: Arithmetic */
    v0 = s0;

    /* fragment 46: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetCCMAttr0x1a8:
    /* fragment 47: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 48: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18540, 64); /* jalr target resolved by relocation */

    /* fragment 49: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 50: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetCCMAttr0x70; }

    /* fragment 51: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18540); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetCCMAttr0x70; }

    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(44); /* jalr target resolved by relocation */

    /* fragment 54: StackAccess */
    gp = local_30;
    v1 = s1;
    *(uint32_t *)((char *)s4 + -4) = v0;
    t0 = s1 + 32;

IMP_ISP_Tuning_GetCCMAttr0x220:
    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117364:	88670003 	lwl	a3,3(v1) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117368:	88660007 	lwl	a2,7(v1) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11736c:	8865000b 	lwl	a1,11(v1) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117370:	8864000f 	lwl	a0,15(v1) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117374:	98670000 	lwr	a3,0(v1) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117378:	98660004 	lwr	a2,4(v1) */

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11737c:	98650008 	lwr	a1,8(v1) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 117380:	9864000c 	lwr	a0,12(v1) */

    /* fragment 63: Arithmetic */
    v1 = v1 + 16;

    /* fragment 64: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 65: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_Tuning_GetCCMAttr0x220; }

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1173a0:	88660003 	lwl	a2,3(v1) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1173a4:	88650007 	lwl	a1,7(v1) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1173a8:	8864000b 	lwl	a0,11(v1) */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1173ac:	98660000 	lwr	a2,0(v1) */

    /* fragment 70: Unknown */
    /* unmatched fragment 70 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1173b0:	98650004 	lwr	a1,4(v1) */

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1173b4:	98640008 	lwr	a0,8(v1) */

    /* fragment 72: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a2;
    *(uint32_t *)((char *)v0 + 4) = a1;

    /* fragment 73: Branch */
    *(uint32_t *)((char *)v0 + 8) = a0;
    goto IMP_ISP_Tuning_GetCCMAttr0x70;

IMP_ISP_Tuning_GetCCMAttr0x284:
    /* fragment 74: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3761;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18540;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 78: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 79: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 80: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetCCMAttr0x354:
    /* fragment 81: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 82: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 83: Arithmetic */
    v0 = s0;

    /* fragment 84: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetCCMAttr0x38c:
    /* fragment 85: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3764;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18540;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 89: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_GetCCMAttr0x180;

IMP_ISP_Tuning_GetCCMAttr0x43c:
    /* fragment 90: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3761;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18540;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 92: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 94: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_GetCCMAttr0x180;

IMP_ISP_Tuning_GetCCMAttr0x4e8:
    /* fragment 95: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3783;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18540;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 26420;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_GetCCMAttr0x180;

IMP_ISP_Tuning_GetCCMAttr0x598:
    /* fragment 100: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3761;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18540;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 104: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_GetCCMAttr0x180;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
