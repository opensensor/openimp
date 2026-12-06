
int32_t i264e_icodec_black(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_1f = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18f308;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 5440);
    local_1c = s0;
    v0 = *(uint32_t *)((char *)v1 + 3168);
    s0 = *(uint32_t *)((char *)v1 + 3172);
    local_20 = s1;
    s1 = 1272578048;
    s0 = v0 * s0;
    s1 = s1 + 4855;
    v1 = *(uint32_t *)((char *)a0 + 1028);
    local_38 = s8;
    v0 = -2;
    local_3c = ra;
    local_34 = s6;
    local_30 = s5;
    local_2c = s4;
    local_28 = s3;
    local_24 = s2;
    local_10 = gp;
    *(uint8_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)a0 + 1028);
    v1 = -38;
    s2 = a0;
    s0 = s0 - 135;
    *(uint8_t *)((char *)v0 + 1) = v1;
    v0 = *(uint32_t *)((char *)a0 + 1028);
    v1 = -90;
    t9 = *(uint32_t *)((char *)gp + -27872);

    /* fragment 2: CallSetup */
    *(uint8_t *)((char *)v0 + 2) = v1;
    s6 = (int32_t)s0 >> 31;
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(a0) + 1028)) + 3) = 88;
    s3 = (uintptr_t)&local_1f;
    s3 = s3 >> 4;
    s3 = s3 << 4;
    s4 = (int32_t)s5 >> 6;
    s4 = s4 - s6;
    v0 = (uintptr_t)memset((void *)(uintptr_t)((*(uint32_t *)((char *)(a0) + 1028)) + 4), 0, ((int32_t)s5 >> 6) - ((int32_t)s0 >> 31) + 1); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 16);
    v0 = (uintptr_t)memset((void *)(uintptr_t)s3, 0, 1072); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    v1 = s4 << 3;
    v0 = s4 << 5;
    v0 = v0 - v1;
    v1 = v0 << 3;
    v0 = v0 + v1;
    v0 = s0 - v0;
    a0 = (int32_t)s5 >> 3;
    a0 = a0 - s6;
    a1 = a0 << 2;
    v1 = a0 << 5;

    /* fragment 5: MemoryAccess */
    gp = *(uint32_t *)((char *)s8 + 16);
    v1 = v1 - a1;
    v1 = v1 - a0;
    s0 = s0 - v1;
    v1 = s0 << 2;
    s0 = *(uint32_t *)((char *)gp + -32704);
    v0 = (int32_t)v0 >> 31;
    s4 = s4 + 5;
    s0 = s0 + 24692;
    s0 = v1 + s0;
    v1 = *(uint32_t *)((char *)s2 + 1028);
    a0 = *(uint32_t *)((char *)s0 + 0);
    s1 = (int32_t)s1 >> 3;
    t9 = *(uint32_t *)((char *)gp + -27252);
    v0 = s1 - v0;
    s4 = v1 + s4;
    v0 = v0 - 8;
    *(uint32_t *)((char *)s3 + 4) = a0;
    *(uint32_t *)((char *)s3 + 8) = v0;
    *(uint32_t *)((char *)s3 + 20) = s4;
    a1 = s3;

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_cabac_encode_flush)(s2); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 20);
    a0 = *(uint32_t *)((char *)s2 + 1028);
    v0 = 0;
    v1 = v1 - a0;
    *(uint32_t *)((char *)s2 + 4008) = v1;
    ra = local_3c;
    s8 = local_38;
    s6 = local_34;
    s5 = local_30;
    s4 = local_2c;
    s3 = local_28;
    s2 = local_24;
    s1 = local_20;
    s0 = local_1c;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
