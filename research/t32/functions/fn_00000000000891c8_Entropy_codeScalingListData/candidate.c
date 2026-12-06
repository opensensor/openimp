
int32_t* Entropy_codeScalingListData(uint32_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1808d8;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29432);
    v1 = a2 << 2;
    v0 = v0 + v1;
    v0 = *(uint32_t *)((char *)v0 + 0);
    v1 = 64;
    local_18 = s0;
    s0 = v0 < 65;
    local_10 = gp;
    local_20 = s2;
    local_2c = ra;
    local_28 = s4;
    local_24 = s3;
    local_1c = s1;
    s2 = a0;

    /* fragment 2: Branch */
    s0 = v1;
    if (a2 == 0) { goto Entropy_codeScalingListData0x110; }

    /* fragment 3: Arithmetic */
    v1 = a2 << 1;
    v0 = a2 << 3;
    v0 = v0 - v1;
    a3 = v0 + a3;
    v0 = a3 + 24;
    v0 = v0 << 2;
    v0 = a1 + v0;
    a2 = a2 < 2;

    /* fragment 4: Branch */
    s1 = *(uint32_t *)((char *)(v0) + 0);
    if (a2 != 0) { goto Entropy_codeScalingListData0x12c; }

    /* fragment 5: CallSetup */
    s3 = a1 + (a3 << 2);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)SyntaxElementWriter_writeSvlc)(a0); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;
    s4 = *(uint32_t *)((char *)s3 + 0);
    s3 = *(uint32_t *)((char *)gp + -27164);

Entropy_codeScalingListData0xa0:
    /* fragment 7: Branch */
    int _bc_s0_7 = s0 <= 0;
    s0 = s0 << 1;
    if (_bc_s0_7) { goto Entropy_codeScalingListData0xf0; }

    /* fragment 8: CallSetup */
    s0 = s3 + s0;

Entropy_codeScalingListData0xac:
    /* fragment 9: CallSetup */
    s3 = s3 + 2;
    s4 = (((*(uint32_t *)((char *)(s1 + ((*(uint16_t *)((char *)(s3) + 0)) << 2)) + 0)) + 256) + (((int32_t)((*(uint32_t *)((char *)(s1 + ((*(uint16_t *)((char *)(s3) + 0)) << 2)) + 0)) + 256) >> 31) >> 24) & 255) - (((int32_t)((*(uint32_t *)((char *)(s1 + ((*(uint16_t *)((char *)(s3) + 0)) << 2)) + 0)) + 256) >> 31) >> 24);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeSvlc)(s2, (*(uint32_t *)((char *)(s1 + ((*(uint16_t *)((char *)(s3) + 0)) << 2)) + 0)) - s4); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_10;
    if (s0 != s3) { goto Entropy_codeScalingListData0xac; }

Entropy_codeScalingListData0xf0:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

Entropy_codeScalingListData0x110:
    /* fragment 12: Arithmetic */
    a3 = a3 + 24;
    a3 = a3 << 2;
    a1 = a1 + a3;

    /* fragment 13: MemoryAccess */
    s1 = *(uint32_t *)((char *)a1 + 0);
    s3 = *(uint32_t *)((char *)gp + -29324);

    /* fragment 14: Branch */
    s4 = 8;
    goto Entropy_codeScalingListData0xa0;

Entropy_codeScalingListData0x12c:
    /* fragment 15: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -27164);

    /* fragment 16: Branch */
    s4 = 8;
    goto Entropy_codeScalingListData0xa0;

    return (int32_t*)v0;
}
