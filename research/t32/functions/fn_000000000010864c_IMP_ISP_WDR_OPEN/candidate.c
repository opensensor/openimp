
int32_t IMP_ISP_WDR_OPEN(uint32_t a0, uintptr_t a1)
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
    uint8_t local_3c = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x101454;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    local_4c = s2;
    s2 = *(uint32_t *)((char *)v1 + 21204);
    local_30 = gp;
    v0 = 1;
    v1 = *(uint32_t *)((char *)s2 + 0);
    local_5c = ra;
    local_58 = s5;
    local_54 = s4;
    local_50 = s3;
    local_48 = s1;
    local_44 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == v0) { goto IMP_ISP_WDR_OPEN0x1cc; }

    /* fragment 3: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_WDR_OPEN0x534; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s1 = a0;
    if (v0 == 0) { goto IMP_ISP_WDR_OPEN0x3d8; }

    /* fragment 6: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_WDR_OPEN0xd0; }

IMP_ISP_WDR_OPEN0x6c:
    /* fragment 8: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 4);
    v0 = -3;
    v1 = 1;
    v0 = a3 & v0;

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == v1) { goto IMP_ISP_WDR_OPEN0x32c; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 == 0) { goto IMP_ISP_WDR_OPEN0x15c; }

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32408);
    if (v0 != v1) { goto IMP_ISP_WDR_OPEN0x27c; }

    /* fragment 13: CallSetup */
    local_38 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_WDR_ENABLE)(s1, &local_38); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    v0 = 0;

IMP_ISP_WDR_OPEN0xac:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_WDR_OPEN0xd0:
    /* fragment 16: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 17: CallSetup */
    gp = local_30;
    s5 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s5) + 4)) - 68, s4 - 17276, 64); /* jalr target resolved by relocation */

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 19: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_WDR_OPEN0x6c; }

    /* fragment 20: CallSetup */
    s3 = *(uint32_t *)((char *)(s5) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3 - 68, s4 - 17276); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_WDR_OPEN0x6c; }

    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(8); /* jalr target resolved by relocation */

    /* fragment 23: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s3 + -4) = v0;

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10878c:	8a040003 	lwl	a0,3(s0) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 108790:	8a030007 	lwl	v1,7(s0) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 108794:	9a040000 	lwr	a0,0(s0) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 108798:	9a030004 	lwr	v1,4(s0) */

    /* fragment 28: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;

    /* fragment 29: Branch */
    *(uint32_t *)((char *)v0 + 4) = v1;
    goto IMP_ISP_WDR_OPEN0x6c;

IMP_ISP_WDR_OPEN0x15c:
    /* fragment 30: CallSetup */
    local_38 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 36), 3221487616 + 21706, &local_38, a3); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_WDR_OPEN0x484; }

    /* fragment 32: Arithmetic */
    v0 = s1 << 2;
    s1 = s1 << 4;
    s1 = v0 + s1;

    /* fragment 33: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 4);
    ra = local_5c;
    v0 = s1 << 3;
    s1 = v0 - s1;
    s2 = s2 + s1;
    *(uint32_t *)((char *)s2 + 180) = 0;
    *(uint32_t *)((char *)s2 + 184) = v1;
    s5 = local_58;
    s4 = local_54;
    s3 = local_50;
    s2 = local_4c;
    s1 = local_48;
    s0 = local_44;
    v0 = 0;

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_WDR_OPEN0x1cc:
    /* fragment 35: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2112;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17276;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29356;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    v0 = 0;
    goto IMP_ISP_WDR_OPEN0xac;

IMP_ISP_WDR_OPEN0x27c:
    /* fragment 40: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2137;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17276;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29108;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 44: Branch */
    v0 = -4087;
    goto IMP_ISP_WDR_OPEN0xac;

IMP_ISP_WDR_OPEN0x32c:
    /* fragment 45: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2122;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17276;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29208;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    v0 = -4088;
    goto IMP_ISP_WDR_OPEN0xac;

IMP_ISP_WDR_OPEN0x3d8:
    /* fragment 50: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2115;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17276;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 54: Branch */
    v0 = -4084;
    goto IMP_ISP_WDR_OPEN0xac;

IMP_ISP_WDR_OPEN0x484:
    /* fragment 55: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2130;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17276;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29148;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    v0 = -4090;
    goto IMP_ISP_WDR_OPEN0xac;

IMP_ISP_WDR_OPEN0x534:
    /* fragment 60: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2115;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17276;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    v0 = -4087;
    goto IMP_ISP_WDR_OPEN0xac;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
