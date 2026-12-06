
int64_t i264e_encoder_encapsulate_nals_constprop_2(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x197cb8;

    /* fragment 1: MemoryAccess */
    t0 = *(uint32_t *)((char *)a0 + 4056);
    local_18 = gp;
    local_2c = s2;
    local_3c = ra;
    local_38 = s5;
    local_34 = s4;
    local_30 = s3;
    local_28 = s1;
    local_24 = s0;

    /* fragment 2: Branch */
    s2 = a0;
    if (t0 <= 0) { goto i264e_encoder_encapsulate_nals_constprop_20x1d4; }

    /* fragment 3: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 4064);
    a0 = t0 << 5;
    a1 = 0;
    v0 = a2;
    a0 = a2 + a0;
    v1 = a2;

i264e_encoder_encapsulate_nals_constprop_20x54:
    /* fragment 4: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 12);
    v1 = v1 + 32;

    /* fragment 5: Branch */
    a1 = a1 + a3;
    if (v1 != a0) { goto i264e_encoder_encapsulate_nals_constprop_20x54; }

    /* fragment 6: Arithmetic */
    v1 = a1 << 1;
    a1 = v1 + a1;
    v1 = a1 >> 31;
    v1 = v1 + a1;
    v1 = (int32_t)v1 >> 1;
    a1 = t0 << 2;
    v1 = v1 + a1;
    v1 = v1 + 68;

i264e_encoder_encapsulate_nals_constprop_20x84:
    /* fragment 7: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 20);
    v0 = v0 + 32;

    /* fragment 8: Branch */
    v1 = v1 + a1;
    if (a0 != v0) { goto i264e_encoder_encapsulate_nals_constprop_20x84; }

    /* fragment 9: MemoryAccess */
    s5 = *(uint32_t *)((char *)s2 + 5440);
    v0 = 1;
    a0 = *(uint32_t *)((char *)s5 + 20);

    /* fragment 10: Branch */
    if (a0 == v0) { goto i264e_encoder_encapsulate_nals_constprop_20x1c4; }

i264e_encoder_encapsulate_nals_constprop_20xa8:
    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 4104);
    v0 = v0 < v1;

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28036);
    if (v0 != 0) { goto i264e_encoder_encapsulate_nals_constprop_20x168; }

    /* fragment 13: Branch */
    if (a0 != 0) { goto i264e_encoder_encapsulate_nals_constprop_20x1a8; }

i264e_encoder_encapsulate_nals_constprop_20xc0:
    /* fragment 14: MemoryAccess */
    s4 = *(uint32_t *)((char *)s2 + 4100);

    /* fragment 15: Branch */
    s3 = *(uint32_t *)((char *)(s2) + 4104);
    if (t0 <= 0) { goto i264e_encoder_encapsulate_nals_constprop_20x1f0; }

    /* fragment 16: CallSetup */
    a2 = *(uint32_t *)((char *)s2 + 4064);

i264e_encoder_encapsulate_nals_constprop_20xd0:
    /* fragment 17: CallSetup */
    s1 = 0;

i264e_encoder_encapsulate_nals_constprop_20xd4:
    /* fragment 18: CallSetup */
    s0 = s1 << 5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_nal_encode)(s5, s4, a2 + (s1 << 5)); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    a2 = *(uint32_t *)((char *)s2 + 4064);
    v0 = *(uint32_t *)((char *)s2 + 4056);
    s1 = s1 + 1;
    s0 = a2 + s0;
    v1 = *(uint32_t *)((char *)s0 + 12);
    v0 = s1 < v0;
    gp = local_18;
    s5 = *(uint32_t *)((char *)s2 + 5440);

    /* fragment 20: Branch */
    s4 = s4 + v1;
    if (v0 != 0) { goto i264e_encoder_encapsulate_nals_constprop_20xd4; }

    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 20);

    /* fragment 22: Branch */
    if (v0 != 0) { goto i264e_encoder_encapsulate_nals_constprop_20x158; }

    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 4100);
    v0 = s4 - v0;

