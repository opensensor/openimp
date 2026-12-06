
int32_t IMP_alloc_init(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e7798;

    /* fragment 1: StackAccess */
    local_2c = s0;
    s0 = *(uint32_t *)((char *)gp + -32740);
    local_20 = gp;
    v1 = 2;
    a0 = *(uint32_t *)((char *)s0 + 21824);
    local_34 = ra;
    local_30 = s1;

    /* fragment 2: Branch */
    v0 = 0;
    if (a0 == v1) { goto IMP_alloc_init0xd4; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)rmem_allocInit)(s0 + 21824); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_20;
    if (v0 != 0) { goto IMP_alloc_init0xe8; }

IMP_alloc_init0x48:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_create_units)(68, 256, (*(uint32_t *)((char *)(gp) + -32720)) + 23444); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    s1 = s0 + 21824;

    /* fragment 7: StackAccess */
    gp = local_20;

    /* fragment 8: Branch */
    int _bc_v0_8 = v0 == 0;
    *(uint32_t *)((char *)s1 + 68) = v0;
    if (_bc_v0_8) { goto IMP_alloc_init0x148; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_alloc_unit)(v0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(v0, (*(uint32_t *)((char *)(gp) + -32720)) + 23484, 32); /* jalr target resolved by relocation */

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 52);
    a1 = *(uint32_t *)((char *)s1 + 44);
    a0 = s0 + 52;
    v1 = s0 + 60;
    a2 = 1;
    *(uint32_t *)((char *)s0 + 40) = v0;
    *(uint32_t *)((char *)s0 + 32) = a2;
    *(uint32_t *)((char *)s0 + 36) = a1;
    v0 = 0;
    *(uint32_t *)((char *)s1 + 72) = s0;
    *(uint32_t *)((char *)s0 + 56) = a0;
    *(uint32_t *)((char *)s0 + 52) = a0;
    *(uint32_t *)((char *)s0 + 64) = v1;
    *(uint32_t *)((char *)s0 + 60) = v1;

IMP_alloc_init0xd4:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

IMP_alloc_init0xe8:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20700;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24244;
    local_14 = 439;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_20;
    goto IMP_alloc_init0x48;

IMP_alloc_init0x148:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23456;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24224;
    local_14 = 406;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    v0 = 2148139008;

    /* fragment 19: Branch */
    v0 = v0 + 13;
    goto IMP_alloc_init0xd4;

    return (int32_t)v0;
}
