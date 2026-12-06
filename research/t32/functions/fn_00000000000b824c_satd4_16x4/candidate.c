
int32_t satd4_16x4(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x151854;

    /* fragment 1: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32652);
    local_30 = s6;
    local_2c = s5;
    local_28 = s4;
    local_24 = s3;
    local_20 = s2;
    local_1c = s1;
    local_18 = s0;
    local_10 = gp;
    local_34 = ra;
    s6 = a0;
    s5 = a1;
    s4 = a2;
    s3 = a3;
    s0 = 0;
    s1 = 0;
    t9 = t9 + 31924;
    s2 = 16;

satd4_16x40x58:
    /* fragment 2: CallSetup */
    v0 = (uintptr_t)satd_4x4(s6 + s0, s5, s4 + s0, s3);

    /* fragment 3: Arithmetic */
    s0 = s0 + 4;

    /* fragment 4: Branch */
    s1 = s1 + v0;
    if (s0 != s2) { goto satd4_16x40x58; }

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = s1;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

satd_4x4:
    ;
    return (int32_t)v0;
}
