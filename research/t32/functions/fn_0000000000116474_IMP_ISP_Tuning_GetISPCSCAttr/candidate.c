
int32_t IMP_ISP_Tuning_GetISPCSCAttr(uint32_t a0, uintptr_t a1)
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
    uint32_t local_60 = 0;
    uint32_t local_61 = 0;
    uint32_t local_8c = 0;
    uint32_t local_8d = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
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
    gp = 0xf362c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_ac = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_c4 = ra;
    local_c0 = s5;
    local_bc = s4;
    local_b8 = s3;
    local_b4 = s2;
    local_b0 = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x2b4; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x2b4; }

    /* fragment 5: Branch */
    s2 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x5c8; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x46c; }

    /* fragment 8: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x1d8; }

IMP_ISP_Tuning_GetISPCSCAttr0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    int _bc_v1_11 = v1 != v0;
    v0 = 1;
    if (_bc_v1_11) { goto IMP_ISP_Tuning_GetISPCSCAttr0x3bc; }

    /* fragment 12: CallSetup */
    local_98 = v0;
    s0 = (uintptr_t)&local_38;
    local_9c = 134217728 + 150;
    local_a0 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 664), 3222274048 + 21607, &local_94); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x518; }

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = 6;

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (s3 == v0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x148; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s2, 0, 92); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_30;
    s0 = *(uint32_t *)((char *)s1 + 21400);

IMP_ISP_Tuning_GetISPCSCAttr0xe4:
    /* fragment 19: Branch */
    *(uint32_t *)((char *)s2 + 0) = s3;
    if (s0 == 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x120; }

    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 21: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x11c; }

    /* fragment 22: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18484); /* jalr target resolved by relocation */

    /* fragment 23: Arithmetic */
    s0 = v0;

    /* fragment 24: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x384; }

IMP_ISP_Tuning_GetISPCSCAttr0x11c:
    /* fragment 25: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_GetISPCSCAttr0x120:
    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 27: Arithmetic */
    v0 = s0;

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetISPCSCAttr0x148:
    /* fragment 29: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = s0;
    v0 = s2 + 4;

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1165c8:	c462c04c 	lwc1	$f2,-16308(v1) */

    /* fragment 31: Arithmetic */
    a1 = s2 + 40;
    v1 = s0;

IMP_ISP_Tuning_GetISPCSCAttr0x160:
    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1165d4:	c4600004 	lwc1	$f0,4(v1) */

    /* fragment 33: Arithmetic */
    v0 = v0 + 4;
    v1 = v1 + 4;

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1165e0:	46800060 	cvt.s.w	$f1,$f0 */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1165e4:	c460002c 	lwc1	$f0,44(v1) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1165e8:	46020843 	div.s	$f1,$f1,$f2 */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1165ec:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1165f0:	46020003 	div.s	$f0,$f0,$f2 */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1165f4:	e441fffc 	swc1	$f1,-4(v0) */

    /* fragment 40: Branch */
    if (v0 != a1) { goto IMP_ISP_Tuning_GetISPCSCAttr0x160; }

    /* fragment 41: StackAccess */
    v0 = local_60;
    a2 = s2 + 46;
    *(uint8_t *)((char *)s2 + 40) = v0;
    v0 = local_8c;
    *(uint8_t *)((char *)s2 + 84) = v0;
    v0 = local_61;
    *(uint8_t *)((char *)s2 + 41) = v0;
    v0 = local_8d;
    *(uint8_t *)((char *)s2 + 85) = v0;
    v0 = s2 + 42;

IMP_ISP_Tuning_GetISPCSCAttr0x1b4:
    /* fragment 42: MemoryAccess */
    a1 = *(uint8_t *)((char *)a0 + 42);
    v1 = *(uint8_t *)((char *)a0 + 86);
    v0 = v0 + 1;
    *(uint8_t *)((char *)v0 + -1) = a1;
    *(uint8_t *)((char *)v0 + 43) = v1;

    /* fragment 43: Branch */
    a0 = a0 + 1;
    if (v0 != a2) { goto IMP_ISP_Tuning_GetISPCSCAttr0x1b4; }

    /* fragment 44: Branch */
    s0 = *(uint32_t *)((char *)(s1) + 21400);
    goto IMP_ISP_Tuning_GetISPCSCAttr0xe4;

IMP_ISP_Tuning_GetISPCSCAttr0x1d8:
    /* fragment 45: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 46: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18484, 64); /* jalr target resolved by relocation */

    /* fragment 47: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 48: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x70; }

    /* fragment 49: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18484); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x70; }

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(92); /* jalr target resolved by relocation */

    /* fragment 52: StackAccess */
    gp = local_30;
    v1 = s2;
    *(uint32_t *)((char *)s4 + -4) = v0;
    t0 = s2 + 80;

IMP_ISP_Tuning_GetISPCSCAttr0x250:
    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1166c4:	88670003 	lwl	a3,3(v1) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1166c8:	88660007 	lwl	a2,7(v1) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1166cc:	8865000b 	lwl	a1,11(v1) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1166d0:	8864000f 	lwl	a0,15(v1) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1166d4:	98670000 	lwr	a3,0(v1) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1166d8:	98660004 	lwr	a2,4(v1) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1166dc:	98650008 	lwr	a1,8(v1) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1166e0:	9864000c 	lwr	a0,12(v1) */

    /* fragment 61: Arithmetic */
    v1 = v1 + 16;

    /* fragment 62: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 63: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_Tuning_GetISPCSCAttr0x250; }

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116700:	88660003 	lwl	a2,3(v1) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116704:	88650007 	lwl	a1,7(v1) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116708:	8864000b 	lwl	a0,11(v1) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11670c:	98660000 	lwr	a2,0(v1) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116710:	98650004 	lwr	a1,4(v1) */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116714:	98640008 	lwr	a0,8(v1) */

    /* fragment 70: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a2;
    *(uint32_t *)((char *)v0 + 4) = a1;

    /* fragment 71: Branch */
    *(uint32_t *)((char *)v0 + 8) = a0;
    goto IMP_ISP_Tuning_GetISPCSCAttr0x70;

IMP_ISP_Tuning_GetISPCSCAttr0x2b4:
    /* fragment 72: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3667;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18484;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 76: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 77: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 78: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetISPCSCAttr0x384:
    /* fragment 79: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 80: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 81: Arithmetic */
    v0 = s0;

    /* fragment 82: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetISPCSCAttr0x3bc:
    /* fragment 83: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3670;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18484;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 87: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_GetISPCSCAttr0x120;

IMP_ISP_Tuning_GetISPCSCAttr0x46c:
    /* fragment 88: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3667;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18484;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 92: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_GetISPCSCAttr0x120;

IMP_ISP_Tuning_GetISPCSCAttr0x518:
    /* fragment 93: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3703;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18484;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 26500;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 97: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_GetISPCSCAttr0x120;

IMP_ISP_Tuning_GetISPCSCAttr0x5c8:
    /* fragment 98: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3667;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 99: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18484;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 102: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_GetISPCSCAttr0x120;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
