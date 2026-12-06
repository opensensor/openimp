
int32_t IMP_ISP_Tuning_WaitFrameDone(uint32_t a0, uintptr_t a1)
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
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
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
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xe9274;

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
    if (s1 == 0) { goto IMP_ISP_Tuning_WaitFrameDone0x1fc; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_WaitFrameDone0x1fc; }

    /* fragment 5: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_WaitFrameDone0x510; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_WaitFrameDone0x3b4; }

    /* fragment 8: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_WaitFrameDone0x140; }

IMP_ISP_Tuning_WaitFrameDone0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v1 != v0) { goto IMP_ISP_Tuning_WaitFrameDone0x304; }

    /* fragment 12: CallSetup */
    local_38 = *(uint32_t *)((char *)(s0) + 0);
    local_54 = 1;
    local_58 = 134217728 + 145;
    local_5c = (uintptr_t)&local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 664), 3222274048 + 21607, &local_50); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_WaitFrameDone0x460; }

    /* fragment 14: StackAccess */
    v0 = local_40;
    v1 = local_44;
    s1 = *(uint32_t *)((char *)s2 + 21400);
    *(uint32_t *)((char *)s0 + 8) = v0;
    v0 = local_48;
    *(uint32_t *)((char *)s0 + 12) = v1;

    /* fragment 15: Branch */
    *(uint32_t *)((char *)s0 + 16) = v0;
    if (s1 == 0) { goto IMP_ISP_Tuning_WaitFrameDone0x118; }

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 17: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_WaitFrameDone0x114; }

    /* fragment 18: CallSetup */
    s0 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 - 68, a1 - 19396); /* jalr target resolved by relocation */

    /* fragment 19: Arithmetic */
    s1 = v0;

    /* fragment 20: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_WaitFrameDone0x2cc; }

IMP_ISP_Tuning_WaitFrameDone0x114:
    /* fragment 21: Arithmetic */
    s1 = 0;

IMP_ISP_Tuning_WaitFrameDone0x118:
    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 23: Arithmetic */
    v0 = s1;

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_WaitFrameDone0x140:
    /* fragment 25: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 19396, 64); /* jalr target resolved by relocation */

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 28: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_WaitFrameDone0x70; }

    /* fragment 29: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 19396); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_WaitFrameDone0x70; }

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(24); /* jalr target resolved by relocation */

    /* fragment 32: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s4 + -4) = v0;

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1209dc:	8a080003 	lwl	t0,3(s0) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1209e0:	8a070007 	lwl	a3,7(s0) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1209e4:	8a06000b 	lwl	a2,11(s0) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1209e8:	8a05000f 	lwl	a1,15(s0) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1209ec:	8a040013 	lwl	a0,19(s0) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1209f0:	8a030017 	lwl	v1,23(s0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1209f4:	9a080000 	lwr	t0,0(s0) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1209f8:	9a070004 	lwr	a3,4(s0) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1209fc:	9a060008 	lwr	a2,8(s0) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 120a00:	9a05000c 	lwr	a1,12(s0) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 120a04:	9a040010 	lwr	a0,16(s0) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 120a08:	9a030014 	lwr	v1,20(s0) */

    /* fragment 45: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = t0;
    *(uint32_t *)((char *)v0 + 4) = a3;
    *(uint32_t *)((char *)v0 + 8) = a2;
    *(uint32_t *)((char *)v0 + 12) = a1;
    *(uint32_t *)((char *)v0 + 16) = a0;

    /* fragment 46: Branch */
    *(uint32_t *)((char *)v0 + 20) = v1;
    goto IMP_ISP_Tuning_WaitFrameDone0x70;

IMP_ISP_Tuning_WaitFrameDone0x1fc:
    /* fragment 47: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4610;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19396;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 51: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 52: Arithmetic */
    s1 = -4088;
    v0 = s1;

    /* fragment 53: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_WaitFrameDone0x2cc:
    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s0 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 56: Arithmetic */
    v0 = s1;

    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_WaitFrameDone0x304:
    /* fragment 58: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4613;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19396;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 62: Branch */
    s1 = -4091;
    goto IMP_ISP_Tuning_WaitFrameDone0x118;

IMP_ISP_Tuning_WaitFrameDone0x3b4:
    /* fragment 63: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4610;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19396;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 67: Branch */
    s1 = -4084;
    goto IMP_ISP_Tuning_WaitFrameDone0x118;

IMP_ISP_Tuning_WaitFrameDone0x460:
    /* fragment 68: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4623;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19396;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 71: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 25508;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 72: Branch */
    s1 = -4090;
    goto IMP_ISP_Tuning_WaitFrameDone0x118;

IMP_ISP_Tuning_WaitFrameDone0x510:
    /* fragment 73: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 4610;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 19396;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 77: Branch */
    s1 = -4087;
    goto IMP_ISP_Tuning_WaitFrameDone0x118;

    return (int32_t)v0;
}
