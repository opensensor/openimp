
int32_t i264e_encoder_headers(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x192094;

    /* fragment 1: StackAccess */
    local_1c = s0;
    s0 = a0;
    a0 = *(uint32_t *)((char *)a0 + 15464);
    local_20 = s1;
    a3 = *(uint32_t *)((char *)s0 + 15460);
    s1 = a0 & 3;

    /* fragment 2: CallSetup */
    *(uint32_t *)((char *)s0 + 15468) = (a0 - s1);
    *(uint32_t *)((char *)s0 + 15472) = (a0 - s1);
    *(uint32_t *)((char *)s0 + 15448) = 0;
    *(uint32_t *)((char *)s0 + 15476) = (a0 + a3);
    *(uint32_t *)((char *)s0 + 15484) = ((v0 << 3) + 32);
    s2 = a1;
    s3 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(*(uint32_t *)((char *)(a0 - s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    s1 = s0 + 11392;
    *(uint32_t *)((char *)s0 + 15480) = (v0 >> ((4 - s1) << 3));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_nal_start)(s0 + 11392, 7, 3); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    s5 = s0 + 15468;
    s4 = s0 + 3120;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_sps_write)(s0 + 15468, s0 + 3120); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(s1); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_10;
    if (v0 != 0) { goto i264e_encoder_headers0x174; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_nal_start)(s1, 8, 3); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_pps_write)(s5, s4, s0 + 3388); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(s1); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_10;
    if (v0 != 0) { goto i264e_encoder_headers0x194; }

    /* fragment 11: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    t9 = t9 + 7656;
    v0 = (uintptr_t)i264e_encoder_encapsulate_nals_constprop_2(s1);

    /* fragment 12: Branch */
    gp = local_10;
    if (v0 < 0) { goto i264e_encoder_headers0x1b4; }

    /* fragment 13: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 15448);
    v1 = *(uint32_t *)((char *)s0 + 15456);
    *(uint32_t *)((char *)s3 + 0) = a0;
    *(uint32_t *)((char *)s2 + 0) = v1;
    *(uint32_t *)((char *)s0 + 15448) = 0;

i264e_encoder_headers0x150:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

i264e_encoder_headers0x174:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20580); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto i264e_encoder_headers0x150;

i264e_encoder_headers0x194:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20600); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    v0 = -1;
    goto i264e_encoder_headers0x150;

i264e_encoder_headers0x1b4:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 21344); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    v0 = -1;
    goto i264e_encoder_headers0x150;

i264e_encoder_encapsulate_nals_constprop_2:
    ;
    return (int32_t)v0;
}
