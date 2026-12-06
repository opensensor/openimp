
int32_t IMP_ISP_Tuning_SetCCMAttr(uint32_t a0, uintptr_t a1)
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
    gp = 0xf2fb8;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_78 = s1;
    s1 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_8c = ra;
    local_88 = s5;
    local_84 = s4;
    local_80 = s3;
    local_7c = s2;
    local_74 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == 0) { goto IMP_ISP_Tuning_SetCCMAttr0x29c; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_SetCCMAttr0x29c; }

    /* fragment 5: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetCCMAttr0x5b0; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetCCMAttr0x454; }

    /* fragment 8: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 9: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetCCMAttr0x1c0; }

IMP_ISP_Tuning_SetCCMAttr0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    int _bc_v1_11 = v1 != v0;
    v0 = *(uint32_t *)((char *)(gp) + -32696);
    if (_bc_v1_11) { goto IMP_ISP_Tuning_SetCCMAttr0x3a4; }

    /* fragment 12: Arithmetic */
    t0 = (uintptr_t)&local_38;
    v1 = s0 + 8;

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116b70:	c444c050 	lwc1	$f4,-16304(v0) */

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);
    a0 = t0;

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116b7c:	46002146 	mov.s	$f5,$f4 */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116b80:	d442c040 	ldc1	$f2,-16320(v0) */

    /* fragment 17: Arithmetic */
    a3 = s0 + 44;

    /* fragment 18: Branch */
    a2 = 2147483648;
    goto IMP_ISP_Tuning_SetCCMAttr0xd8;

IMP_ISP_Tuning_SetCCMAttr0xa8:
    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116b90:	44850000 	mtc1	a1,$f0 */

    /* fragment 20: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = a1;

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116b98:	46050002 	mul.s	$f0,$f0,$f5 */

    /* fragment 22: Arithmetic */
    v1 = v1 + 4;
    a0 = a0 + 4;

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116ba4:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116ba8:	44020000 	mfc1	v0,$f0 */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116bac:	00021023 	negu	v0,v0 */

    /* fragment 26: Arithmetic */
    v0 = v0 & 8191;
    v0 = v0 | 8192;

    /* fragment 27: Branch */
    *(uint32_t *)((char *)a0 + 0) = v0;
    if (v1 == a3) { goto IMP_ISP_Tuning_SetCCMAttr0x114; }

IMP_ISP_Tuning_SetCCMAttr0xd8:
    /* fragment 28: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116bc4:	44820000 	mtc1	v0,$f0 */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116bc8:	46000021 	cvt.d.s	$f0,$f0 */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116bcc:	4622003c 	c.lt.d	$f0,$f2 */

    /* fragment 32: Branch */
    /* unmatched fragment 32 (Branch): branch missing lhs register */
    /* asm: 116bd0:	4501ffef 	bc1t	116b90 <IMP_ISP_Tuning_SetCCMAttr+0xa8> */
    /* asm: 116bd4:	00462826 	xor	a1,v0,a2 */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116bd8:	44820000 	mtc1	v0,$f0 */

    /* fragment 34: Arithmetic */
    v1 = v1 + 4;

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116be0:	46040002 	mul.s	$f0,$f0,$f4 */

    /* fragment 36: Arithmetic */
    a0 = a0 + 4;

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116be8:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116bec:	44020000 	mfc1	v0,$f0 */

    /* fragment 39: Arithmetic */
    v0 = v0 & 8191;

    /* fragment 40: Branch */
    *(uint32_t *)((char *)a0 + 0) = v0;
    if (v1 != a3) { goto IMP_ISP_Tuning_SetCCMAttr0xd8; }

IMP_ISP_Tuning_SetCCMAttr0x114:
    /* fragment 41: CallSetup */
    local_39 = *(uint32_t *)((char *)(s0) + 4);
    local_38 = *(uint32_t *)((char *)(s0) + 0);
    local_64 = 0;
    local_68 = 134217728 + 128;
    local_6c = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 664), 3222274048 + 21607, &local_60); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetCCMAttr0x500; }

    /* fragment 43: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 44: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetCCMAttr0x198; }

    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 46: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetCCMAttr0x194; }

    /* fragment 47: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18512); /* jalr target resolved by relocation */

    /* fragment 48: Arithmetic */
    s0 = v0;

    /* fragment 49: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetCCMAttr0x36c; }

IMP_ISP_Tuning_SetCCMAttr0x194:
    /* fragment 50: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetCCMAttr0x198:
    /* fragment 51: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 52: Arithmetic */
    v0 = s0;

    /* fragment 53: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetCCMAttr0x1c0:
    /* fragment 54: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 55: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18512, 64); /* jalr target resolved by relocation */

    /* fragment 56: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 57: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetCCMAttr0x70; }

    /* fragment 58: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18512); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetCCMAttr0x70; }

    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(44); /* jalr target resolved by relocation */

    /* fragment 61: StackAccess */
    gp = local_30;
    v1 = s0;
    *(uint32_t *)((char *)s4 + -4) = v0;
    t0 = s0 + 32;

IMP_ISP_Tuning_SetCCMAttr0x238:
    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d20:	88670003 	lwl	a3,3(v1) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d24:	88660007 	lwl	a2,7(v1) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d28:	8865000b 	lwl	a1,11(v1) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d2c:	8864000f 	lwl	a0,15(v1) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d30:	98670000 	lwr	a3,0(v1) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d34:	98660004 	lwr	a2,4(v1) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d38:	98650008 	lwr	a1,8(v1) */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d3c:	9864000c 	lwr	a0,12(v1) */

    /* fragment 70: Arithmetic */
    v1 = v1 + 16;

    /* fragment 71: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 72: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_Tuning_SetCCMAttr0x238; }

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d5c:	88660003 	lwl	a2,3(v1) */

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d60:	88650007 	lwl	a1,7(v1) */

    /* fragment 75: Unknown */
    /* unmatched fragment 75 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d64:	8864000b 	lwl	a0,11(v1) */

    /* fragment 76: Unknown */
    /* unmatched fragment 76 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d68:	98660000 	lwr	a2,0(v1) */

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d6c:	98650004 	lwr	a1,4(v1) */

    /* fragment 78: Unknown */
    /* unmatched fragment 78 (Unknown): no deterministic matcher for Unknown */
    /* asm: 116d70:	98640008 	lwr	a0,8(v1) */

    /* fragment 79: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a2;
    *(uint32_t *)((char *)v0 + 4) = a1;

    /* fragment 80: Branch */
    *(uint32_t *)((char *)v0 + 8) = a0;
    goto IMP_ISP_Tuning_SetCCMAttr0x70;

IMP_ISP_Tuning_SetCCMAttr0x29c:
    /* fragment 81: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3723;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18512;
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

IMP_ISP_Tuning_SetCCMAttr0x36c:
    /* fragment 88: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 89: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 90: Arithmetic */
    v0 = s0;

    /* fragment 91: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetCCMAttr0x3a4:
    /* fragment 92: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3726;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18512;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 96: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_SetCCMAttr0x198;

IMP_ISP_Tuning_SetCCMAttr0x454:
    /* fragment 97: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3723;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18512;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 101: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_SetCCMAttr0x198;

IMP_ISP_Tuning_SetCCMAttr0x500:
    /* fragment 102: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3746;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 103: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18512;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 104: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 105: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 26460;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 106: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_SetCCMAttr0x198;

IMP_ISP_Tuning_SetCCMAttr0x5b0:
    /* fragment 107: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3723;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 108: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18512;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 109: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 111: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_SetCCMAttr0x198;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
