
int32_t mempool_continuous_dump_info_to_file(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    char local_34[508];
    uint32_t local_230 = 0;
    uint32_t local_234 = 0;
    uint32_t local_238 = 0;
    uint32_t local_23c = 0;
    uint32_t local_23d = 0;
    uint32_t local_23e = 0;
    uint32_t local_270 = 0;
    uint32_t local_274 = 0;
    uint32_t local_278 = 0;
    uint32_t local_27c = 0;
    uint32_t local_280 = 0;
    uint32_t local_288 = 0;
    uint32_t local_28c = 0;
    uint32_t local_290 = 0;
    uint32_t local_294 = 0;
    uint32_t local_298 = 0;
    uint32_t local_29c = 0;
    uint32_t local_2a0 = 0;
    uint32_t local_2a4 = 0;
    uint32_t local_2a8 = 0;
    uint32_t local_2ac = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e4258;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -27872);
    v0 = v1 + 26144;
    t0 = *(uint32_t *)((char *)v1 + 26144);
    a3 = *(uint32_t *)((char *)v0 + 4);
    v1 = *(uint32_t *)((char *)v0 + 8);
    v0 = *(uint16_t *)((char *)v0 + 12);
    a2 = 50;
    local_2ac = ra;
    local_230 = t0;
    local_238 = v1;
    local_28 = gp;
    local_29c = s5;
    local_288 = s0;
    local_234 = a3;
    s0 = a1;
    local_2a8 = s8;
    a1 = 0;
    local_2a4 = s7;
    local_2a0 = s6;
    local_298 = s4;
    local_294 = s3;
    local_290 = s2;
    local_28c = s1;
    s5 = a0;
    local_23c = v0;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_23e, a1, a2); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_23d, 50, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32716)) + 13768), s0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_28;
    local_30 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_34, 0, 508); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    s0 = (uintptr_t)&local_230;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(&local_230, (*(uint32_t *)((char *)(gp) + -32704)) + 32752); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_28;
    if (v0 == 0) { goto mempool_continuous_dump_info_to_file0x458; }

    /* fragment 7: Arithmetic */
    s4 = v0;

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);
    s0 = (uintptr_t)&local_30;
    v1 = s0;
    v0 = v0 + 18416;
    a0 = v0 + 48;

mempool_continuous_dump_info_to_file0xf8:
    /* fragment 9: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 0);
    a3 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a1 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t0;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 10: Branch */
    v1 = v1 + 16;
    if (v0 != a0) { goto mempool_continuous_dump_info_to_file0xf8; }

    /* fragment 11: CallSetup */
    *(uint32_t *)((char *)v1 + 0) = (*(uint32_t *)((char *)(v0) + 0));
    *(uint8_t *)((char *)v1 + 4) = (*(uint8_t *)((char *)(v0) + 4));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s0, 52, 1, s4); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_28;
    s6 = s5;
    s8 = 0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s7 = *(uint32_t *)((char *)gp + -32720);
    s3 = 0;
    v0 = v0 + 26080;
    local_270 = v0;
    v0 = s7 + 26096;
    local_274 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s2 = 0;
    local_280 = 0;
    v0 = v0 + 26120;
    local_278 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s1 = 512;
    v0 = v0 + 26132;

    /* fragment 13: Branch */
    local_27c = v0;
    goto mempool_continuous_dump_info_to_file0x1c0;

mempool_continuous_dump_info_to_file0x19c:
    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 12);
    s6 = *(uint32_t *)((char *)s6 + 4);
    v1 = s8 + v0;
    v0 = (int32_t)v0 >> 31;
    a0 = v1 < s8;
    s3 = s3 + v0;
    s8 = v1;

    /* fragment 15: Branch */
    s3 = a0 + s3;
    if (s5 == s6) { goto mempool_continuous_dump_info_to_file0x2a8; }

mempool_continuous_dump_info_to_file0x1c0:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 512); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s0, 512, (const char *)(uintptr_t)local_270, s6 + 20); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    s7 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s0 + v0), s1 - v0, (const char *)(uintptr_t)local_274, *(uint32_t *)((char *)(s6) + 8)); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    s7 = s7 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s0 + s7), s1 - s7, (const char *)(uintptr_t)local_278, *(uint32_t *)((char *)(s6) + 12)); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    s7 = s7 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s0 + s7), s1 - s7, (const char *)(uintptr_t)local_27c, *(uint32_t *)((char *)(s6) + 16)); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s0, s7 + v0, 1, s4); /* jalr target resolved by relocation */

    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 16);
    v0 = 1;

    /* fragment 23: Branch */
    gp = local_28;
    if (v1 != v0) { goto mempool_continuous_dump_info_to_file0x19c; }

    /* fragment 24: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 12);
    a1 = local_280;
    s6 = *(uint32_t *)((char *)s6 + 4);
    v1 = s2 + v0;
    v0 = (int32_t)v0 >> 31;
    a0 = v1 < s2;
    v0 = a1 + v0;
    v0 = a0 + v0;
    s2 = v1;

    /* fragment 25: Branch */
    local_280 = v0;
    if (s5 != s6) { goto mempool_continuous_dump_info_to_file0x1c0; }

mempool_continuous_dump_info_to_file0x2a8:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 512); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    s7 = s2 + s8;
    s6 = s7 < s2;
    s6 = s6 + (local_280 + s3);
    local_10 = s7;
    local_14 = s6;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s0, 512, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 18888), a3); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    s5 = v0;
    s1 = 512;
    local_14 = local_280;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s0 + s5), 512 - s5, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 18912), a3); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    s5 = s5 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s0 + s5), s1 - s5, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 18936), a3); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    v1 = local_280;
    a0 = s2 >> 30;
    gp = local_28;
    v1 = v1 << 2;
    v1 = a0 | v1;
    a0 = s2 << 2;
    a2 = a0 >> 30;
    a1 = v1 << 2;
    s2 = s2 << 4;
    s2 = a0 + s2;
    a1 = a2 | a1;
    a0 = s2 < a0;
    v1 = v1 + a1;
    v1 = a0 + v1;
    a2 = s2 >> 30;
    a1 = v1 << 2;
    a0 = s2 << 2;
    a0 = s2 + a0;
    t9 = *(uint32_t *)((char *)gp + -32700);
    a1 = a2 | a1;
    s2 = a0 < s2;
    a1 = v1 + a1;
    a3 = s6;
    a2 = s7;
    a1 = s2 + a1;

    /* fragment 31: CallSetup */
    s2 = s5 + v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__udivdi3)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    local_14 = v1;
    local_10 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s0 + s2), s1 - s2, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 18740), a3); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    s2 = s2 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s0 + s2), s1 - s2, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 18764), a3); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s0, s2 + v0, 1, s4); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s4); /* jalr target resolved by relocation */

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

mempool_continuous_dump_info_to_file0x458:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 25188;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 26208;
    local_14 = 179;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 25932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25904); /* jalr target resolved by relocation */

    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
