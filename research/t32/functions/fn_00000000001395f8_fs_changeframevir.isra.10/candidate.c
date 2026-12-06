
int32_t fs_changeframevir_isra_10(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    char local_34[508];
    uint32_t local_230 = 0;
    uint32_t local_238 = 0;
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd04a8;

    /* fragment 1: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    s4 = a0;
    s3 = a1;
    local_30 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_34, 0, 508); /* jalr target resolved by relocation */

    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21652);

    /* fragment 3: Branch */
    gp = local_28;
    if (v0 == 0) { goto fs_changeframevir_isra_100xc0; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    a0 = *(uint32_t *)((char *)v0 + 21648);
    v0 = *(uint32_t *)((char *)gp + -32636);
    v1 = *(uint32_t *)((char *)v0 + 21644);

fs_changeframevir_isra_100x7c:
    /* fragment 5: MemoryAccess */
    a1 = *(uint32_t *)((char *)s4 + 0);
    v0 = 0;
    v1 = v1 + a1;
    v1 = v1 - a0;
    *(uint32_t *)((char *)s3 + 0) = v1;

fs_changeframevir_isra_100x90:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

fs_changeframevir_isra_100xc0:
    /* fragment 7: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s1 + 20852, (*(uint32_t *)((char *)(gp) + -32696)) - 24128); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    s0 = v0;

    /* fragment 9: Branch */
    gp = local_28;
    if (v0 == 0) { goto fs_changeframevir_isra_100x2ec; }

    /* fragment 10: CallSetup */
    s5 = (uintptr_t)&local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(&local_30, 1, 512, v0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_28;
    if (v0 <= 0) { goto fs_changeframevir_isra_100x254; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)s5, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 24860)); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_28;
    if (v0 == 0) { goto fs_changeframevir_isra_100x380; }

    /* fragment 15: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32620);
    s0 = s0 - 29120;
    t9 = s0;
    v0 = (uintptr_t)fsmemparse(v0 + 5, &local_230);

    /* fragment 16: StackAccess */
    a0 = local_230;
    s7 = v0;
    v1 = 64;
    v0 = *(uint8_t *)((char *)a0 + 0);
    gp = local_28;

    /* fragment 17: Branch */
    s1 = 0;
    if (v0 == v1) { goto fs_changeframevir_isra_100x3ec; }

fs_changeframevir_isra_100x168:
    /* fragment 18: CallSetup */
    s8 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    s6 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 14300;
    s5 = s5 - 5284;
    s6 = s6 - 16220;
    local_14 = 3191;
    local_18 = s5;
    local_10 = s6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s8 - 16296); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 20496, 2); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_28;
    if (v0 <= 0) { goto fs_changeframevir_isra_100x328; }

    /* fragment 22: CallSetup */
    local_10 = v0;
    local_238 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, s7, 3, 1); /* jalr target resolved by relocation */

    /* fragment 23: Arithmetic */
    s0 = v0;
    v0 = -1;

    /* fragment 24: StackAccess */
    gp = local_28;

    /* fragment 25: Branch */
    v1 = local_238;
    if (s0 == v0) { goto fs_changeframevir_isra_100x408; }

    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(v1); /* jalr target resolved by relocation */

    /* fragment 27: StackAccess */
    gp = local_28;
    v1 = s0;
    a0 = s1;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 21648) = s1;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 21644) = s0;
    v0 = 1;

    /* fragment 28: Branch */
    *(uint32_t *)((char *)s2 + 21652) = v0;
    goto fs_changeframevir_isra_100x7c;

fs_changeframevir_isra_100x254:
    /* fragment 29: CallSetup */
    s1 = s1 + 20852;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_28;
    local_24 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5284;
    a0 = a0 + 24728;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 3173;

fs_changeframevir_isra_100x28c:
    /* fragment 31: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 33: Arithmetic */
    v0 = 2147549184;

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 35: Arithmetic */
    v0 = v0 + 8;

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

fs_changeframevir_isra_100x2ec:
    /* fragment 37: CallSetup */
    s1 = s1 + 20852;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: StackAccess */
    gp = local_28;
    local_24 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5284;
    a0 = a0 + 24620;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 39: Branch */
    v1 = 3167;
    goto fs_changeframevir_isra_100x28c;

fs_changeframevir_isra_100x328:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_28;
    local_24 = 3198;
    local_14 = 3198;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 14260;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s8 - 16296); /* jalr target resolved by relocation */

    /* fragment 42: Arithmetic */
    v0 = 2147549184;

    /* fragment 43: Branch */
    v0 = v0 + 16384;
    goto fs_changeframevir_isra_100x90;

fs_changeframevir_isra_100x380:
    /* fragment 44: CallSetup */
    s1 = s1 + 20852;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5284;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5284;
    local_14 = 3181;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 24728;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 46: Arithmetic */
    v0 = 2147549184;

    /* fragment 47: Branch */
    v0 = v0 + 64;
    goto fs_changeframevir_isra_100x90;

fs_changeframevir_isra_100x3ec:
    /* fragment 48: CallSetup */
    t9 = s0;
    v0 = (uintptr_t)fsmemparse(a0 + 1, 0);

    /* fragment 49: Arithmetic */
    s1 = v0;

    /* fragment 50: Branch */
    gp = local_28;
    goto fs_changeframevir_isra_100x168;

fs_changeframevir_isra_100x408:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_28;
    local_24 = 3204;
    local_14 = 3204;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 14236;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s8 - 16296); /* jalr target resolved by relocation */

    /* fragment 53: Arithmetic */
    v0 = 2147549184;

    /* fragment 54: Branch */
    v0 = v0 + 256;
    goto fs_changeframevir_isra_100x90;

fsmemparse:
    ;
    return (int32_t)v0;
}
