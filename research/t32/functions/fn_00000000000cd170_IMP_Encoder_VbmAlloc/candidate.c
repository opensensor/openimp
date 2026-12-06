
int32_t IMP_Encoder_VbmAlloc(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_b0 = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 14032;
    gp = gp + t9;
    s3 = a0;
    s2 = *(uint32_t *)((char *)(gp) + -32740);
    local_28 = gp;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(*(uint32_t *)((char *)(gp) + -28764)); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 23000);

    /* fragment 2: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Encoder_VbmAlloc0x1f8; }

IMP_Encoder_VbmAlloc0x50:
    /* fragment 3: Arithmetic */
    v0 = v0 + 148;
    s0 = 0;
    a0 = 2496;

IMP_Encoder_VbmAlloc0x5c:
    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 5: Branch */
    v0 = v0 + 156;
    if (v1 == 0) { goto IMP_Encoder_VbmAlloc0x114; }

    /* fragment 6: Arithmetic */
    s0 = s0 + 156;

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 != a0) { goto IMP_Encoder_VbmAlloc0x5c; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 1384;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) - 508;
    local_14 = 656;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;

IMP_Encoder_VbmAlloc0xcc:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(*(uint32_t *)((char *)(gp) + -28764)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(*(uint32_t *)((char *)(gp) + -28764)); /* jalr target resolved by relocation */

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = 0;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_VbmAlloc0x114:
    /* fragment 16: CallSetup */
    s4 = (uintptr_t)&local_30;
    local_10 = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(&local_30, s3 + s1, (*(uint32_t *)((char *)(gp) + -32716)) - 1092, 0); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_Encoder_VbmAlloc0x298; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_b0, s1, s1 << 2); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 23000);
    gp = local_28;
    s1 = v0;
    s0 = v1 + s0;
    a0 = s4;
    v1 = s0;
    t0 = (uintptr_t)&local_c0;

IMP_Encoder_VbmAlloc0x174:
    /* fragment 20: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 0);
    a2 = *(uint32_t *)((char *)a0 + 4);
    a1 = *(uint32_t *)((char *)a0 + 8);
    v0 = *(uint32_t *)((char *)a0 + 12);

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: cd2f4:	a8670003 	swl	a3,3(v1) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: cd2f8:	b8670000 	swr	a3,0(v1) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: cd2fc:	a8660007 	swl	a2,7(v1) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: cd300:	b8660004 	swr	a2,4(v1) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: cd304:	a865000b 	swl	a1,11(v1) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: cd308:	b8650008 	swr	a1,8(v1) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: cd30c:	a862000f 	swl	v0,15(v1) */

    /* fragment 28: Arithmetic */
    a0 = a0 + 16;

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: cd314:	b862000c 	swr	v0,12(v1) */

    /* fragment 30: Branch */
    v1 = v1 + 16;
    if (a0 != t0) { goto IMP_Encoder_VbmAlloc0x174; }

    /* fragment 31: CallSetup */
    *(uint32_t *)((char *)s0 + 152) = s1;
    *(uint32_t *)((char *)s0 + 148) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(*(uint32_t *)((char *)(gp) + -28764)); /* jalr target resolved by relocation */

    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 33: Arithmetic */
    v0 = s1;

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_VbmAlloc0x1f8:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(16, 156); /* jalr target resolved by relocation */

    /* fragment 36: MemoryAccess */
    *(uint32_t *)((char *)s2 + 23000) = v0;

    /* fragment 37: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Encoder_VbmAlloc0x50; }

    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_28;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 1536;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) - 508;
    local_14 = 643;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    gp = local_28;
    goto IMP_Encoder_VbmAlloc0xcc;

IMP_Encoder_VbmAlloc0x298:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 1128;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) - 508;
    local_14 = 661;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    gp = local_28;
    goto IMP_Encoder_VbmAlloc0xcc;

    return (int32_t)v0;
}
