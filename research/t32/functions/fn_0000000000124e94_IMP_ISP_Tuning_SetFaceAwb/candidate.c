
int64_t IMP_ISP_Tuning_SetFaceAwb(uint32_t a0, uintptr_t a1)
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
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xe4c0c;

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
    if (s1 == 0) { goto IMP_ISP_Tuning_SetFaceAwb0x19c; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_SetFaceAwb0x19c; }

    /* fragment 5: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetFaceAwb0x478; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s2 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetFaceAwb0x31c; }

    /* fragment 8: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetFaceAwb0xe0; }

IMP_ISP_Tuning_SetFaceAwb0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v1 != v0) { goto IMP_ISP_Tuning_SetFaceAwb0x26c; }

    /* fragment 12: CallSetup */
    local_3c = 0;
    local_40 = 134217728 + 20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 13: StackAccess */
    gp = local_30;

    /* fragment 14: Branch */
    v1 = 0;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetFaceAwb0x3c8; }

IMP_ISP_Tuning_SetFaceAwb0xb8:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = v1;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetFaceAwb0xe0:
    /* fragment 18: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_30;
    s5 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s5) + 4)) - 68, s4 - 19740, 64); /* jalr target resolved by relocation */

    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 21: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetFaceAwb0x70; }

    /* fragment 22: CallSetup */
    s3 = *(uint32_t *)((char *)(s5) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3 - 68, s4 - 19740); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetFaceAwb0x70; }

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(24); /* jalr target resolved by relocation */

    /* fragment 25: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s3 + -4) = v0;

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 124fe4:	8a080003 	lwl	t0,3(s0) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 124fe8:	8a070007 	lwl	a3,7(s0) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 124fec:	8a06000b 	lwl	a2,11(s0) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 124ff0:	8a05000f 	lwl	a1,15(s0) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 124ff4:	8a040013 	lwl	a0,19(s0) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 124ff8:	8a030017 	lwl	v1,23(s0) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 124ffc:	9a080000 	lwr	t0,0(s0) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 125000:	9a070004 	lwr	a3,4(s0) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 125004:	9a060008 	lwr	a2,8(s0) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 125008:	9a05000c 	lwr	a1,12(s0) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 12500c:	9a040010 	lwr	a0,16(s0) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 125010:	9a030014 	lwr	v1,20(s0) */

    /* fragment 38: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = t0;
    *(uint32_t *)((char *)v0 + 4) = a3;
    *(uint32_t *)((char *)v0 + 8) = a2;
    *(uint32_t *)((char *)v0 + 12) = a1;
    *(uint32_t *)((char *)v0 + 16) = a0;

    /* fragment 39: Branch */
    *(uint32_t *)((char *)v0 + 20) = v1;
    goto IMP_ISP_Tuning_SetFaceAwb0x70;

IMP_ISP_Tuning_SetFaceAwb0x19c:
    /* fragment 40: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5008;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19740;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 44: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 45: Arithmetic */
    v1 = -4088;

    /* fragment 46: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 47: Arithmetic */
    v0 = v1;

    /* fragment 48: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetFaceAwb0x26c:
    /* fragment 49: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5011;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19740;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    v1 = -4091;
    goto IMP_ISP_Tuning_SetFaceAwb0xb8;

IMP_ISP_Tuning_SetFaceAwb0x31c:
    /* fragment 54: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5008;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19740;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 58: Branch */
    v1 = -4084;
    goto IMP_ISP_Tuning_SetFaceAwb0xb8;

IMP_ISP_Tuning_SetFaceAwb0x3c8:
    /* fragment 59: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5020;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19740;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 25156;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    v1 = -4090;
    goto IMP_ISP_Tuning_SetFaceAwb0xb8;

IMP_ISP_Tuning_SetFaceAwb0x478:
    /* fragment 64: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5008;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19740;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: Branch */
    v1 = -4087;
    goto IMP_ISP_Tuning_SetFaceAwb0xb8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
