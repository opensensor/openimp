
int32_t MorphRowFilter(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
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
    uint32_t local_4c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x83610;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_30 = s4;
    local_2c = s3;
    local_28 = s2;
    local_44 = ra;
    local_40 = s8;
    local_3c = s7;
    local_38 = s6;
    local_34 = s5;
    local_24 = s1;
    local_20 = s0;
    s3 = a2;
    s4 = a0;
    local_4c = a1;

    /* fragment 2: Branch */
    s2 = a3;
    if (v0 != 0) { goto MorphRowFilter0x170; }

    /* fragment 3: CallSetup */
    s8 = a2 - 2;
    v0 = s8 >> 1;
    v1 = v0;
    local_18 = v0;
    s7 = v1 << 1;
    v0 = a3 + 2;
    s7 = v0 + s7;
    s8 = a0 + a3;
    s0 = a0 + 2;
    s6 = a1;
    s1 = a1 + a3;
    s7 = a1 + s7;

MorphRowFilter0x84:
    /* fragment 4: CallSetup */
    s1 = s1 + 2;
    s8 = s8 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MinuOp)(*(uint8_t *)((char *)(s8) + 0), *(uint8_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    s5 = v0;
    s0 = s0 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MinuOp)(v0, *(uint8_t *)((char *)(s0) + -2)); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s6 + 0) = v0;
    s6 = s6 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MinuOp)(s5, *(uint8_t *)((char *)(s0) + -1)); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_10;

    /* fragment 8: Branch */
    *(uint8_t *)((char *)s1 + -2) = v0;
    if (s1 != s7) { goto MorphRowFilter0x84; }

    /* fragment 9: StackAccess */
    v0 = local_18;
    s1 = v0 + 1;
    s1 = s1 << 1;

MorphRowFilter0xec:
    /* fragment 10: StackAccess */
    v1 = local_4c;
    v0 = s1 < s3;
    s0 = s4 + s1;

    /* fragment 11: Branch */
    s1 = v1 + s1;
    if (v0 == 0) { goto MorphRowFilter0x140; }

MorphRowFilter0x100:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MinuOp)(*(uint8_t *)((char *)(s0) + 0), *(uint8_t *)((char *)(s0) + 1)); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    s0 = s0 + s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MinuOp)(v0, *(uint8_t *)((char *)(s0) + 2)); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    v1 = s0 - s4;
    v1 = v1 < s3;

    /* fragment 15: StackAccess */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 0) = v0;

    /* fragment 16: Branch */
    s1 = s1 + s2;
    if (v1 != 0) { goto MorphRowFilter0x100; }

MorphRowFilter0x140:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

MorphRowFilter0x170:
    /* fragment 18: Branch */
    s1 = 0;
    goto MorphRowFilter0xec;

    return (int32_t)v0;
}
