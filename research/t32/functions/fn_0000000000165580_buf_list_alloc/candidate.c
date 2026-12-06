
int64_t buf_list_alloc(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa4520;

    /* fragment 1: StackAccess */
    local_2c = s4;
    s4 = a2 + 3;
    s4 = s4 >> 2;
    v0 = a0 << 4;
    local_30 = s5;
    s4 = s4 << 2;
    s5 = a0 << 2;
    s5 = s5 + v0;
    v0 = a0 * s4;
    local_28 = s3;
    s3 = a1 + 3;
    s3 = s3 >> 2;
    local_20 = s1;
    s3 = s3 << 2;
    s1 = s5 + 20;
    local_1c = s0;
    t9 = *(uint32_t *)((char *)gp + -30556);
    local_10 = gp;
    local_38 = s7;
    local_34 = s6;
    local_24 = s2;
    local_3c = ra;
    s2 = a0;
    s7 = a1;
    a1 = 1;
    s0 = v0 + s1;
    v0 = a0 * s3;
    s6 = a2;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)calloc)(v0 + s0); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_10;
    if (v0 == 0) { goto buf_list_alloc0x148; }

    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = s2;
    *(uint32_t *)((char *)v0 + 4) = s7;
    *(uint32_t *)((char *)v0 + 8) = s6;

    /* fragment 5: Branch */
    v1 = v0;
    if (s2 == 0) { goto buf_list_alloc0x118; }

    /* fragment 6: Arithmetic */
    v1 = v0 + 20;
    a2 = v0 + s1;
    a1 = v0 + s0;
    a0 = s2 < 2;

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)v0 + 24) = v0;
    *(uint32_t *)((char *)v0 + 32) = a2;
    *(uint32_t *)((char *)v0 + 36) = a1;
    *(uint32_t *)((char *)v0 + 20) = 0;

    /* fragment 8: Branch */
    *(uint32_t *)((char *)v0 + 12) = v1;
    if (a0 != 0) { goto buf_list_alloc0x110; }

    /* fragment 9: Arithmetic */
    a2 = s1 + s4;
    a1 = s0 + s3;
    a2 = v0 + a2;
    a1 = v0 + a1;
    a0 = 1;

buf_list_alloc0xe0:
    /* fragment 10: Arithmetic */
    v1 = v1 + 20;

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = a0;
    a0 = a0 + 1;
    *(uint32_t *)((char *)v1 + 12) = a2;
    *(uint32_t *)((char *)v1 + 16) = a1;
    *(uint32_t *)((char *)v1 + 4) = v0;
    *(uint32_t *)((char *)v1 + 8) = 0;
    *(uint32_t *)((char *)v1 + -12) = v1;
    a2 = a2 + s4;

    /* fragment 12: Branch */
    a1 = a1 + s3;
    if (s2 != a0) { goto buf_list_alloc0xe0; }

    /* fragment 13: Arithmetic */
    v1 = v0 + s5;

buf_list_alloc0x110:
    /* fragment 14: MemoryAccess */
    *(uint32_t *)((char *)v0 + 16) = v1;
    v1 = v0;

buf_list_alloc0x118:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = v1;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

buf_list_alloc0x148:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 13788, (*(uint32_t *)((char *)(gp) + -32696)) + 13728, 64, v0); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    v1 = 0;
    goto buf_list_alloc0x118;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
