
int32_t continuous_dump_info_to_file(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    char local_2c[508];
    uint32_t local_228 = 0;
    uint32_t local_22c = 0;
    uint32_t local_230 = 0;
    uint32_t local_234 = 0;
    uint32_t local_238 = 0;
    uint32_t local_23c = 0;
    uint32_t local_240 = 0;
    uint32_t local_244 = 0;
    uint32_t local_248 = 0;
    uint32_t local_24c = 0;
    uint32_t local_250 = 0;
    uint32_t local_254 = 0;
    uint32_t local_258 = 0;
    uint32_t local_25c = 0;
    uint32_t local_260 = 0;
    uint32_t local_264 = 0;
    uint32_t local_268 = 0;
    uint32_t local_26c = 0;
    uint32_t local_270 = 0;
    uint32_t local_274 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ee5b8;

    /* fragment 1: CallSetup */
    s7 = a0;
    local_28 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_2c, 0, 508); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32720)) + 18820, (*(uint32_t *)((char *)(gp) + -32704)) + 32752); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_20;
    if (v0 == 0) { goto continuous_dump_info_to_file0x47c; }

    /* fragment 4: Arithmetic */
    s6 = v0;

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);
    s1 = (uintptr_t)&local_28;
    v1 = s1;
    v0 = v0 + 18416;
    a0 = v0 + 48;

continuous_dump_info_to_file0x94:
    /* fragment 6: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 0);
    a3 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a1 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t0;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 7: Branch */
    v1 = v1 + 16;
    if (v0 != a0) { goto continuous_dump_info_to_file0x94; }

    /* fragment 8: CallSetup */
    *(uint32_t *)((char *)v1 + 0) = (*(uint32_t *)((char *)(v0) + 0));
    *(uint8_t *)((char *)v1 + 4) = (*(uint8_t *)((char *)(v0) + 4));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1, 52, 1, s6); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_20;
    s0 = s7;
    s3 = 0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s5 = 0;
    s4 = 0;
    local_228 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_238 = 0;
    local_22c = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_230 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_234 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_24c = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_240 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 18672;
    local_23c = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 18664;
    local_244 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 18648;

    /* fragment 10: Branch */
    local_248 = v0;
    goto continuous_dump_info_to_file0x1dc;

continuous_dump_info_to_file0x158:
    /* fragment 11: Arithmetic */
    v0 = 1;

    /* fragment 12: Branch */
    int _bc_a0_12 = a0 == v0;
    v0 = 2;
    if (_bc_a0_12) { goto continuous_dump_info_to_file0x460; }

    /* fragment 13: Branch */
    int _bc_a0_13 = a0 == v0;
    v0 = 3;
    if (_bc_a0_13) { goto continuous_dump_info_to_file0x46c; }

    /* fragment 14: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (a0 == v0) { goto continuous_dump_info_to_file0x458; }

    /* fragment 15: CallSetup */
    a3 = local_23c;

continuous_dump_info_to_file0x178:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s1 + s8), s2 - s8, (const char *)(uintptr_t)(local_234 + 18628), a3); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1, s8 + v0, 1, s6); /* jalr target resolved by relocation */

    /* fragment 18: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 16);
    v0 = 1;

    /* fragment 19: Branch */
    gp = local_20;
    if (v1 == v0) { goto continuous_dump_info_to_file0x27c; }

    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    s0 = *(uint32_t *)((char *)s0 + 4);
    v1 = s3 + v0;
    v0 = (int32_t)v0 >> 31;
    a0 = v1 < s3;
    s5 = s5 + v0;
    s3 = v1;

    /* fragment 21: Branch */
    s5 = a0 + s5;
    if (s7 == s0) { goto continuous_dump_info_to_file0x2a8; }

