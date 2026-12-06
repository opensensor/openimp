
int32_t i264e_reconfig_dn_set(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 25344;
    gp = gp + t9;
    s2 = a0 + 11312;
    local_10 = gp;
    s1 = a1;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);
    v1 = v0 < 3;

    /* fragment 2: Branch */
    gp = local_10;
    if (v1 == 0) { goto i264e_reconfig_dn_set0xa4; }

    /* fragment 3: MemoryAccess */
    a1 = *(uint32_t *)((char *)s1 + 4);
    a0 = *(uint32_t *)((char *)s1 + 8);
    v1 = *(uint32_t *)((char *)s0 + 28);
    *(uint32_t *)((char *)s0 + 11008) = v0;
    *(uint32_t *)((char *)s0 + 11012) = a1;

    /* fragment 4: Branch */
    *(uint32_t *)((char *)s0 + 11016) = a0;
    if (v1 == 0) { goto i264e_reconfig_dn_set0x9c; }

i264e_reconfig_dn_set0x68:
    /* fragment 5: CallSetup */
    *(uint32_t *)((char *)s0 + 9940) = (*(uint32_t *)((char *)(s0) + 9940) | 256);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = 0;

i264e_reconfig_dn_set0x84:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

i264e_reconfig_dn_set0x9c:
    /* fragment 8: Branch */
    *(uint32_t *)((char *)s0 + 11008) = 0;
    goto i264e_reconfig_dn_set0x68;

i264e_reconfig_dn_set0xa4:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20808); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = -1;
    goto i264e_reconfig_dn_set0x84;

    return (int32_t)v0;
}
