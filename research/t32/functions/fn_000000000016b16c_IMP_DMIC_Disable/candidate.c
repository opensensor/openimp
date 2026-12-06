
int32_t IMP_DMIC_Disable(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp - 5836;
    gp = gp + t9;
    local_28 = gp;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 17012;
    s2 = s2 + 20068;
    s3 = s3 + 15524;
    local_18 = s2;
    local_14 = 1157;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 + 15472); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_28;
    if (s0 > 0) { goto IMP_DMIC_Disable0x294; }

    /* fragment 3: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -31776);
    a0 = s0 << 6;
    s0 = s0 << 9;
    s0 = a0 + s0;
    s5 = s6 + s0;
    s1 = *(uint32_t *)((char *)s5 + 4);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (s1 == 0) { goto IMP_DMIC_Disable0x1e0; }

    /* fragment 5: CallSetup */
    s3 = s6 + s0;
    s3 = s3 + 52;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s3 + 52); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    s1 = v0;

    /* fragment 7: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_DMIC_Disable0x188; }

    /* fragment 8: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -29152);
    *(uint32_t *)((char *)s5 + 4) = 0;
    *(uint8_t *)((char *)s4 + 2) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_thread_post)(s5); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    s1 = v0;

    /* fragment 11: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_DMIC_Disable0x274; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s5) + 20), 0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__dmic_dev_deinit)(s5); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s3); /* jalr target resolved by relocation */

    /* fragment 15: Arithmetic */
    s1 = v0;

    /* fragment 16: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_DMIC_Disable0x254; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s6 + (s0 + 80)); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    s1 = v0;

    /* fragment 19: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_DMIC_Disable0x2e4; }

    /* fragment 20: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 0);

    /* fragment 21: Branch */
    s1 = 0;
    if (v0 != 0) { goto IMP_DMIC_Disable0x1b4; }

    /* fragment 22: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 1);

    /* fragment 23: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30856);
    if (v0 != 0) { goto IMP_DMIC_Disable0x1b4; }

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)deinit_audioProcess_library)(a0); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    goto IMP_DMIC_Disable0x1b8;

IMP_DMIC_Disable0x188:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s3); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    a3 = v0;
    a2 = 1170;
    t9 = *(uint32_t *)((char *)gp + -29488);

IMP_DMIC_Disable0x1a4:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, s2); /* jalr target resolved by relocation */

IMP_DMIC_Disable0x1b4:
    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_Disable0x1b8:
    /* fragment 30: Arithmetic */
    v0 = s1;

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_Disable0x1e0:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 17064;
    local_14 = 1165;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 15472); /* jalr target resolved by relocation */

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 35: Arithmetic */
    v0 = s1;

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_Disable0x254:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 17108, s2, 1180); /* jalr target resolved by relocation */

    /* fragment 38: Branch */
    goto IMP_DMIC_Disable0x1b8;

IMP_DMIC_Disable0x274:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3); /* jalr target resolved by relocation */

    /* fragment 40: StackAccess */
    gp = local_28;
    a3 = v0;
    a2 = 1174;

    /* fragment 41: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    goto IMP_DMIC_Disable0x1a4;

IMP_DMIC_Disable0x294:
    /* fragment 42: CallSetup */
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 17032;
    local_14 = 1160;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 15472); /* jalr target resolved by relocation */

    /* fragment 44: Branch */
    goto IMP_DMIC_Disable0x1b8;

IMP_DMIC_Disable0x2e4:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 17144, s2, 1186); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    goto IMP_DMIC_Disable0x1b8;

    return (int32_t)v0;
}
