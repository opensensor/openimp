
int32_t i264e_get_bitstream(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t arg4, uint32_t arg5, uintptr_t arg6)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x191688;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 40);
    local_10 = gp;
    v0 = v0 < 2;
    local_24 = s3;
    local_20 = s2;
    local_1c = s1;
    local_2c = ra;
    local_28 = s4;
    local_18 = s0;
    s2 = a1;
    s3 = a2;

    /* fragment 2: Branch */
    s1 = a3;
    if (v0 != 0) { goto i264e_get_bitstream0xa8; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_threadpool_get_done)(*(uint32_t *)((char *)(a0) + 9928), local_44); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s0 = v0;

    /* fragment 5: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 4056);

i264e_get_bitstream0x5c:
    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4064);
    v1 = s0 + 4112;
    *(uint32_t *)((char *)s3 + 0) = a0;
    *(uint32_t *)((char *)s2 + 0) = v0;
    v0 = *(uint32_t *)((char *)s0 + 5360);
    *(uint32_t *)((char *)s1 + 0) = v1;
    v1 = local_40;
    a0 = s0 + 4736;
    ra = local_2c;
    *(uint32_t *)((char *)v1 + 0) = a0;
    v1 = local_48;
    s4 = local_28;
    s3 = local_24;
    *(uint32_t *)((char *)v1 + 0) = s0;
    s2 = local_20;
    s1 = local_1c;
    s0 = local_18;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

i264e_get_bitstream0xa8:
    /* fragment 8: CallSetup */
    s0 = *(uint32_t *)((char *)(a0) + 16856);
    s4 = s0 + 888;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 888); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 836);

    /* fragment 10: Branch */
    gp = local_10;
    if (v0 != 0) { goto i264e_get_bitstream0xdc; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_wait)(s0 + 960, s4); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;

i264e_get_bitstream0xdc:
    /* fragment 13: CallSetup */
    *(uint32_t *)((char *)s0 + 836) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 4056);
    goto i264e_get_bitstream0x5c;

    return (int32_t)v0;
}
