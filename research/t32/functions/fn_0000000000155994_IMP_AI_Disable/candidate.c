
int32_t IMP_AI_Disable(uint32_t a0)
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
    gp = 720896;
    gp = gp + 16652;
    gp = gp + t9;
    local_28 = gp;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4176;
    s2 = s2 + 8328;
    s3 = s3 + 328;
    local_18 = s2;
    local_14 = 2540;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 + 292); /* jalr target resolved by relocation */

    /* fragment 2: Arithmetic */
    v0 = s0 < 2;

    /* fragment 3: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AI_Disable0x294; }

    /* fragment 4: Arithmetic */
    a0 = s0 << 4;
    s0 = s0 << 7;
    s0 = s0 - a0;

    /* fragment 5: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -28856);
    a0 = s0 << 3;
    s0 = a0 - s0;
    s5 = s6 + s0;
    s1 = *(uint32_t *)((char *)s5 + 4);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (s1 == 0) { goto IMP_AI_Disable0x1ec; }

    /* fragment 7: CallSetup */
    s3 = s0 + 696;
    s3 = s6 + s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s3); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    s1 = v0;

    /* fragment 9: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_Disable0x194; }

    /* fragment 10: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -29152);
    *(uint32_t *)((char *)s5 + 4) = 0;
    *(uint8_t *)((char *)s4 + 0) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ai_thread_post)(s5); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    s1 = v0;

    /* fragment 13: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_Disable0x274; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s5) + 12), 0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__ai_dev_deinit)(s5); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s3); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    s1 = v0;

    /* fragment 18: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_Disable0x25c; }

    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s6 + (s0 + 720)); /* jalr target resolved by relocation */

    /* fragment 20: Arithmetic */
    s1 = v0;

    /* fragment 21: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_Disable0x2e0; }

    /* fragment 22: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 1);

    /* fragment 23: Branch */
    s1 = 0;
    if (v0 != 0) { goto IMP_AI_Disable0x1c0; }

    /* fragment 24: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 2);

    /* fragment 25: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30856);
    if (v0 != 0) { goto IMP_AI_Disable0x1c0; }

    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)deinit_audioProcess_library)(a0); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    goto IMP_AI_Disable0x1c4;

IMP_AI_Disable0x194:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s3); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    a3 = v0;
    a2 = 2550;
    t9 = *(uint32_t *)((char *)gp + -29488);

IMP_AI_Disable0x1b0:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, s2); /* jalr target resolved by relocation */

IMP_AI_Disable0x1c0:
    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_Disable0x1c4:
    /* fragment 32: Arithmetic */
    v0 = s1;

    /* fragment 33: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_Disable0x1ec:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4192;
    local_14 = 2546;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 292); /* jalr target resolved by relocation */

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 37: Arithmetic */
    v0 = s1;

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_Disable0x25c:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 4224); /* jalr target resolved by relocation */

    /* fragment 40: Branch */
    goto IMP_AI_Disable0x1c4;

IMP_AI_Disable0x274:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3); /* jalr target resolved by relocation */

    /* fragment 42: StackAccess */
    gp = local_28;
    a3 = v0;
    a2 = 2554;

    /* fragment 43: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    goto IMP_AI_Disable0x1b0;

IMP_AI_Disable0x294:
    /* fragment 44: CallSetup */
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 1468;
    local_14 = 2542;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 292); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    goto IMP_AI_Disable0x1c4;

IMP_AI_Disable0x2e0:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 4248); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    goto IMP_AI_Disable0x1c4;

    return (int32_t)v0;
}
