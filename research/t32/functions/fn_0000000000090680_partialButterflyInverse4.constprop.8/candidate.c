
void* partialButterflyInverse4_constprop_8(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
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
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x179420;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29336);
    local_58 = s8;
    v1 = *(uint16_t *)((char *)v0 + 24);
    s8 = *(uint16_t *)((char *)v0 + 8);
    local_44 = s3;
    local_1c = v1;
    v1 = *(uint16_t *)((char *)v0 + 10);
    s3 = 1;
    local_4c = s5;
    local_20 = v1;
    v1 = *(uint16_t *)((char *)v0 + 26);
    local_48 = s4;
    local_3c = s1;
    local_24 = v1;
    v1 = *(uint16_t *)((char *)v0 + 0);
    local_10 = gp;
    local_5c = ra;
    local_28 = v1;
    v1 = *(uint16_t *)((char *)v0 + 16);
    local_54 = s7;
    local_50 = s6;
    local_2c = v1;
    v1 = *(uint16_t *)((char *)v0 + 2);
    v0 = *(uint16_t *)((char *)v0 + 18);
    local_40 = s2;
    local_38 = s0;
    local_34 = v0;
    v0 = a2 - 1;
    s3 = s3 << v0;

    /* fragment 2: Arithmetic */
    v0 = a0 + 8;
    s4 = a2;
    s5 = a0;

    /* fragment 3: StackAccess */
    local_30 = v1;
    s1 = a1;
    local_18 = v0;

partialButterflyInverse4_constprop_80x9c:
    /* fragment 4: MemoryAccess */
    t1 = *(uint16_t *)((char *)s5 + 24);
    v1 = local_1c;
    a3 = local_24;
    v0 = *(uint16_t *)((char *)s5 + 16);
    s2 = *(uint16_t *)((char *)s5 + 8);
    a0 = t1 * v1;
    v1 = local_2c;
    s0 = *(uint16_t *)((char *)s5 + 0);
    t9 = *(uint32_t *)((char *)gp + -32280);
    a2 = 32767;
    a1 = -32768;
    s1 = s1 + 8;
    s5 = s5 + 2;
    t1 = t1 * a3;
    a3 = local_34;
    v1 = v0 * v1;
    a3 = v0 * a3;
    v0 = s2 * s8;
    s6 = v0 + a0;
    v0 = local_28;
    a0 = s0 * v0;
    v0 = local_20;
    s7 = a0 + v1;
    v1 = s2 * v0;
    v0 = local_30;
    a0 = s6 + s7;
    a0 = a0 + s3;
    a0 = (int32_t)a0 >> s4;

    /* fragment 5: CallSetup */
    s2 = v1 + t1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_clip3)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    *(uint16_t *)((char *)s1 + -8) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)((int32_t)((s2 + s0) + s3) >> s4, -32768, 32767); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    s0 = s0 - s2;
    *(uint16_t *)((char *)s1 + -6) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)((int32_t)((s0 - s2) + s3) >> s4, -32768, 32767); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    *(uint16_t *)((char *)s1 + -4) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)((int32_t)((s7 - s6) + s3) >> s4, -32768, 32767); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_10;
    *(uint16_t *)((char *)s1 + -2) = v0;
    v0 = local_18;

    /* fragment 10: Branch */
    if (s5 != v0) { goto partialButterflyInverse4_constprop_80x9c; }

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    return (void*)v0;
}
