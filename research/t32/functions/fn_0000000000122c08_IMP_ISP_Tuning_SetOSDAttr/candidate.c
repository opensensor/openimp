
int32_t IMP_ISP_Tuning_SetOSDAttr(uint32_t a0, uintptr_t a1)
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
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xe6e98;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_50 = s1;
    s1 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_64 = ra;
    local_60 = s5;
    local_5c = s4;
    local_58 = s3;
    local_54 = s2;
    local_4c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == 0) { goto IMP_ISP_Tuning_SetOSDAttr0x1ec; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_SetOSDAttr0x1ec; }

    /* fragment 5: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetOSDAttr0x500; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetOSDAttr0x3a4; }

    /* fragment 8: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetOSDAttr0x118; }

IMP_ISP_Tuning_SetOSDAttr0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v1 != v0) { goto IMP_ISP_Tuning_SetOSDAttr0x2f4; }

    /* fragment 12: CallSetup */
    local_3c = 0;
    local_40 = 134217728 + 161;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetOSDAttr0x450; }

    /* fragment 14: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 15: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetOSDAttr0xf0; }

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 17: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetOSDAttr0xec; }

    /* fragment 18: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 19564); /* jalr target resolved by relocation */

    /* fragment 19: Arithmetic */
    s0 = v0;

    /* fragment 20: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetOSDAttr0x2bc; }

IMP_ISP_Tuning_SetOSDAttr0xec:
    /* fragment 21: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetOSDAttr0xf0:
    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 23: Arithmetic */
    v0 = s0;

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetOSDAttr0x118:
    /* fragment 25: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 19564, 64); /* jalr target resolved by relocation */

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 28: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetOSDAttr0x70; }

    /* fragment 29: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 19564); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetOSDAttr0x70; }

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(32); /* jalr target resolved by relocation */

    /* fragment 32: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s4 + -4) = v0;

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122d90:	8a0a0003 	lwl	t2,3(s0) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122d94:	8a090007 	lwl	t1,7(s0) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122d98:	8a08000b 	lwl	t0,11(s0) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122d9c:	8a07000f 	lwl	a3,15(s0) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122da0:	8a060013 	lwl	a2,19(s0) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122da4:	8a050017 	lwl	a1,23(s0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122da8:	8a04001b 	lwl	a0,27(s0) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122dac:	8a03001f 	lwl	v1,31(s0) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122db0:	9a0a0000 	lwr	t2,0(s0) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122db4:	9a090004 	lwr	t1,4(s0) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122db8:	9a080008 	lwr	t0,8(s0) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122dbc:	9a07000c 	lwr	a3,12(s0) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122dc0:	9a060010 	lwr	a2,16(s0) */

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122dc4:	9a050014 	lwr	a1,20(s0) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122dc8:	9a040018 	lwr	a0,24(s0) */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 122dcc:	9a03001c 	lwr	v1,28(s0) */

    /* fragment 49: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = t2;
    *(uint32_t *)((char *)v0 + 4) = t1;
    *(uint32_t *)((char *)v0 + 8) = t0;
    *(uint32_t *)((char *)v0 + 12) = a3;
    *(uint32_t *)((char *)v0 + 16) = a2;
    *(uint32_t *)((char *)v0 + 20) = a1;
    *(uint32_t *)((char *)v0 + 24) = a0;

    /* fragment 50: Branch */
    *(uint32_t *)((char *)v0 + 28) = v1;
    goto IMP_ISP_Tuning_SetOSDAttr0x70;

IMP_ISP_Tuning_SetOSDAttr0x1ec:
    /* fragment 51: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4837;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19564;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 56: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetOSDAttr0x2bc:
    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 59: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 60: Arithmetic */
    v0 = s0;

    /* fragment 61: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetOSDAttr0x2f4:
    /* fragment 62: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4840;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19564;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 66: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_SetOSDAttr0xf0;

IMP_ISP_Tuning_SetOSDAttr0x3a4:
    /* fragment 67: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4837;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19564;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_SetOSDAttr0xf0;

IMP_ISP_Tuning_SetOSDAttr0x450:
    /* fragment 72: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4858;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19564;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 25328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 76: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_SetOSDAttr0xf0;

IMP_ISP_Tuning_SetOSDAttr0x500:
    /* fragment 77: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4837;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19564;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 81: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_SetOSDAttr0xf0;

    return (int32_t)v0;
}
