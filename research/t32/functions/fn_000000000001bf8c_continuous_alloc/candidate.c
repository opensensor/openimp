
int32_t continuous_alloc(uint32_t a0, uint32_t a1, uint32_t a2)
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
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1edb14;

    /* fragment 1: StackAccess */
    local_4c = s3;
    s3 = *(uint32_t *)((char *)gp + -32740);
    local_30 = gp;
    local_54 = ra;
    v1 = *(uint32_t *)((char *)s3 + 14128);
    local_50 = s4;
    local_48 = s2;
    local_44 = s1;
    local_40 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == 0) { goto continuous_alloc0x3a8; }

    /* fragment 3: Branch */
    s4 = a0;
    if (a0 <= 0) { goto continuous_alloc0x348; }

    /* fragment 4: Arithmetic */
    v0 = 1;

    /* fragment 5: Branch */
    s0 = v1;
    if (a1 == v0) { goto continuous_alloc0x23c; }

continuous_alloc0x50:
    /* fragment 6: Arithmetic */
    s2 = s4 + 255;
    v0 = -256;
    s2 = s2 & v0;
    a0 = 1;

continuous_alloc0x60:
    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 16);

    /* fragment 8: Branch */
    if (v0 != 0) { goto continuous_alloc0x7c; }

    /* fragment 9: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 12);
    v0 = s1 < s2;

    /* fragment 10: Branch */
    if (v0 == 0) { goto continuous_alloc0x1a0; }

continuous_alloc0x7c:
    /* fragment 11: Branch */
    if (a1 == a0) { goto continuous_alloc0x188; }

    /* fragment 12: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 != s0) { goto continuous_alloc0x60; }

    /* fragment 14: CallSetup */
    s1 = *(uint32_t *)((char *)gp + -32720);

continuous_alloc0x94:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 12);
    gp = local_30;
    a3 = s1 + 25912;
    local_28 = v1;
    a0 = *(uint32_t *)((char *)s0 + 8);
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)s0 + 16);
    s0 = v1 + 18472;
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_20 = a0;
    local_10 = s0;
    v1 = v1 + 19392;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a2 = 2;
    a1 = v0;
    v1 = v1 + 19576;
    local_18 = v1;
    v1 = 138;
    local_14 = v1;

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_30;

continuous_alloc0x100:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19448;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19604;
    local_14 = 415;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 + 25912); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 - 20672;
    v0 = (uintptr_t)continuous_dump_info(*(uint32_t *)((char *)(s3) + 14128));

    /* fragment 22: Arithmetic */
    v0 = 0;

continuous_alloc0x168:
    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

continuous_alloc0x188:
    /* fragment 24: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 0);
    v0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 25: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 != v0) { goto continuous_alloc0x60; }

    /* fragment 26: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32720);
    goto continuous_alloc0x94;

continuous_alloc0x1a0:
    /* fragment 27: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28036);
    if (s2 == s1) { goto continuous_alloc0x2b4; }

    /* fragment 28: CallSetup */
    local_3c = a2;
    local_38 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)malloc)(24, a1, a2); /* jalr target resolved by relocation */

    /* fragment 29: Arithmetic */
    a0 = v0;

    /* fragment 30: StackAccess */
    gp = local_30;
    a1 = local_38;

    /* fragment 31: Branch */
    a2 = local_3c;
    if (v0 == 0) { goto continuous_alloc0x2e4; }

    /* fragment 32: Branch */
    if (a1 != 0) { goto continuous_alloc0x244; }

    /* fragment 33: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 4);
    v0 = *(uint32_t *)((char *)s0 + 8);
    *(uint32_t *)((char *)a0 + 4) = v1;
    v1 = *(uint32_t *)((char *)s0 + 4);
    v0 = v0 + s2;
    *(uint32_t *)((char *)a0 + 8) = v0;
    s1 = s1 - s2;
    v0 = 3;
    *(uint32_t *)((char *)a0 + 0) = s0;
    *(uint32_t *)((char *)a0 + 12) = s1;
    *(uint32_t *)((char *)a0 + 20) = v0;
    *(uint32_t *)((char *)a0 + 16) = 0;
    v0 = *(uint32_t *)((char *)s0 + 8);
    *(uint32_t *)((char *)v1 + 0) = a0;
    v1 = 1;
    *(uint32_t *)((char *)s0 + 12) = s2;
    *(uint32_t *)((char *)s0 + 4) = a0;
    *(uint32_t *)((char *)s0 + 16) = v1;
    *(uint32_t *)((char *)s0 + 20) = a2;
    s4 = local_50;
    s3 = local_4c;
    s2 = local_48;
    s1 = local_44;
    s0 = local_40;

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

continuous_alloc0x23c:
    /* fragment 35: Branch */
    s0 = *(uint32_t *)((char *)(v1) + 0);
    goto continuous_alloc0x50;

continuous_alloc0x244:
    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    v1 = *(uint32_t *)((char *)s0 + 8);
    *(uint32_t *)((char *)a0 + 12) = s2;
    a1 = *(uint32_t *)((char *)s0 + 12);
    *(uint32_t *)((char *)a0 + 4) = v0;
    a3 = *(uint32_t *)((char *)s0 + 4);
    v1 = v1 - s2;
    ra = local_54;
    v0 = v1 + s1;
    v1 = 1;
    *(uint32_t *)((char *)a0 + 16) = v1;
    s2 = a1 - s2;
    v1 = 3;
    *(uint32_t *)((char *)a0 + 0) = s0;
    *(uint32_t *)((char *)a0 + 8) = v0;
    *(uint32_t *)((char *)a0 + 20) = a2;
    s4 = local_50;
    *(uint32_t *)((char *)a3 + 0) = a0;
    s3 = local_4c;
    *(uint32_t *)((char *)s0 + 12) = s2;
    *(uint32_t *)((char *)s0 + 4) = a0;
    *(uint32_t *)((char *)s0 + 16) = 0;
    *(uint32_t *)((char *)s0 + 20) = v1;
    s2 = local_48;
    s1 = local_44;
    s0 = local_40;

    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

continuous_alloc0x2b4:
    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 39: Arithmetic */
    v0 = 1;

    /* fragment 40: MemoryAccess */
    *(uint32_t *)((char *)s0 + 16) = v0;
    *(uint32_t *)((char *)s0 + 20) = a2;
    v0 = *(uint32_t *)((char *)s0 + 8);
    s4 = local_50;
    s3 = local_4c;
    s2 = local_48;
    s1 = local_44;
    s0 = local_40;

    /* fragment 41: Epilogue */
    /* function epilogue: restore registers and return */

continuous_alloc0x2e4:
    /* fragment 42: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    s0 = (*(uint32_t *)((char *)(gp) + -32720)) + 18472;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 19576;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19368;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19576;
    local_14 = 77;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 + 25912); /* jalr target resolved by relocation */

    /* fragment 44: Branch */
    gp = local_30;
    goto continuous_alloc0x100;

continuous_alloc0x348:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19332;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19604;
    local_14 = 409;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 18472;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25912); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    v0 = 0;
    goto continuous_alloc0x168;

continuous_alloc0x3a8:
    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19292;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19604;
    local_14 = 404;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 18472;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25912); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    v0 = 0;
    goto continuous_alloc0x168;

continuous_dump_info:
    ;
    return (int32_t)v0;
}
