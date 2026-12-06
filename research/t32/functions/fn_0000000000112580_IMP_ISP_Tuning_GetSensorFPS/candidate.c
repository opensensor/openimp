
int32_t IMP_ISP_Tuning_GetSensorFPS(uint32_t a0, uintptr_t a1)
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
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xf7520;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_4c = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_64 = ra;
    local_60 = s5;
    local_5c = s4;
    local_58 = s3;
    local_54 = s2;
    local_50 = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_Tuning_GetSensorFPS0x1f8; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSensorFPS0x1f8; }

    /* fragment 5: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_GetSensorFPS0x374; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSensorFPS0x2c8; }

    /* fragment 8: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_GetSensorFPS0x16c; }

IMP_ISP_Tuning_GetSensorFPS0x70:
    /* fragment 10: CallSetup */
    local_3c = 1;
    local_40 = 134217728 + 112;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    s0 = v0;

    /* fragment 12: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSensorFPS0x140; }

IMP_ISP_Tuning_GetSensorFPS0xac:
    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 14: Branch */
    int _bc_v0_14 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_14) { goto IMP_ISP_Tuning_GetSensorFPS0xe0; }

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 16: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSensorFPS0xe0; }

    /* fragment 17: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18260); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSensorFPS0x108; }

IMP_ISP_Tuning_GetSensorFPS0xe0:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = s0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetSensorFPS0x108:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: Arithmetic */
    v0 = s0;

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetSensorFPS0x140:
    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 27: CallSetup */
    s4 = s3 >> 16;
    s3 = s3 & 65535;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)set_framesource_fps)(s3 >> 16, s3 & 65535); /* jalr target resolved by relocation */

    /* fragment 28: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s1 + 0) = s4;

    /* fragment 29: Branch */
    *(uint32_t *)((char *)s1 + 4) = s3;
    goto IMP_ISP_Tuning_GetSensorFPS0xac;

IMP_ISP_Tuning_GetSensorFPS0x16c:
    /* fragment 30: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 31: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18260, 64); /* jalr target resolved by relocation */

    /* fragment 32: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 33: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSensorFPS0x70; }

    /* fragment 34: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18260); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_GetSensorFPS0x70; }

    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(8); /* jalr target resolved by relocation */

    /* fragment 37: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s4 + -4) = v0;

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11275c:	8a240003 	lwl	a0,3(s1) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112760:	8a230007 	lwl	v1,7(s1) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112764:	9a240000 	lwr	a0,0(s1) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112768:	9a230004 	lwr	v1,4(s1) */

    /* fragment 42: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;

    /* fragment 43: Branch */
    *(uint32_t *)((char *)v0 + 4) = v1;
    goto IMP_ISP_Tuning_GetSensorFPS0x70;

IMP_ISP_Tuning_GetSensorFPS0x1f8:
    /* fragment 44: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3373;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18260;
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

IMP_ISP_Tuning_GetSensorFPS0x2c8:
    /* fragment 51: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3373;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18260;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 55: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_GetSensorFPS0xe0;

IMP_ISP_Tuning_GetSensorFPS0x374:
    /* fragment 56: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3373;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18260;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_GetSensorFPS0xe0;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