i264e_encoder_encapsulate_nals_constprop_20x128:
    /* fragment 24: Arithmetic */
    v1 = s3 < v0;

    /* fragment 25: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27452);
    if (v1 != 0) { goto i264e_encoder_encapsulate_nals_constprop_20x238; }

i264e_encoder_encapsulate_nals_constprop_20x134:
    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

i264e_encoder_encapsulate_nals_constprop_20x158:
    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 5104);
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 28: Branch */
    v0 = s4 - v0;
    goto i264e_encoder_encapsulate_nals_constprop_20x128;

i264e_encoder_encapsulate_nals_constprop_20x168:
    /* fragment 29: CallSetup */
    s0 = v1 << 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(v1 << 1); /* jalr target resolved by relocation */

    /* fragment 30: Arithmetic */
    s1 = v0;

    /* fragment 31: Branch */
    gp = local_18;
    if (v0 == 0) { goto i264e_encoder_encapsulate_nals_constprop_20x1f8; }

    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s2) + 4100)); /* jalr target resolved by relocation */

    /* fragment 33: MemoryAccess */
    s5 = *(uint32_t *)((char *)s2 + 5440);
    gp = local_18;
    *(uint32_t *)((char *)s2 + 4100) = s1;
    a0 = *(uint32_t *)((char *)s5 + 20);
    *(uint32_t *)((char *)s2 + 4104) = s0;

    /* fragment 34: Branch */
    t0 = *(uint32_t *)((char *)(s2) + 4056);
    if (a0 == 0) { goto i264e_encoder_encapsulate_nals_constprop_20xc0; }

i264e_encoder_encapsulate_nals_constprop_20x1a8:
    /* fragment 35: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 5104);
    s3 = *(uint32_t *)((char *)s2 + 5108);
    v0 = 0;

    /* fragment 36: Branch */
    s4 = *(uint32_t *)((char *)(v1) + 0);
    if (t0 <= 0) { goto i264e_encoder_encapsulate_nals_constprop_20x128; }

    /* fragment 37: Branch */
    a2 = *(uint32_t *)((char *)(s2) + 4064);
    goto i264e_encoder_encapsulate_nals_constprop_20xd0;

i264e_encoder_encapsulate_nals_constprop_20x1c4:
    /* fragment 38: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 5104);
    s3 = *(uint32_t *)((char *)s2 + 5108);

    /* fragment 39: Branch */
    s4 = *(uint32_t *)((char *)(v0) + 0);
    goto i264e_encoder_encapsulate_nals_constprop_20xd0;

i264e_encoder_encapsulate_nals_constprop_20x1d4:
    /* fragment 40: MemoryAccess */
    s5 = *(uint32_t *)((char *)a0 + 5440);
    v1 = t0 << 2;
    v0 = 1;
    a0 = *(uint32_t *)((char *)s5 + 20);

    /* fragment 41: Branch */
    v1 = v1 + 68;
    if (a0 != v0) { goto i264e_encoder_encapsulate_nals_constprop_20xa8; }

    /* fragment 42: MemoryAccess */
    s3 = *(uint32_t *)((char *)s2 + 5108);

i264e_encoder_encapsulate_nals_constprop_20x1f0:
    /* fragment 43: Branch */
    v0 = 0;
    goto i264e_encoder_encapsulate_nals_constprop_20x128;

i264e_encoder_encapsulate_nals_constprop_20x1f8:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s5, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 21092, s0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s2) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 21128); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    v0 = -1;
    goto i264e_encoder_encapsulate_nals_constprop_20x134;

i264e_encoder_encapsulate_nals_constprop_20x238:
    /* fragment 47: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s5, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 21164, *(uint32_t *)((char *)(s2) + 4008)); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32704)) + 21296, (*(uint32_t *)((char *)(gp) + -32704)) + 21208, 859, (*(uint32_t *)((char *)(gp) + -32704)) + 23236); /* jalr target resolved by relocation */

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
