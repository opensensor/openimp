
int32_t continuous_dump_info(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 18080;
    gp = gp + t9;
    local_28 = gp;
    local_68 = a0;
    local_38 = *(uint32_t *)((char *)(gp) + -32720);
    s2 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s1 = *(uint32_t *)((char *)(gp) + -32720);
    s0 = *(uint32_t *)((char *)(gp) + -32720);
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18416;
    s1 = s1 + 26272;
    s0 = s0 + 25932;
    local_18 = s1;
    local_14 = 133;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s2 + 25904); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_28;
    s5 = local_68;
    s8 = 0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s7 = *(uint32_t *)((char *)gp + -32720);
    s6 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 26060;
    s4 = 0;
    s3 = 0;
    local_34 = 0;
    s7 = s7 + 26016;
    s6 = s6 + 26040;
    local_30 = v0;

    /* fragment 3: Branch */
    s2 = s2 + 25904;
    goto continuous_dump_info0x100;

continuous_dump_info0xd8:
    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 12);
    s5 = *(uint32_t *)((char *)s5 + 4);
    a0 = s8 + v0;
    v0 = (int32_t)v0 >> 31;
    s4 = s4 + v0;
    v0 = local_68;
    a1 = a0 < s8;
    s4 = a1 + s4;

    /* fragment 5: Branch */
    s8 = a0;
    if (v0 == s5) { goto continuous_dump_info0x218; }

continuous_dump_info0x100:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    local_14 = 135;
    local_20 = *(uint32_t *)((char *)(s5) + 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s2); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    local_14 = 136;
    local_20 = *(uint32_t *)((char *)(s5) + 12);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s2); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    local_1c = local_30;
    local_20 = *(uint32_t *)((char *)(s5) + 16);
    local_14 = 137;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s2); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 16);
    v1 = 1;

    /* fragment 13: Branch */
    gp = local_28;
    if (v0 != v1) { goto continuous_dump_info0xd8; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 12);
    v1 = local_34;
    s5 = *(uint32_t *)((char *)s5 + 4);
    a0 = s3 + v0;
    v0 = (int32_t)v0 >> 31;
    a1 = a0 < s3;
    v0 = v1 + v0;
    v0 = a1 + v0;
    local_34 = v0;
    v0 = local_68;

    /* fragment 15: Branch */
    s3 = a0;
    if (v0 != s5) { goto continuous_dump_info0x100; }

continuous_dump_info0x218:
    /* fragment 16: CallSetup */
    s5 = s3 + s8;
    s2 = s5 < s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: CallSetup */
    gp = local_28;
    s6 = local_38;
    s2 = s2 + (s7 + s4);
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18676;
    local_14 = 149;
    local_24 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s6 + 25904); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18700;
    local_14 = 150;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s6 + 25904); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18720;
    local_14 = 151;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s6 + 25904); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    a0 = s3 >> 30;
    v1 = s7 << 2;
    v1 = a0 | v1;
    a0 = s3 << 2;
    a2 = a0 >> 30;
    a1 = v1 << 2;
    s3 = s3 << 4;
    s3 = a0 + s3;
    a1 = a2 | a1;

    /* fragment 25: CallSetup */
    gp = local_28;
    s3 = (s3 + (s3 << 2)) < s3;
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__udivdi3)(s3 + (s3 << 2), ((s3 + (s3 << 2)) < s3) + (s3 < a0) + (v1 + a1) + (s3 >> 30) | ((s3 < a0) + (v1 + a1) << 2), s5, s2); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_24 = v1;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18740;
    local_14 = 152;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, s2, 2, s6 + 25904); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18764;
    local_14 = 153;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s6 + 25904); /* jalr target resolved by relocation */

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
