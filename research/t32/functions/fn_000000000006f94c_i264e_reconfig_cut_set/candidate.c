
int64_t i264e_reconfig_cut_set(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 24236;
    gp = gp + t9;
    s2 = a0 + 11312;
    local_10 = gp;
    s1 = a1;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 0);
    gp = local_10;
    a1 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 2: Branch */
    a0 = *(uint32_t *)((char *)(s1) + 8);
    if (v1 == 0) { goto i264e_reconfig_cut_set0xc8; }

    /* fragment 3: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 60);
    v0 = a1 + a0;
    v0 = a2 < v0;

    /* fragment 4: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 != 0) { goto i264e_reconfig_cut_set0xd8; }

    /* fragment 5: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 12);
    a2 = *(uint32_t *)((char *)s1 + 16);
    t0 = *(uint32_t *)((char *)s0 + 64);
    v0 = a3 + a2;
    v0 = t0 < v0;

    /* fragment 6: Branch */
    if (v0 != 0) { goto i264e_reconfig_cut_set0xd4; }

i264e_reconfig_cut_set0x80:
    /* fragment 7: CallSetup */
    *(uint32_t *)((char *)s0 + 10832) = a0;
    *(uint32_t *)((char *)s0 + 10840) = a1;
    *(uint32_t *)((char *)s0 + 10844) = a3;
    *(uint32_t *)((char *)s0 + 10836) = a2;
    *(uint32_t *)((char *)s0 + 10828) = v1;
    *(uint32_t *)((char *)s0 + 9932) = (*(uint32_t *)((char *)(s0) + 9932) | 2);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2, a1, a2, a3); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = 0;

i264e_reconfig_cut_set0xb0:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

i264e_reconfig_cut_set0xc8:
    /* fragment 10: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 12);

    /* fragment 11: Branch */
    a2 = *(uint32_t *)((char *)(s1) + 16);
    goto i264e_reconfig_cut_set0x80;

i264e_reconfig_cut_set0xd4:
    /* fragment 12: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);

i264e_reconfig_cut_set0xd8:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, a2 + 20692); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    v0 = -1;
    goto i264e_reconfig_cut_set0xb0;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
