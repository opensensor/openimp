
int32_t flush_module_tree_sync(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 10160;
    gp = gp + t9;
    s4 = a0 + 272;
    local_30 = gp;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 272); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 304);
    v0 = *(uint32_t *)((char *)v0 + 32);

    /* fragment 2: Branch */
    gp = local_30;
    if (v0 == 0) { goto flush_module_tree_sync0xd4; }

    /* fragment 3: Arithmetic */
    v1 = 6;

    /* fragment 4: Branch */
    s2 = s1 + 252;
    if (v0 == v1) { goto flush_module_tree_sync0xd8; }

    /* fragment 5: MemoryAccess */
    s3 = *(uint32_t *)((char *)s1 + 232);

    /* fragment 6: Branch */
    v0 = s3;
    if (s3 <= 0) { goto flush_module_tree_sync0xd8; }

    /* fragment 7: Branch */
    s0 = 0;
    goto flush_module_tree_sync0x84;

flush_module_tree_sync0x80:
    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 232);

flush_module_tree_sync0x84:
    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 228);
    v0 = v0 - 1;
    t9 = *(uint32_t *)((char *)gp + -32152);
    a0 = *(uint32_t *)((char *)v1 + 0);
    a1 = *(uint32_t *)((char *)v1 + 4);
    s0 = s0 + 1;
    v1 = *(uint32_t *)((char *)a0 + 32);
    *(uint32_t *)((char *)s1 + 228) = a1;

    /* fragment 10: Branch */
    *(uint32_t *)((char *)s1 + 232) = v0;
    if (v1 < 0) { goto flush_module_tree_sync0xb8; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByPaddr)(*(uint32_t *)((char *)(a0) + 24)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_30;

flush_module_tree_sync0xb8:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s2); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_30;
    if (s3 != s0) { goto flush_module_tree_sync0x80; }

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    goto flush_module_tree_sync0xdc;

flush_module_tree_sync0xd4:
    /* fragment 16: CallSetup */
    s2 = s1 + 252;

flush_module_tree_sync0xd8:
    /* fragment 17: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31244);

flush_module_tree_sync0xdc:
    /* fragment 18: CallSetup */
    s6 = s1 + 236;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_30;
    s0 = 256;
    s8 = (uintptr_t)&local_3c;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32720);
    s4 = *(uint32_t *)((char *)gp + -32720);
    s3 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 26480;
    s7 = (uintptr_t)&local_38;
    s5 = s5 + 26908;
    s4 = s4 + 27172;
    s3 = s3 + 26548;
    local_40 = v0;

flush_module_tree_sync0x11c:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(s2, s8); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_30;
    s0 = s0 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(s6, s7); /* jalr target resolved by relocation */

    /* fragment 22: StackAccess */
    v0 = local_3c;
    a1 = local_38;
    v1 = 16;
    v0 = v1 - v0;
    gp = local_30;
    v1 = v0 < a1;
    a0 = 20000;

    /* fragment 23: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32404);
    if (v0 != 0) { goto flush_module_tree_sync0x178; }

    /* fragment 24: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 296);

    /* fragment 25: Branch */
    if (v1 == 0) { goto flush_module_tree_sync0x1d0; }

flush_module_tree_sync0x178:
    /* fragment 26: Branch */
    if (s0 == 0) { goto flush_module_tree_sync0x2b4; }

    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_30;
    local_14 = 410;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, local_40); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_30;
    goto flush_module_tree_sync0x11c;

flush_module_tree_sync0x1d0:
    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 60);
    s0 = s1 + 20;

    /* fragment 32: Branch */
    s2 = 0;
    if (v0 > 0) { goto flush_module_tree_sync0x1fc; }

    /* fragment 33: Branch */
    goto flush_module_tree_sync0x284;

flush_module_tree_sync0x1e8:
    /* fragment 34: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 60);
    s2 = s2 + 1;
    v0 = s2 < v0;

    /* fragment 35: Branch */
    if (v0 == 0) { goto flush_module_tree_sync0x284; }

flush_module_tree_sync0x1fc:
    /* fragment 36: CallSetup */
    local_40 = v1;
    s0 = s0 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)flush_module_tree_sync)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 37: StackAccess */
    gp = local_30;

    /* fragment 38: Branch */
    v1 = local_40;
    if (v0 >= 0) { goto flush_module_tree_sync0x1e8; }

    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 26932;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 27172;
    local_14 = 424;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 26548;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 26480); /* jalr target resolved by relocation */

    /* fragment 41: Arithmetic */
    v1 = -1;

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

flush_module_tree_sync0x284:
    /* fragment 43: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 44: Arithmetic */
    v0 = v1;

    /* fragment 45: Epilogue */
    /* function epilogue: restore registers and return */

flush_module_tree_sync0x2b4:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(s2, s8); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(s6, s7); /* jalr target resolved by relocation */

    /* fragment 49: StackAccess */
    v1 = local_3c;
    a0 = local_38;
    v0 = 16;
    gp = local_30;
    v0 = v0 - v1;
    v1 = v0 < a0;
    a1 = *(uint32_t *)((char *)s1 + 296);
    local_24 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 + 26968;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_28 = a1;
    local_20 = s1;
    v0 = v0 + 27172;
    local_18 = v0;
    v0 = 415;
    local_14 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    a1 = s0;
    a3 = a3 + 26480;
    v0 = v0 + 26548;
    local_10 = v0;
    a2 = 2;

    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 51: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 52: Arithmetic */
    v1 = -1;

    /* fragment 53: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 54: Arithmetic */
    v0 = v1;

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
