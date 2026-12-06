
int32_t i264e_reconfig_rcfile_get(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 27868;
    gp = gp + t9;
    s1 = a0 + 11312;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    v0 = v0 - 4;
    v0 = v0 < 4;

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto i264e_reconfig_rcfile_get0x6c; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    v0 = 0;

i264e_reconfig_rcfile_get0x58:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

i264e_reconfig_rcfile_get0x6c:
    /* fragment 6: Branch */
    v0 = -1;
    goto i264e_reconfig_rcfile_get0x58;

    return (int32_t)v0;
}
