
int64_t direct_encode_before_process(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d28e8;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -31868);
    v0 = 1;
    v1 = *(uint32_t *)((char *)v1 + 0);
    local_10 = gp;
    local_54 = ra;
    local_50 = s8;
    local_4c = s7;
    local_48 = s6;
    local_44 = s5;
    local_40 = s4;
    local_3c = s3;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28376);
    if (v1 == v0) { goto direct_encode_before_process0x1d0; }

    /* fragment 3: CallSetup */
    local_2c = a0;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_sid_fifo)(a0); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_10;

    /* fragment 5: Branch */
    a0 = s0;
    if (v0 == s0) { goto direct_encode_before_process0x1d0; }

    /* fragment 6: Arithmetic */
    s6 = a0 << 4;
    v0 = a0 << 6;
    s1 = a0 << 3;
    v1 = a0 << 5;
    v0 = v0 - s6;

    /* fragment 7: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -32380);
    v1 = v1 - s1;
    s0 = *(uint32_t *)((char *)gp + -27312);
    s1 = *(uint32_t *)((char *)gp + -29180);
    s5 = *(uint32_t *)((char *)gp + -32240);
    s2 = *(uint32_t *)((char *)gp + -28944);
    a0 = a0 << 2;
    v0 = s6 + v0;
    s4 = 1152909312;
    s3 = 999948288;
    s1 = s1 + v1;
    local_28 = v0;
    s6 = (uintptr_t)&local_20;
    s7 = (uintptr_t)&local_18;
    s8 = s0;
    s5 = s5 + a0;
    s4 = s4 + 12193;
    s3 = s3 | 51712;
    s2 = s2 + a0;

direct_encode_before_process0xc8:
    /* fragment 8: CallSetup */
    *(uint32_t *)((char *)s0 + 12) = ((*(uint32_t *)((char *)(s0) + 12)) + 1);
    *(uint32_t *)((char *)s0 + 32) = ((*(uint32_t *)((char *)(s0) + 32)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 36) = ((*(uint32_t *)((char *)(s0) + 36)) + 1);
    *(uint32_t *)((char *)s5 + 0) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s6, 0); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    a0 = local_24;
    gp = local_10;
    a1 = s1;
    v1 = a0 << 7;
    v0 = a0 << 2;
    v0 = v1 - v0;
    v0 = v0 + a0;
    v0 = v0 << 3;
    t1 = (int32_t)v0 >> 31;
    t9 = *(uint32_t *)((char *)gp + -30744);
    a0 = local_28;
    a2 = s7;
    v1 = (int32_t)v1 >> 28;
    v1 = v1 - t1;
    a3 = v1 * s3;
    t1 = local_20;
    v1 = v1 + t1;
    v1 = v1 + 1;
    local_18 = v1;
    v0 = v0 - a3;

    /* fragment 11: CallSetup */
    local_1c = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_timedwait)(a0); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 40);
    gp = local_10;
    a1 = 145;
    v1 = v1 + 1;
    a0 = s1;
    t9 = *(uint32_t *)((char *)gp + -31244);

    /* fragment 13: Branch */
    *(uint32_t *)((char *)s0 + 40) = v1;
    if (v0 != a1) { goto direct_encode_before_process0x1a0; }

    /* fragment 14: CallSetup */
    v0 = *(uint32_t *)((char *)s8 + 48);
    v0 = v0 + 1;
    *(uint32_t *)((char *)s8 + 48) = v0;

direct_encode_before_process0x1a0:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 16: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 44);
    v0 = *(uint32_t *)((char *)s0 + 16);
    a0 = *(uint32_t *)((char *)s2 + 0);
    v1 = v1 + 1;
    v0 = v0 + 1;
    gp = local_10;
    *(uint32_t *)((char *)s0 + 44) = v1;

    /* fragment 17: Branch */
    *(uint32_t *)((char *)s0 + 16) = v0;
    if (a0 == 0) { goto direct_encode_before_process0x200; }

    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)s2 + 0) = 0;

direct_encode_before_process0x1d0:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

direct_encode_before_process0x1d4:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

direct_encode_before_process0x200:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_sid_fifo)(a0); /* jalr target resolved by relocation */

    /* fragment 22: StackAccess */
    v1 = local_2c;

    /* fragment 23: Branch */
    gp = local_10;
    if (v1 != v0) { goto direct_encode_before_process0xc8; }

    /* fragment 24: Branch */
    goto direct_encode_before_process0x1d4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
