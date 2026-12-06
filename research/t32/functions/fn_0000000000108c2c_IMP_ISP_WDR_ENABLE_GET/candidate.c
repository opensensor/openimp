
int32_t IMP_ISP_WDR_ENABLE_GET(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    char local_38[880];
    uint32_t local_38c = 0;
    uint8_t local_396 = 0;
    uint32_t local_3ac = 0;
    uint32_t local_3b0 = 0;
    uint32_t local_3b4 = 0;
    uint32_t local_3b8 = 0;
    uint32_t local_3bc = 0;
    uint32_t local_3c0 = 0;
    uint32_t local_3c4 = 0;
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
    gp = 0x100e74;

    /* fragment 1: CallSetup */
    s1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21204);
    s3 = (uintptr_t)&local_38;
    s0 = a0;
    s2 = a1;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_38, 0, 880); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_30;

    /* fragment 3: Branch */
    if (s1 == 0) { goto IMP_ISP_WDR_ENABLE_GET0x550; }

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 == 0) { goto IMP_ISP_WDR_ENABLE_GET0x4a4; }

    /* fragment 5: Arithmetic */
    s0 = s0 < 4;

    /* fragment 6: Branch */
    if (s0 == 0) { goto IMP_ISP_WDR_ENABLE_GET0x348; }

    /* fragment 7: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s0 + 21400);

    /* fragment 8: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_WDR_ENABLE_GET0x12c; }

IMP_ISP_WDR_ENABLE_GET0x88:
    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 0);
    v0 = 1;

    /* fragment 10: Branch */
    int _bc_v1_10 = v1 == v0;
    v0 = 3;
    if (_bc_v1_10) { goto IMP_ISP_WDR_ENABLE_GET0x1e4; }

    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 676);

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v1 != v0) { goto IMP_ISP_WDR_ENABLE_GET0x298; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 36), 3221487616 + 21705, s3); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_WDR_ENABLE_GET0x3f4; }

    /* fragment 15: StackAccess */
    v0 = local_38c;
    s0 = *(uint32_t *)((char *)s0 + 21400);

    /* fragment 16: Branch */
    *(uint32_t *)((char *)s2 + 0) = v0;
    if (s0 == 0) { goto IMP_ISP_WDR_ENABLE_GET0x104; }

    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 18: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_WDR_ENABLE_GET0x100; }

    /* fragment 19: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 17300); /* jalr target resolved by relocation */

    /* fragment 20: Arithmetic */
    s0 = v0;

    /* fragment 21: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_WDR_ENABLE_GET0x1ac; }

IMP_ISP_WDR_ENABLE_GET0x100:
    /* fragment 22: Arithmetic */
    s0 = 0;

IMP_ISP_WDR_ENABLE_GET0x104:
    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: Arithmetic */
    v0 = s0;

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_WDR_ENABLE_GET0x12c:
    /* fragment 26: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 27: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 17300, 64); /* jalr target resolved by relocation */

    /* fragment 28: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 21400);

    /* fragment 29: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_WDR_ENABLE_GET0x88; }

    /* fragment 30: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 17300); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_WDR_ENABLE_GET0x88; }

    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(4); /* jalr target resolved by relocation */

    /* fragment 33: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s4 + -4) = v0;

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 108dc8:	8a430003 	lwl	v1,3(s2) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 108dcc:	9a430000 	lwr	v1,0(s2) */

    /* fragment 36: Branch */
    *(uint32_t *)((char *)v0 + 0) = v1;
    goto IMP_ISP_WDR_ENABLE_GET0x88;

IMP_ISP_WDR_ENABLE_GET0x1ac:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 39: Arithmetic */
    v0 = s0;

    /* fragment 40: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_WDR_ENABLE_GET0x1e4:
    /* fragment 41: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2155;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17300;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29356;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    s0 = 0;
    goto IMP_ISP_WDR_ENABLE_GET0x104;

IMP_ISP_WDR_ENABLE_GET0x298:
    /* fragment 46: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2160;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17300;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    s0 = -4091;
    goto IMP_ISP_WDR_ENABLE_GET0x104;

IMP_ISP_WDR_ENABLE_GET0x348:
    /* fragment 51: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2152;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17300;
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
    goto IMP_ISP_WDR_ENABLE_GET0x104;

IMP_ISP_WDR_ENABLE_GET0x3f4:
    /* fragment 56: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2164;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17300;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 32556;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    s0 = -4095;
    goto IMP_ISP_WDR_ENABLE_GET0x104;

IMP_ISP_WDR_ENABLE_GET0x4a4:
    /* fragment 61: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2152;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17300;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    s0 = -4087;
    goto IMP_ISP_WDR_ENABLE_GET0x104;

IMP_ISP_WDR_ENABLE_GET0x550:
    /* fragment 66: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2152;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17300;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    s0 = -4088;
    goto IMP_ISP_WDR_ENABLE_GET0x104;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
