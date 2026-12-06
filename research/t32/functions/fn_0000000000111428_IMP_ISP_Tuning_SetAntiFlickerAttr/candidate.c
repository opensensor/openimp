
int64_t IMP_ISP_Tuning_SetAntiFlickerAttr(uint32_t a0, uintptr_t a1)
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
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xf8678;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_58 = s1;
    s1 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_6c = ra;
    local_68 = s5;
    local_64 = s4;
    local_60 = s3;
    local_5c = s2;
    local_54 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x1d8; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x1d8; }

    /* fragment 5: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x62c; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x390; }

    /* fragment 8: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 9: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x14c; }

IMP_ISP_Tuning_SetAntiFlickerAttr0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    if (v1 != v0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x2e0; }

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    v1 = v0 < 3;

    /* fragment 13: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    if (v1 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x43c; }

    /* fragment 14: Branch */
    v1 = *(uint32_t *)((char *)(s0) + 4);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0xa4; }

    /* fragment 15: Arithmetic */
    a0 = v1 < 256;

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x5a0; }

IMP_ISP_Tuning_SetAntiFlickerAttr0xa4:
    /* fragment 17: CallSetup */
    local_48 = v0;
    local_40 = 134217728 + 38;
    local_4c = v1;
    local_3c = 0;
    local_44 = (uintptr_t)&local_48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x4f0; }

    /* fragment 19: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 20: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x124; }

    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 22: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x120; }

    /* fragment 23: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18168); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    s0 = v0;

    /* fragment 25: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x2a8; }

IMP_ISP_Tuning_SetAntiFlickerAttr0x120:
    /* fragment 26: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetAntiFlickerAttr0x124:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: Arithmetic */
    v0 = s0;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetAntiFlickerAttr0x14c:
    /* fragment 30: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 31: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18168, 64); /* jalr target resolved by relocation */

    /* fragment 32: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 33: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x70; }

    /* fragment 34: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18168); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetAntiFlickerAttr0x70; }

    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(8); /* jalr target resolved by relocation */

    /* fragment 37: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s4 + -4) = v0;

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1115e4:	8a040003 	lwl	a0,3(s0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1115e8:	8a030007 	lwl	v1,7(s0) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1115ec:	9a040000 	lwr	a0,0(s0) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1115f0:	9a030004 	lwr	v1,4(s0) */

    /* fragment 42: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;

    /* fragment 43: Branch */
    *(uint32_t *)((char *)v0 + 4) = v1;
    goto IMP_ISP_Tuning_SetAntiFlickerAttr0x70;

IMP_ISP_Tuning_SetAntiFlickerAttr0x1d8:
    /* fragment 44: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3269;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18168;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 48: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 49: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 50: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetAntiFlickerAttr0x2a8:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 52: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 53: Arithmetic */
    v0 = s0;

    /* fragment 54: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetAntiFlickerAttr0x2e0:
    /* fragment 55: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3272;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18168;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 27760;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_SetAntiFlickerAttr0x124;

IMP_ISP_Tuning_SetAntiFlickerAttr0x390:
    /* fragment 60: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3269;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18168;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_SetAntiFlickerAttr0x124;

IMP_ISP_Tuning_SetAntiFlickerAttr0x43c:
    /* fragment 65: CallSetup */
    s3 = 3276;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 18168;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    v1 = *(uint32_t *)((char *)s0 + 0);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 27736;

IMP_ISP_Tuning_SetAntiFlickerAttr0x4c4:
    /* fragment 69: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    s0 = -4092;
    goto IMP_ISP_Tuning_SetAntiFlickerAttr0x124;

IMP_ISP_Tuning_SetAntiFlickerAttr0x4f0:
    /* fragment 71: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3294;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18168;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 27656;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 75: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_SetAntiFlickerAttr0x124;

IMP_ISP_Tuning_SetAntiFlickerAttr0x5a0:
    /* fragment 76: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 3281;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 18168;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 79: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)s0 + 4);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);

    /* fragment 80: Branch */
    v1 = v1 - 27696;
    goto IMP_ISP_Tuning_SetAntiFlickerAttr0x4c4;

IMP_ISP_Tuning_SetAntiFlickerAttr0x62c:
    /* fragment 81: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3269;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18168;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 85: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_SetAntiFlickerAttr0x124;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
