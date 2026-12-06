
int32_t i264e_reconfig_bitrate_set(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 31636;
    gp = gp + t9;
    s1 = a0 + 11312;
    local_10 = gp;
    s0 = a0;
    s2 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 9932);
    a0 = *(uint32_t *)((char *)s0 + 220);
    v1 = 131072;
    v0 = v0 | v1;
    v1 = 1;
    gp = local_10;

    /* fragment 2: Branch */
    *(uint32_t *)((char *)s0 + 9932) = v0;
    if (a0 == v1) { goto i264e_reconfig_bitrate_set0x8c; }

    /* fragment 3: CallSetup */
    v0 = *(uint32_t *)((char *)s2 + 4);
    *(uint32_t *)((char *)s0 + 11092) = v0;

i264e_reconfig_bitrate_set0x64:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = 0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

i264e_reconfig_bitrate_set0x8c:
    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 0);

    /* fragment 9: Branch */
    *(uint32_t *)((char *)s0 + 11092) = v0;
    goto i264e_reconfig_bitrate_set0x64;

    return (int32_t)v0;
}
