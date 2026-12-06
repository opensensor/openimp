
int32_t mempool_continuous_alloc(uintptr_t a0, uint32_t a1, uint32_t a2)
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
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e3aec;

    /* fragment 1: StackAccess */
    local_30 = gp;
    local_54 = ra;
    local_50 = s5;
    local_4c = s4;
    local_48 = s3;
    local_44 = s2;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto mempool_continuous_alloc0x30c; }

    /* fragment 3: Branch */
    s3 = a1;
    if (a1 <= 0) { goto mempool_continuous_alloc0x2ac; }

    /* fragment 4: Arithmetic */
    v0 = a1 + 255;
    s2 = -256;
    s1 = a0;
    s5 = a2;
    s2 = v0 & s2;
    s0 = a0;

mempool_continuous_alloc0x58:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 16);

    /* fragment 6: Branch */
    if (v0 != 0) { goto mempool_continuous_alloc0x74; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    v1 = v0 < s2;

    /* fragment 8: Branch */
    if (v1 == 0) { goto mempool_continuous_alloc0x17c; }

mempool_continuous_alloc0x74:
    /* fragment 9: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 != s0) { goto mempool_continuous_alloc0x58; }

    /* fragment 11: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 16);
    gp = local_30;
    a1 = *(uint32_t *)((char *)s1 + 12);
    a0 = *(uint32_t *)((char *)s1 + 8);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    s0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19392;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    s0 = s0 + 25932;
    local_28 = a1;
    v1 = v1 + 26296;
    local_18 = v1;
    v1 = 89;
    local_24 = a0;
    local_14 = v1;
    local_10 = s0;
    a3 = s2 + 25904;
    a2 = 2;
    a1 = v0;

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_30;

mempool_continuous_alloc0xf0:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19448;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 26324;
    local_14 = 289;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 25904); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 + 21504;
    v0 = (uintptr_t)continuous_dump_info(s1);

    /* fragment 18: Arithmetic */
    v0 = 0;

mempool_continuous_alloc0x158:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

mempool_continuous_alloc0x17c:
    /* fragment 20: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28036);
    if (s2 == v0) { goto mempool_continuous_alloc0x20c; }

    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(84); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_30;
    s4 = v0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(v0 + 20), 0, 64); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_30;
    if (s4 == 0) { goto mempool_continuous_alloc0x248; }

    /* fragment 24: CallSetup */
    *(uint32_t *)((char *)s4 + 4) = (*(uint32_t *)((char *)(s0) + 4));
    *(uint32_t *)((char *)s4 + 8) = ((*(uint32_t *)((char *)(s0) + 8)) + s2);
    *(uint32_t *)((char *)s4 + 0) = s0;
    *(uint32_t *)((char *)s4 + 12) = ((*(uint32_t *)((char *)(s0) + 12)) - s2);
    *(uint32_t *)((char *)s4 + 16) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strlen)(s5, *(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s0 + 20, s5, v0); /* jalr target resolved by relocation */

    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    *(uint32_t *)((char *)v0 + 0) = s4;
    *(uint32_t *)((char *)s0 + 4) = s4;
    *(uint32_t *)((char *)s0 + 12) = s2;

mempool_continuous_alloc0x20c:
    /* fragment 27: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 148);
    ra = local_54;
    v0 = 1;
    v1 = v1 + 1;
    *(uint32_t *)((char *)s0 + 16) = v0;
    s5 = local_50;
    v0 = *(uint32_t *)((char *)s0 + 8);
    s4 = local_4c;
    *(uint32_t *)((char *)s1 + 148) = v1;
    s3 = local_48;
    s2 = local_44;
    s1 = local_40;
    s0 = local_3c;

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

mempool_continuous_alloc0x248:
    /* fragment 29: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_30;
    s0 = *(uint32_t *)((char *)(gp) + -32720);
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 26296;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 26296;
    s0 = s0 + 25932;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19368;
    local_14 = 63;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 25904); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_30;
    goto mempool_continuous_alloc0xf0;

mempool_continuous_alloc0x2ac:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19332;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 26324;
    local_14 = 283;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 25932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25904); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    v0 = 0;
    goto mempool_continuous_alloc0x158;

mempool_continuous_alloc0x30c:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19292;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 26324;
    local_14 = 278;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 25932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25904); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    v0 = 0;
    goto mempool_continuous_alloc0x158;

continuous_dump_info:
    ;
    return (int32_t)v0;
}
