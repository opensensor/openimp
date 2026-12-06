int32_t IMP_ADEC_DestroyChn(int32_t arg1)
{
    uintptr_t ((char *)entry_gp);
    uintptr_t s0;
    uintptr_t s1;
    uintptr_t t9;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t ra;
    uint32_t local_10;
    uint32_t local_14;
    uint32_t local_18;
    uint32_t local_1c;
    uint32_t local_20;
    uint32_t local_2c;
    uint32_t local_30;
    uint32_t local_34;
    uint32_t result;

    ((char *)entry_gp) = 0xa1af8;
    local_20 = ((char *)entry_gp);
    local_34 = ra;
    local_30 = s1;
    local_2c = s0;

    if (arg1 >= 6) {
        ((char *)entry_gp) = local_20;
        t9 = *(uint32_t *)((char *)((char *)entry_gp) + -31104);
        v0 = ((uint32_t (*)(void))t9)();
        ((char *)entry_gp) = local_20;
        a1 = v0;
        a2 = 2;
        v1 = *(uint32_t *)((char *)((char *)entry_gp) + -32696);
        a3 = *(uint32_t *)((char *)((char *)entry_gp) + -32696);
        t9 = *(uint32_t *)((char *)((char *)entry_gp) + -30712);
        v1 = v1 + 14252;
        local_1c = v1;
        v1 = *(uint32_t *)((char *)((char *)entry_gp) + -32696);
        a3 = a3 + 14880;
        a0 = 6;
        v1 = v1 + 15320;
        local_18 = v1;
        v1 = 309;
        local_14 = v1;
        v1 = *(uint32_t *)((char *)((char *)entry_gp) + -32696);
        v1 = v1 + 14888;
        local_10 = v1;
        ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))t9)(
            a0,
            a1,
            a2,
            a3,
            local_1c,
            local_18,
            local_14,
            local_10,
            ((char *)entry_gp)
        );
        v0 = 0xffffffff;
        goto IMP_ADEC_DestroyChn0x100;
    }

    ((char *)entry_gp) = local_20;
    s0 = *(uint32_t *)((char *)((char *)entry_gp) + -32636);
    v0 = arg1 << 2;
    a0 = arg1 << 6;
    a0 = a0 - v0;
    s0 = s0 + 24588;
    t9 = *(uint32_t *)((char *)((char *)entry_gp) + -31428);
    s1 = s0 + a0;
    s1 = s1 + 12;
    s0 = s0 + a0;
    v0 = ((uint32_t (*)(uint32_t))t9)(s1);
    ((char *)entry_gp) = local_20;
    a0 = *(uint32_t *)((char *)s0 + 52);
    ((char *)entry_gp) = local_20;

    if (a0 == 0) {
        *(uint32_t *)((char *)s0 + 4) = 0;
        goto IMP_ADEC_DestroyChn0x78;
    }

    *(uint32_t *)((char *)s0 + 4) = 0;
    t9 = *(uint32_t *)((char *)((char *)entry_gp) + -28744);
    v0 = ((uint32_t (*)(uint32_t))t9)(a0);
}
