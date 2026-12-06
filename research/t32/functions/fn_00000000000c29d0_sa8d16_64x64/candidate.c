
int32_t sa8d16_64x64(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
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
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1470d0;

    /* fragment 1: StackAccess */
    local_2c = s1;
    s1 = *(uint32_t *)((char *)gp + -32644);
    v0 = a1 << 4;
    local_20 = v0;
    v0 = a3 << 4;
    local_1c = v0;
    v0 = s1 + 7708;
    local_44 = s7;
    local_40 = s6;
    local_3c = s5;
    local_38 = s4;
    local_34 = s3;
    local_30 = s2;
    local_10 = gp;
    local_4c = ra;
    local_48 = s8;
    local_28 = s0;
    s3 = a1;
    s2 = a3;
    s4 = a0;
    s6 = a2;
    s5 = 4;
    s7 = 0;
    local_18 = v0;

sa8d16_64x640x70:
    /* fragment 2: CallSetup */
    s0 = s4 + 64;
    s1 = s6;
    s8 = s4;

sa8d16_64x640x7c:
    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sa8d_16x16)(s8, s3, s1, s2); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s8 = s8 + 16;
    s7 = s7 + v0;

    /* fragment 5: Branch */
    s1 = s1 + 16;
    if (s8 != s0) { goto sa8d16_64x640x7c; }

    /* fragment 6: StackAccess */
    v0 = local_20;
    s5 = s5 - 1;
    s4 = s4 + v0;
    v0 = local_1c;

    /* fragment 7: Branch */
    s6 = s6 + v0;
    if (s5 != 0) { goto sa8d16_64x640x70; }

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = s7;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
