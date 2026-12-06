
int32_t rmem_allocInit(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e78e8;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;
    local_38 = s1;
    local_34 = s0;

    /* fragment 2: Branch */
    s1 = 2;
    if (a0 == 0) { goto rmem_allocInit0xe8; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 4: Branch */
    s0 = a0;
    if (v0 == s1) { goto rmem_allocInit0xc4; }

    /* fragment 5: Arithmetic */
    v1 = 1;

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30328);
    if (v0 == v1) { goto rmem_allocInit0xdc; }

    /* fragment 7: CallSetup */
    *(uint32_t *)((char *)s0 + 0) = v1;
    *(uint32_t *)((char *)s0 + 16) = (a0 + 12);
    *(uint32_t *)((char *)s0 + 12) = (a0 + 12);
    *(uint32_t *)((char *)s0 + 8) = (s0 + 4);
    *(uint32_t *)((char *)s0 + 4) = (s0 + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 20, 0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 76, 0); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 64) = 0;
    *(uint32_t *)((char *)s0 + 48) = 0;
    v0 = *(uint32_t *)((char *)gp + -32708);
    *(uint32_t *)((char *)s0 + 44) = 0;
    *(uint32_t *)((char *)s0 + 52) = 0;
    v0 = v0 + 5416;
    *(uint32_t *)((char *)s0 + 56) = v0;
    v0 = *(uint32_t *)((char *)gp + -32708);
    *(uint32_t *)((char *)s0 + 0) = s1;
    v0 = v0 + 5392;
    *(uint32_t *)((char *)s0 + 60) = v0;
    v0 = 0;

rmem_allocInit0xb0:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

rmem_allocInit0xc4:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = 0;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

rmem_allocInit0xdc:
    /* fragment 14: Arithmetic */
    v0 = 2148139008;

    /* fragment 15: Branch */
    v0 = v0 + 17;
    goto rmem_allocInit0xb0;

rmem_allocInit0xe8:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 24260;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24260;
    local_14 = 361;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 17504;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    v0 = 2148139008;

    /* fragment 19: Branch */
    v0 = v0 + 19;
    goto rmem_allocInit0xb0;

    return (int32_t)v0;
}
