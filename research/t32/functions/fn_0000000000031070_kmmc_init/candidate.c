
int32_t kmmc_init(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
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
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 30160;
    gp = gp + t9;
    t9 = *(uint32_t *)((char *)(gp) + -32692);
    local_18 = gp;
    t9 = t9 + 3664;
    v0 = (uintptr_t)get_kmem_info(a0);

    /* fragment 1: Branch */
    gp = local_18;
    if (v0 < 0) { goto kmmc_init0x118; }

    /* fragment 2: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32720);
    s1 = *(uint32_t *)((char *)(gp) + -32740);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(s2 + 20496, 2); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    s0 = s1 - 18976;

    /* fragment 4: StackAccess */
    gp = local_18;

    /* fragment 5: Branch */
    int _bc_v0_5 = v0 <= 0;
    *(uint32_t *)((char *)s0 + 28) = v0;
    if (_bc_v0_5) { goto kmmc_init0x134; }

    /* fragment 6: CallSetup */
    local_10 = v0;
    local_14 = *(uint32_t *)((char *)(s0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, *(uint32_t *)((char *)(s0) + 8), 3, 1); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)s1 + -18976) = v0;

    /* fragment 8: Branch */
    gp = local_18;
    if (v0 <= 0) { goto kmmc_init0x154; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)v0, 0, *(uint32_t *)((char *)(s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_18;
    local_20 = *(uint32_t *)((char *)(s1) + -18976);
    local_10 = *(uint32_t *)((char *)(s0) + 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_log)(2, (*(uint32_t *)((char *)(gp) + -32720)) + 31980, local_20, *(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    a0 = *(uint32_t *)((char *)s1 + -18976);
    v1 = *(uint32_t *)((char *)s0 + 4);
    *(uint32_t *)((char *)s0 + 20) = v0;
    v0 = 1;
    *(uint8_t *)((char *)s0 + 24) = v0;
    *(uint32_t *)((char *)s0 + 12) = a0;
    *(uint32_t *)((char *)s0 + 16) = v1;
    *(uint32_t *)((char *)s0 + 32) = 0;
    v0 = 0;

kmmc_init0x100:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

kmmc_init0x118:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32720)) + 24904); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    v0 = -1;
    goto kmmc_init0x100;

kmmc_init0x134:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32720)) + 24964, s2 + 20496); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto kmmc_init0x100;

kmmc_init0x154:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32696)) - 14228); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s0) + 28)); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    v0 = -1;
    goto kmmc_init0x100;

get_kmem_info:
    ;
    return (int32_t)v0;
}
