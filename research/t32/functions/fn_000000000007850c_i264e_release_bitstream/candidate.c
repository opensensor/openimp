
int32_t i264e_release_bitstream(uintptr_t a0, uint32_t a1, uintptr_t a2)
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
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x191594;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 40);
    local_10 = gp;
    v0 = v0 < 2;
    local_18 = s0;
    local_24 = ra;
    local_20 = s2;
    local_1c = s1;

    /* fragment 2: Branch */
    s0 = a2;
    if (v0 != 0) { goto i264e_release_bitstream0x98; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_threadpool_release_done)(*(uint32_t *)((char *)(a0) + 9928)); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    s2 = v0;

i264e_release_bitstream0x48:
    /* fragment 5: CallSetup */
    s1 = s0 + 888;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 888); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 832) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_broadcast)(s0 + 912); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = s2;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

i264e_release_bitstream0x98:
    /* fragment 11: Branch */
    s2 = 0;
    goto i264e_release_bitstream0x48;

    return (int32_t)v0;
}
