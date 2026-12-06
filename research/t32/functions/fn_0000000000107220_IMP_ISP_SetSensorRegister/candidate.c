
int64_t IMP_ISP_SetSensorRegister(uint32_t a0, uintptr_t a1)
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
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x102880;

    /* fragment 1: StackAccess */
    local_88 = s4;
    s4 = *(uint32_t *)((char *)gp + -32636);
    local_80 = s2;
    local_30 = gp;
    s2 = *(uint32_t *)((char *)s4 + 21204);
    local_94 = ra;
    local_90 = s6;
    local_8c = s5;
    local_84 = s3;
    local_7c = s1;
    local_78 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 == 0) { goto IMP_ISP_SetSensorRegister0x63c; }

    /* fragment 3: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_SetSensorRegister0x5b4; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s0 = a0;
    if (v0 == 0) { goto IMP_ISP_SetSensorRegister0x348; }

    /* fragment 6: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 7: Branch */
    v1 = s2;
    if (v0 != 0) { goto IMP_ISP_SetSensorRegister0x198; }

IMP_ISP_SetSensorRegister0x68:
    /* fragment 8: Arithmetic */
    v0 = s0 + 10;
    v0 = v0 << 2;
    v1 = v1 + v0;

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 < 3;

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_ISP_SetSensorRegister0x3f4; }

    /* fragment 11: Arithmetic */
    v1 = s0 << 4;
    v0 = s0 << 2;
    v0 = v0 + v1;
    v1 = v0 << 3;
    v0 = v1 - v0;
    v0 = s2 + v0;

    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 88);

    /* fragment 13: Branch */
    if (v1 == 0) { goto IMP_ISP_SetSensorRegister0x47c; }

    /* fragment 14: Arithmetic */
    a0 = 1;

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v1 != a0) { goto IMP_ISP_SetSensorRegister0x270; }

    /* fragment 16: MemoryAccess */
    t3 = *(uint32_t *)((char *)v0 + 64);
    a3 = *(uint32_t *)((char *)v0 + 80);
    a0 = *(uint32_t *)((char *)v0 + 84);
    t2 = *(uint32_t *)((char *)v0 + 68);
    t1 = *(uint32_t *)((char *)v0 + 72);
    t0 = *(uint32_t *)((char *)v0 + 76);
    a1 = *(uint32_t *)((char *)v0 + 60);
    a2 = *(uint32_t *)((char *)v0 + 56);
    local_50 = a3;
    local_40 = t3;
    local_44 = t2;
    local_48 = t1;
    local_4c = t0;
    local_54 = a0;
    a3 = *(uint32_t *)((char *)s1 + 0);
    v0 = *(uint32_t *)((char *)s1 + 4);
    a0 = *(uint32_t *)((char *)s2 + 36);
    local_3c = a1;
    a1 = 3225419776;
    local_38 = a2;
    a1 = a1 + 21517;
    a2 = (uintptr_t)&local_38;
    local_5c = v1;
    local_58 = s0;
    local_68 = a3;
    local_6c = 0;
    local_70 = v0;

    /* fragment 17: CallSetup */
    local_74 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ioctl)(a0); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetSensorRegister0x504; }

    /* fragment 19: MemoryAccess */
    s0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 20: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_SetSensorRegister0x16c; }

    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 22: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_SetSensorRegister0x168; }

    /* fragment 23: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 17208); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    s0 = v0;

    /* fragment 25: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_SetSensorRegister0x200; }

IMP_ISP_SetSensorRegister0x168:
    /* fragment 26: Arithmetic */
    s0 = 0;

IMP_ISP_SetSensorRegister0x16c:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: Arithmetic */
    v0 = s0;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetSensorRegister0x198:
    /* fragment 30: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    s6 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 31: CallSetup */
    gp = local_30;
    s5 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s5) + 4)) - 68, s6 - 17208, 64); /* jalr target resolved by relocation */

    /* fragment 32: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 33: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_SetSensorRegister0x1f8; }

    /* fragment 34: CallSetup */
    s5 = *(uint32_t *)((char *)(s5) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s5 - 68, s6 - 17208); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_SetSensorRegister0x23c; }

IMP_ISP_SetSensorRegister0x1f8:
    /* fragment 36: Branch */
    v1 = *(uint32_t *)((char *)(s4) + 21204);
    goto IMP_ISP_SetSensorRegister0x68;

IMP_ISP_SetSensorRegister0x200:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 39: Arithmetic */
    v0 = s0;

    /* fragment 40: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetSensorRegister0x23c:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(8); /* jalr target resolved by relocation */

    /* fragment 42: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s5 + -4) = v0;

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 107470:	8a250003 	lwl	a1,3(s1) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 107474:	8a240007 	lwl	a0,7(s1) */

    /* fragment 45: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 21204);

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10747c:	9a250000 	lwr	a1,0(s1) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 107480:	9a240004 	lwr	a0,4(s1) */

    /* fragment 48: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a1;

    /* fragment 49: Branch */
    *(uint32_t *)((char *)v0 + 4) = a0;
    goto IMP_ISP_SetSensorRegister0x68;

IMP_ISP_SetSensorRegister0x270:
    /* fragment 50: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2025;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 29448;

IMP_ISP_SetSensorRegister0x2f8:
    /* fragment 54: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 56: Arithmetic */
    s0 = -4087;
    v0 = s0;

    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetSensorRegister0x348:
    /* fragment 58: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2013;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 62: Branch */
    s0 = -4084;
    goto IMP_ISP_SetSensorRegister0x16c;

IMP_ISP_SetSensorRegister0x3f4:
    /* fragment 63: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2016;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 67: Branch */
    v1 = v1 - 29504;
    goto IMP_ISP_SetSensorRegister0x2f8;

IMP_ISP_SetSensorRegister0x47c:
    /* fragment 68: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2020;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 71: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 72: Branch */
    v1 = v1 - 29476;
    goto IMP_ISP_SetSensorRegister0x2f8;

IMP_ISP_SetSensorRegister0x504:
    /* fragment 73: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2032;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29416;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 77: Branch */
    s0 = -4095;
    goto IMP_ISP_SetSensorRegister0x16c;

IMP_ISP_SetSensorRegister0x5b4:
    /* fragment 78: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2013;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17208;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 81: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 82: Branch */
    v1 = v1 - 30856;
    goto IMP_ISP_SetSensorRegister0x2f8;

IMP_ISP_SetSensorRegister0x63c:
    /* fragment 83: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2013;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17208;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 87: Branch */
    s0 = -4088;
    goto IMP_ISP_SetSensorRegister0x16c;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
