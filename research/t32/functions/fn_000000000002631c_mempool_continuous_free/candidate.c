
int32_t mempool_continuous_free(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e3784;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_34 = ra;
    local_30 = s1;
    local_2c = s0;

    /* fragment 2: Branch */
    s1 = a0;
    if (a0 == 0) { goto mempool_continuous_free0x174; }

    /* fragment 3: Arithmetic */
    s0 = a0;

    /* fragment 4: Branch */
    v1 = 1;
    goto mempool_continuous_free0x40;

mempool_continuous_free0x34:
    /* fragment 5: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == s0) { goto mempool_continuous_free0xfc; }

mempool_continuous_free0x40:
    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 16);

    /* fragment 8: Branch */
    if (v0 != v1) { goto mempool_continuous_free0x34; }

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 10: Branch */
    if (a1 != v0) { goto mempool_continuous_free0x34; }

    /* fragment 11: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 4);
    *(uint32_t *)((char *)s0 + 16) = 0;
    v0 = *(uint32_t *)((char *)a0 + 16);

    /* fragment 12: Branch */
    if (v0 != 0) { goto mempool_continuous_free0x9c; }

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (s1 == a0) { goto mempool_continuous_free0x9c; }

    /* fragment 14: CallSetup */
    *(uint32_t *)((char *)s0 + 4) = (*(uint32_t *)((char *)(a0) + 4));
    *(uint32_t *)((char *)s0 + 12) = ((*(uint32_t *)((char *)(s0) + 12)) + (*(uint32_t *)((char *)(a0) + 12)));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(a0) + 4)) + 0) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 15: StackAccess */
    gp = local_20;

mempool_continuous_free0x9c:
    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    v1 = *(uint32_t *)((char *)v0 + 16);

    /* fragment 17: Branch */
    if (v1 != 0) { goto mempool_continuous_free0xdc; }

    /* fragment 18: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (s1 == s0) { goto mempool_continuous_free0xdc; }

    /* fragment 19: CallSetup */
    *(uint32_t *)((char *)v0 + 4) = (*(uint32_t *)((char *)(s0) + 4));
    *(uint32_t *)((char *)v0 + 12) = ((*(uint32_t *)((char *)(v0) + 12)) + (*(uint32_t *)((char *)(s0) + 12)));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 4)) + 0) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)free)(s0, *(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

mempool_continuous_free0xdc:
    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 148);
    ra = local_34;
    s0 = local_2c;
    v0 = v0 - 1;
    *(uint32_t *)((char *)s1 + 148) = v0;
    s1 = local_30;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

mempool_continuous_free0xfc:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19472;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 26248;
    local_14 = 311;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 25932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25904); /* jalr target resolved by relocation */

    /* fragment 24: StackAccess */
    gp = local_20;
    ra = local_34;
    s0 = local_2c;
    t9 = *(uint32_t *)((char *)gp + -32708);
    a0 = s1;
    s1 = local_30;
    t9 = t9 + 21504;

    /* fragment 25: Branch */
    goto continuous_dump_info;

mempool_continuous_free0x174:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19292;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 26248;
    local_14 = 305;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 25932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25904); /* jalr target resolved by relocation */

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

continuous_dump_info:
    ;
    return (int32_t)v0;
}
