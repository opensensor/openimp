
int32_t alloc_dump_to_file(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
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
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ef830;

    /* fragment 1: CallSetup */
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32720)) + 17816, (*(uint32_t *)((char *)(gp) + -32704)) + 32752); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_20;
    if (v0 == 0) { goto alloc_dump_to_file0x218; }

    /* fragment 3: Branch */
    s2 = v0;
    if (s0 == 0) { goto alloc_dump_to_file0x1d8; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);
    s3 = *(uint32_t *)((char *)gp + -32720);
    s6 = *(uint32_t *)((char *)gp + -32720);
    local_228 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32720);
    s4 = *(uint32_t *)((char *)gp + -32720);
    local_22c = v0;
    v0 = s3 + 17944;
    local_230 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s8 = (uintptr_t)&local_2c;
    s7 = (uintptr_t)&local_28;
    v0 = v0 + 17968;
    s6 = s6 + 17880;
    s5 = s5 + 17900;
    s4 = s4 + 17920;
    local_234 = v0;

alloc_dump_to_file0xb0:
    /* fragment 5: CallSetup */
    local_28 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s8, 0, 508); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s7, 512, (const char *)(uintptr_t)s6, *(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_20;
    s1 = 512;
    s3 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + v0), 512 - v0, (const char *)(uintptr_t)s5, s0 + 4); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_20;
    s3 = s3 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + s3), s1 - s3, (const char *)(uintptr_t)s4, *(uint32_t *)((char *)(s0) + 36)); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_20;
    s3 = s3 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + s3), s1 - s3, (const char *)(uintptr_t)local_230, *(uint32_t *)((char *)(s0) + 40)); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;
    s3 = s3 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + s3), s1 - s3, (const char *)(uintptr_t)local_234, *(uint32_t *)((char *)(s0) + 44)); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_20;
    s3 = s3 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + s3), s1 - s3, (const char *)(uintptr_t)(local_228 + 17988), *(uint32_t *)((char *)(s0) + 48)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_20;
    s3 = s3 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(s7 + s3), s1 - s3, (const char *)(uintptr_t)(local_22c + 18008), *(uint32_t *)((char *)(s0) + 52)); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_20;
    s0 = *(uint32_t *)((char *)(s0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s7, s3 + v0, 1, s2); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_20;
    if (s0 != 0) { goto alloc_dump_to_file0xb0; }

alloc_dump_to_file0x1d8:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s2); /* jalr target resolved by relocation */

    /* fragment 16: Arithmetic */
    v0 = 0;

alloc_dump_to_file0x1e8:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

alloc_dump_to_file0x218:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 17840;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 18272;
    local_14 = 107;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 17532;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 17488); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    v0 = -1;
    goto alloc_dump_to_file0x1e8;

    return (int32_t)v0;
}
