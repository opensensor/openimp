
int64_t IMP_ISP_GetISPBypass(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xfec80;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_44 = s2;
    s2 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_54 = ra;
    local_50 = s5;
    local_4c = s4;
    local_48 = s3;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 == 0) { goto IMP_ISP_GetISPBypass0x3b0; }

    /* fragment 3: Branch */
    s3 = a1;
    if (a1 == 0) { goto IMP_ISP_GetISPBypass0x304; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s0 = a0;
    if (v0 == 0) { goto IMP_ISP_GetISPBypass0x258; }

    /* fragment 6: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 7: Branch */
    int _bc_v0_7 = v0 != 0;
    v0 = 3;
    if (_bc_v0_7) { goto IMP_ISP_GetISPBypass0xb0; }

    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 676);

    /* fragment 9: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    if (v1 != v0) { goto IMP_ISP_GetISPBypass0x1b0; }

    /* fragment 10: Arithmetic */
    v0 = s0 + 154;
    v0 = v0 << 2;
    s0 = s2 + v0;

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    *(uint32_t *)((char *)s3 + 0) = v0;

IMP_ISP_GetISPBypass0x84:
    /* fragment 12: Arithmetic */
    s1 = 0;

IMP_ISP_GetISPBypass0x88:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = s1;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GetISPBypass0xb0:
    /* fragment 16: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 17: CallSetup */
    gp = local_30;
    s5 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s5) + 4)) - 68, s4 - 17484, 64); /* jalr target resolved by relocation */

    /* fragment 18: MemoryAccess */
    s1 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 19: Branch */
    gp = local_30;
    if (s1 == 0) { goto IMP_ISP_GetISPBypass0x45c; }

    /* fragment 20: CallSetup */
    s1 = *(uint32_t *)((char *)(s5) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, s4 - 17484); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_GetISPBypass0x188; }

IMP_ISP_GetISPBypass0x110:
    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 676);
    v0 = 3;

    /* fragment 23: Branch */
    s0 = s0 + 154;
    if (v1 != v0) { goto IMP_ISP_GetISPBypass0x1ac; }

    /* fragment 24: CallSetup */
    s0 = s0 << 2;
    s0 = s2 + s0;
    s0 = *(uint32_t *)((char *)(s5) + 4);
    *(uint32_t *)((char *)s3 + 0) = (*(uint32_t *)((char *)(s0) + 0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 - 68, s4 - 17484); /* jalr target resolved by relocation */

    /* fragment 25: Arithmetic */
    s1 = v0;

    /* fragment 26: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_GetISPBypass0x84; }

    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s0 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 29: Arithmetic */
    v0 = s1;

    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GetISPBypass0x188:
    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(4); /* jalr target resolved by relocation */

    /* fragment 32: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s1 + -4) = v0;

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10afbc:	8a630003 	lwl	v1,3(s3) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10afc0:	9a630000 	lwr	v1,0(s3) */

    /* fragment 35: Branch */
    *(uint32_t *)((char *)v0 + 0) = v1;
    goto IMP_ISP_GetISPBypass0x110;

IMP_ISP_GetISPBypass0x1ac:
    /* fragment 36: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

IMP_ISP_GetISPBypass0x1b0:
    /* fragment 37: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = 2329;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = s4 - 17484;
    s0 = s0 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s4;
    local_18 = s4;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 32536); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29080;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 32536); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    s1 = -4091;
    goto IMP_ISP_GetISPBypass0x88;

IMP_ISP_GetISPBypass0x258:
    /* fragment 42: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2326;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17484;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    s1 = -4084;
    goto IMP_ISP_GetISPBypass0x88;

IMP_ISP_GetISPBypass0x304:
    /* fragment 47: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2326;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17484;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 51: Branch */
    s1 = -4087;
    goto IMP_ISP_GetISPBypass0x88;

IMP_ISP_GetISPBypass0x3b0:
    /* fragment 52: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2326;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17484;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 56: Branch */
    s1 = -4088;
    goto IMP_ISP_GetISPBypass0x88;

IMP_ISP_GetISPBypass0x45c:
    /* fragment 57: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 676);
    v0 = 3;

    /* fragment 58: Branch */
    s0 = s0 + 154;
    if (v1 != v0) { goto IMP_ISP_GetISPBypass0x1ac; }

    /* fragment 59: Arithmetic */
    s0 = s0 << 2;
    s0 = s2 + s0;

    /* fragment 60: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 61: Branch */
    *(uint32_t *)((char *)s3 + 0) = v0;
    goto IMP_ISP_GetISPBypass0x88;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