continuous_dump_info_to_file0x1dc:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s1, 0, 512); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, 512, (const char *)(uintptr_t)(local_228 + 18552), *(uint32_t *)((char *)(s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_20;
    s8 = v0;
    s2 = 512;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s1 + s8), 512 - s8, (const char *)(uintptr_t)(local_22c + 18576), *(uint32_t *)((char *)(s0) + 12)); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_20;
    s8 = s8 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s1 + s8), s2 - s8, (const char *)(uintptr_t)(local_230 + 18596), *(uint32_t *)((char *)(s0) + 16)); /* jalr target resolved by relocation */

    /* fragment 26: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 20);
    gp = local_20;

    /* fragment 27: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto continuous_dump_info_to_file0x158; }

    /* fragment 28: StackAccess */
    v0 = local_240;
    t9 = *(uint32_t *)((char *)gp + -27552);

    /* fragment 29: Branch */
    a3 = v0 + 18616;
    goto continuous_dump_info_to_file0x178;

continuous_dump_info_to_file0x27c:
    /* fragment 30: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    a1 = local_238;
    s0 = *(uint32_t *)((char *)s0 + 4);
    v1 = s4 + v0;
    v0 = (int32_t)v0 >> 31;
    a0 = v1 < s4;
    v0 = a1 + v0;
    v0 = a0 + v0;
    s4 = v1;

    /* fragment 31: Branch */
    local_238 = v0;
    if (s7 != s0) { goto continuous_dump_info_to_file0x1dc; }

continuous_dump_info_to_file0x2a8:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s1, 0, 512); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_20;
    s8 = s4 + s3;
    s7 = s8 < s4;
    s7 = s7 + (local_238 + s5);
    local_10 = s8;
    local_14 = s7;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, 512, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 18888), a3); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_20;
    s2 = v0;
    s0 = 512;
    local_14 = local_238;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s1 + s2), 512 - s2, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 18912), a3); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_20;
    s2 = s2 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s1 + s2), s0 - s2, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 18936), a3); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    v1 = local_238;
    a0 = s4 >> 30;
    gp = local_20;
    v1 = v1 << 2;
    v1 = a0 | v1;
    a0 = s4 << 2;
    a2 = a0 >> 30;
    a1 = v1 << 2;
    s4 = s4 << 4;
    s4 = a0 + s4;
    a1 = a2 | a1;
    a0 = s4 < a0;
    v1 = v1 + a1;
    v1 = a0 + v1;
    a2 = s4 >> 30;
    a1 = v1 << 2;
    a0 = s4 << 2;
    a0 = s4 + a0;
    t9 = *(uint32_t *)((char *)gp + -32700);
    a1 = a2 | a1;
    s4 = a0 < s4;
    a1 = v1 + a1;
    a3 = s7;
    a2 = s8;
    a1 = s4 + a1;

    /* fragment 37: CallSetup */
    s2 = s2 + v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__udivdi3)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_20;
    local_14 = v1;
    local_10 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s1 + s2), s0 - s2, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 18740), a3); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_20;
    s2 = s2 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s1 + s2), s0 - s2, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 18764), a3); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1, s2 + v0, 1, s6); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s6); /* jalr target resolved by relocation */

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

continuous_dump_info_to_file0x458:
    /* fragment 43: Branch */
    a3 = local_244;
    goto continuous_dump_info_to_file0x178;

continuous_dump_info_to_file0x460:
    /* fragment 44: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27552);

    /* fragment 45: Branch */
    a3 = local_248;
    goto continuous_dump_info_to_file0x178;

continuous_dump_info_to_file0x46c:
    /* fragment 46: StackAccess */
    v0 = local_24c;
    t9 = *(uint32_t *)((char *)gp + -27552);

    /* fragment 47: Branch */
    a3 = v0 + 18656;
    goto continuous_dump_info_to_file0x178;

continuous_dump_info_to_file0x47c:
    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18848;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19504;
    local_14 = 227;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 18472;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25912); /* jalr target resolved by relocation */

    /* fragment 50: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
