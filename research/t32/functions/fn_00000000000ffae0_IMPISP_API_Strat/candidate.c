
int64_t IMPISP_API_Strat(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x109fc0;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    local_20 = s1;
    s1 = *(uint32_t *)((char *)gp + -32636);
    v1 = *(uint32_t *)((char *)v1 + 21400);
    local_10 = gp;
    v0 = *(uint32_t *)((char *)s1 + 21404);
    local_2c = ra;
    local_28 = s3;
    v0 = v0 < v1;
    local_24 = s2;
    local_1c = s0;

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_2) { goto IMPISP_API_Strat0x84; }

    /* fragment 3: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(92, 1); /* jalr target resolved by relocation */

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 21396);
    gp = local_10;

    /* fragment 5: Branch */
    s0 = v0;
    if (v1 == 0) { goto IMPISP_API_Strat0x164; }

    /* fragment 6: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 4);

IMPISP_API_Strat0x6c:
    /* fragment 7: Arithmetic */
    v0 = s0 + 84;

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)v1 + 4) = v0;
    *(uint32_t *)((char *)s0 + 84) = v1;
    *(uint32_t *)((char *)s0 + 88) = a0;

    /* fragment 9: Branch */
    *(uint32_t *)((char *)a0 + 0) = v0;
    goto IMPISP_API_Strat0x12c;

IMPISP_API_Strat0x84:
    /* fragment 10: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27872);
    a2 = 64;
    s2 = *(uint32_t *)((char *)v0 + 21396);
    a1 = 0;
    s3 = *(uint32_t *)((char *)s2 + 0);
    s0 = s3 - 84;
    *(uint8_t *)((char *)s3 + -84) = 0;
    a0 = s3 - 68;
    *(uint8_t *)((char *)s0 + 1) = 0;
    *(uint8_t *)((char *)s0 + 2) = 0;
    *(uint8_t *)((char *)s0 + 3) = 0;
    *(uint8_t *)((char *)s0 + 4) = 0;
    *(uint8_t *)((char *)s0 + 5) = 0;
    *(uint8_t *)((char *)s0 + 6) = 0;
    *(uint8_t *)((char *)s0 + 7) = 0;
    *(uint8_t *)((char *)s3 + -76) = 0;
    *(uint8_t *)((char *)s3 + -75) = 0;
    *(uint8_t *)((char *)s3 + -74) = 0;
    *(uint8_t *)((char *)s3 + -73) = 0;
    *(uint8_t *)((char *)s3 + -72) = 0;
    *(uint8_t *)((char *)s3 + -71) = 0;
    *(uint8_t *)((char *)s3 + -70) = 0;

    /* fragment 11: CallSetup */
    *(uint8_t *)((char *)s3 + -69) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + -4);

    /* fragment 13: Branch */
    gp = local_10;
    if (a0 == 0) { goto IMPISP_API_Strat0x104; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s3 + -4) = 0;

IMPISP_API_Strat0x104:
    /* fragment 16: CallSetup */
    v0 = *(uint32_t *)((char *)s2 + 0);
    v1 = *(uint32_t *)((char *)s2 + 4);
    *(uint32_t *)((char *)v1 + 0) = v0;
    a0 = *(uint32_t *)((char *)v0 + 0);
    *(uint32_t *)((char *)v0 + 4) = v1;
    *(uint32_t *)((char *)s2 + 4) = v0;
    *(uint32_t *)((char *)s2 + 0) = a0;
    v1 = *(uint32_t *)((char *)v0 + 0);
    *(uint32_t *)((char *)v1 + 4) = s2;
    *(uint32_t *)((char *)v0 + 0) = s2;

IMPISP_API_Strat0x12c:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21404);
    ra = local_2c;
    s3 = local_28;
    v0 = v0 + 1;
    s2 = local_24;
    s0 = local_1c;
    *(uint32_t *)((char *)s1 + 21404) = v0;
    s1 = local_20;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

IMPISP_API_Strat0x164:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(8); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    v1 = v0;

    /* fragment 22: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 21396) = v0;
    *(uint32_t *)((char *)v0 + 0) = v0;
    *(uint32_t *)((char *)v0 + 4) = v0;

    /* fragment 23: Branch */
    a0 = v0;
    goto IMPISP_API_Strat0x6c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
