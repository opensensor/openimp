
int32_t satd8_24x64(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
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
    gp = 0x150144;

    /* fragment 1: StackAccess */
    local_30 = s2;
    s2 = *(uint32_t *)((char *)gp + -32652);
    v0 = a1 << 2;
    local_20 = v0;
    v0 = a3 << 2;
    local_1c = v0;
    v0 = s2 + 32260;
    local_44 = s7;
    local_40 = s6;
    local_3c = s5;
    local_38 = s4;
    local_34 = s3;
    local_28 = s0;
    local_10 = gp;
    local_4c = ra;
    local_48 = s8;
    local_2c = s1;
    s4 = a1;
    s3 = a3;
    s0 = a0;
    s6 = a2;
    s5 = 16;
    s7 = 0;
    local_18 = v0;

satd8_24x640x70:
    /* fragment 2: CallSetup */
    s1 = s0 + 24;
    s2 = s6;
    s8 = s0;

satd8_24x640x7c:
    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)satd_8x4)(s8, s4, s2, s3); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s8 = s8 + 8;
    s7 = s7 + v0;

    /* fragment 5: Branch */
    s2 = s2 + 8;
    if (s8 != s1) { goto satd8_24x640x7c; }

    /* fragment 6: StackAccess */
    v0 = local_20;
    s5 = s5 - 1;
    s0 = s0 + v0;
    v0 = local_1c;

    /* fragment 7: Branch */
    s6 = s6 + v0;
    if (s5 != 0) { goto satd8_24x640x70; }

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = s7;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
