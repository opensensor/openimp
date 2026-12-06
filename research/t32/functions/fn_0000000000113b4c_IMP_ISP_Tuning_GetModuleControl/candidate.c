
int32_t IMP_ISP_Tuning_GetModuleControl(uint32_t a0, uintptr_t a1)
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
    gp = 0xf5f54;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_5c = s2;
    s2 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_6c = ra;
    local_68 = s5;
    local_64 = s4;
    local_60 = s3;
    local_58 = s1;
    local_54 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 == 0) { goto IMP_ISP_Tuning_GetModuleControl0x1b4; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_GetModuleControl0x1b4; }

    /* fragment 5: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_GetModuleControl0x58c; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetModuleControl0x430; }

    /* fragment 8: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 9: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_Tuning_GetModuleControl0x134; }

IMP_ISP_Tuning_GetModuleControl0x70:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 676);
    v0 = 3;

    /* fragment 11: Branch */
    int _bc_v1_11 = v1 != v0;
    v0 = 134217728;
    if (_bc_v1_11) { goto IMP_ISP_Tuning_GetModuleControl0x380; }

    /* fragment 12: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    v1 = 1;
    v0 = v0 + 114;
    local_38 = s3;
    local_3c = v1;

    /* fragment 13: Branch */
    local_40 = v0;
    if (a0 == v1) { goto IMP_ISP_Tuning_GetModuleControl0x284; }

    /* fragment 14: CallSetup */
    local_44 = s0;

IMP_ISP_Tuning_GetModuleControl0xa0:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetModuleControl0x4dc; }

    /* fragment 17: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 0);
    v0 = 1;

    /* fragment 18: Branch */
    a0 = local_48;
    if (v1 == v0) { goto IMP_ISP_Tuning_GetModuleControl0x290; }

IMP_ISP_Tuning_GetModuleControl0xd0:
    /* fragment 19: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 20: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_GetModuleControl0x10c; }

    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 22: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_GetModuleControl0x108; }

    /* fragment 23: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18356); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    s0 = v0;

    /* fragment 25: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetModuleControl0x348; }

IMP_ISP_Tuning_GetModuleControl0x108:
    /* fragment 26: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_GetModuleControl0x10c:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: Arithmetic */
    v0 = s0;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetModuleControl0x134:
    /* fragment 30: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 31: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18356, 64); /* jalr target resolved by relocation */

    /* fragment 32: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 33: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetModuleControl0x70; }

    /* fragment 34: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18356); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetModuleControl0x70; }

    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(4); /* jalr target resolved by relocation */

    /* fragment 37: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s4 + -4) = v0;

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 113cf0:	8a030003 	lwl	v1,3(s0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 113cf4:	9a030000 	lwr	v1,0(s0) */

    /* fragment 40: Branch */
    *(uint32_t *)((char *)v0 + 0) = v1;
    goto IMP_ISP_Tuning_GetModuleControl0x70;

IMP_ISP_Tuning_GetModuleControl0x1b4:
    /* fragment 41: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3505;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 45: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 46: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 47: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetModuleControl0x284:
    /* fragment 48: Arithmetic */
    v0 = (uintptr_t)&local_48;

    /* fragment 49: Branch */
    local_44 = v0;
    goto IMP_ISP_Tuning_GetModuleControl0xa0;

IMP_ISP_Tuning_GetModuleControl0x290:
    /* fragment 50: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    a1 = a0 & 6;
    a1 = a1 ^ 6;
    a1 = a1 < 1;

    /* fragment 51: Arithmetic */
    a1 = (a0 >> 15) & 0x1;
    v0 = (v0 & ~(0x1 << 14)) | ((a1 & 0x1) << 14);
    a1 = (a0 >> 16) & 0x1;
    v0 = (v0 & ~(0x1 << 15)) | ((a1 & 0x1) << 15);
    a1 = (a0 >> 17) & 0x1;
    v0 = (v0 & ~(0x1 << 16)) | ((a1 & 0x1) << 16);
    a1 = (a0 >> 18) & 0x1;
    v0 = (v0 & ~(0x1 << 17)) | ((a1 & 0x1) << 17);
    a1 = (a0 >> 19) & 0x1;
    v0 = (v0 & ~(0x1 << 18)) | ((a1 & 0x1) << 18);
    a0 = (a0 >> 20) & 0x1;
    v0 = (v0 & ~(0x1 << 19)) | ((a0 & 0x1) << 19);
    v0 = (v0 & ~(0x1 << 21)) | ((v1 & 0x1) << 21);
    v0 = (v0 & ~(0x1 << 22)) | ((v1 & 0x1) << 22);

    /* fragment 52: Branch */
    *(uint32_t *)((char *)s0 + 0) = v0;
    goto IMP_ISP_Tuning_GetModuleControl0xd0;

IMP_ISP_Tuning_GetModuleControl0x348:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 54: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 55: Arithmetic */
    v0 = s0;

    /* fragment 56: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetModuleControl0x380:
    /* fragment 57: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3508;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 61: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_GetModuleControl0x10c;

IMP_ISP_Tuning_GetModuleControl0x430:
    /* fragment 62: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3505;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18356;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 66: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_GetModuleControl0x10c;

IMP_ISP_Tuning_GetModuleControl0x4dc:
    /* fragment 67: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3521;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18356;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 27468;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_GetModuleControl0x10c;

IMP_ISP_Tuning_GetModuleControl0x58c:
    /* fragment 72: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3505;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18356;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 76: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_GetModuleControl0x10c;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
