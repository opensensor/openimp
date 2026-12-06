
int64_t i264e_validate_levels(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1a0618;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 3168);
    t0 = *(uint32_t *)((char *)a0 + 3172);
    local_38 = s4;
    s4 = a3 * t0;
    local_2c = s1;
    s1 = a0;
    a2 = *(uint32_t *)((char *)s1 + 76);
    a0 = *(uint32_t *)((char *)a0 + 3376);
    local_20 = gp;
    v0 = 10;
    local_34 = s3;
    local_30 = s2;
    local_3c = ra;
    local_28 = s0;
    s3 = a1;

    /* fragment 2: Branch */
    s2 = s4 * a0;
    if (a2 == v0) { goto i264e_validate_levels0x27c; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32268);

    /* fragment 4: Branch */
    v0 = 9;
    goto i264e_validate_levels0x70;

i264e_validate_levels0x60:
    /* fragment 5: Branch */
    if (v0 == a2) { goto i264e_validate_levels0x78; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 52);
    v1 = s0;

i264e_validate_levels0x70:
    /* fragment 7: Branch */
    s0 = v1 + 52;
    if (v0 != 0) { goto i264e_validate_levels0x60; }

i264e_validate_levels0x78:
    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 60);

i264e_validate_levels0x7c:
    /* fragment 9: Arithmetic */
    v0 = v1 < s4;

    /* fragment 10: Branch */
    int _bc_v0_10 = v0 != 0;
    v0 = a3 * a3;
    if (_bc_v0_10) { goto i264e_validate_levels0x98; }

    /* fragment 11: Arithmetic */
    a1 = v1 << 3;
    v0 = a1 < v0;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    v0 = t0 * t0;
    if (_bc_v0_12) { goto i264e_validate_levels0x1e4; }

i264e_validate_levels0x98:
    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27452);
    if (s3 != 0) { goto i264e_validate_levels0x138; }

i264e_validate_levels0xa0:
    /* fragment 14: Arithmetic */
    s2 = 1;

i264e_validate_levels0xa4:
    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 172);
    v1 = *(uint32_t *)((char *)s0 + 24);
    a0 = v1 < v0;

    /* fragment 16: Branch */
    if (a0 != 0) { goto i264e_validate_levels0x128; }

i264e_validate_levels0xb8:
    /* fragment 17: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 680);

    /* fragment 18: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32680);
    if (a2 == 0) { goto i264e_validate_levels0x104; }

    /* fragment 19: CallSetup */
    t0 = ((int32_t)s4 >> 31) * (*(uint32_t *)((char *)(s1) + 676));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__divdi3)(a0, ((int32_t)s4 >> 31) * (*(uint32_t *)((char *)(s1) + 676)) + a1); /* jalr target resolved by relocation */

    /* fragment 20: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 4);
    a1 = (int32_t)a0 >> 31;
    a2 = a1 < v1;

    /* fragment 21: Branch */
    gp = local_20;
    if (a2 == 0) { goto i264e_validate_levels0x210; }

i264e_validate_levels0xfc:
    /* fragment 22: Branch */
    s2 = 1;
    if (s3 != 0) { goto i264e_validate_levels0x22c; }

i264e_validate_levels0x104:
    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

i264e_validate_levels0x108:
    /* fragment 24: Arithmetic */
    v0 = s2;

i264e_validate_levels0x10c:
    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

i264e_validate_levels0x128:
    /* fragment 26: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (s3 != 0) { goto i264e_validate_levels0x1b4; }

i264e_validate_levels0x130:
    /* fragment 27: Branch */
    s2 = 1;
    goto i264e_validate_levels0xb8;

i264e_validate_levels0x138:
    /* fragment 28: CallSetup */
    local_14 = v1;
    local_10 = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s1, 1, (*(uint32_t *)((char *)(gp) + -32704)) + 15888); /* jalr target resolved by relocation */

    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    v1 = v0 < s2;

    /* fragment 30: Branch */
    gp = local_20;
    if (v1 == 0) { goto i264e_validate_levels0xa0; }

    /* fragment 31: CallSetup */
    a0 = *(uint32_t *)((char *)s1 + 3376);

i264e_validate_levels0x168:
    /* fragment 32: CallSetup */
    local_18 = v0;
    local_14 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s1, 1, (*(uint32_t *)((char *)(gp) + -32704)) + 15932, a0); /* jalr target resolved by relocation */

    /* fragment 33: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 172);
    v1 = *(uint32_t *)((char *)s0 + 24);
    a0 = v1 < v0;

    /* fragment 34: Branch */
    gp = local_20;
    if (a0 == 0) { goto i264e_validate_levels0x130; }

    /* fragment 35: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);

i264e_validate_levels0x1b4:
    /* fragment 36: CallSetup */
    local_14 = (int32_t)v0 >> 31;
    local_18 = v1;
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s1, 1, a2 + 15996); /* jalr target resolved by relocation */

    /* fragment 37: Arithmetic */
    s2 = 1;

    /* fragment 38: Branch */
    gp = local_20;
    goto i264e_validate_levels0xb8;

i264e_validate_levels0x1e4:
    /* fragment 39: Arithmetic */
    a1 = a1 < v0;

    /* fragment 40: Branch */
    if (a1 != 0) { goto i264e_validate_levels0x98; }

    /* fragment 41: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    v1 = v0 < s2;

    /* fragment 42: Branch */
    if (v1 == 0) { goto i264e_validate_levels0x274; }

    /* fragment 43: Branch */
    if (s3 == 0) { goto i264e_validate_levels0xa0; }

    /* fragment 44: Branch */
    goto i264e_validate_levels0x168;

i264e_validate_levels0x210:
    /* fragment 45: Branch */
    if (v1 != a1) { goto i264e_validate_levels0x108; }

    /* fragment 46: Arithmetic */
    a1 = a0 < v0;

    /* fragment 47: Branch */
    if (a1 != 0) { goto i264e_validate_levels0xfc; }

    /* fragment 48: Branch */
    v0 = s2;
    goto i264e_validate_levels0x10c;

i264e_validate_levels0x22c:
    /* fragment 49: CallSetup */
    local_18 = a0;
    local_10 = v0;
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s1, 1, (*(uint32_t *)((char *)(gp) + -32704)) + 16032); /* jalr target resolved by relocation */

    /* fragment 50: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 51: Arithmetic */
    v0 = s2;

    /* fragment 52: Epilogue */
    /* function epilogue: restore registers and return */

i264e_validate_levels0x274:
    /* fragment 53: Branch */
    s2 = 0;
    goto i264e_validate_levels0xa4;

i264e_validate_levels0x27c:
    /* fragment 54: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -32268);

    /* fragment 55: Branch */
    v1 = 99;
    goto i264e_validate_levels0x7c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
