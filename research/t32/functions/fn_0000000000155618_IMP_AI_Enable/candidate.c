
int64_t IMP_AI_Enable(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp + 17544;
    gp = gp + t9;
    local_28 = gp;
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4004;
    s2 = s2 + 8432;
    s1 = s1 + 328;
    local_18 = s2;
    local_14 = 2504;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s5 + 292); /* jalr target resolved by relocation */

    /* fragment 2: Arithmetic */
    v0 = s0 < 2;

    /* fragment 3: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AI_Enable0x350; }

    /* fragment 4: Arithmetic */
    a0 = s0 << 4;
    s0 = s0 << 7;
    s0 = s0 - a0;

    /* fragment 5: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -28856);
    a0 = s0 << 3;
    s0 = a0 - s0;
    s3 = s4 + s0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s7 = 1;

    /* fragment 6: Branch */
    v1 = 16;
    if (v0 == s7) { goto IMP_AI_Enable0x304; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 20);
    a0 = -9;
    v0 = v0 & a0;

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == v1) { goto IMP_AI_Enable0x150; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 4052;
    local_1c = v1;
    v1 = 2516;

IMP_AI_Enable0x104:
    /* fragment 11: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 + 292); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    v0 = -1;

IMP_AI_Enable0x124:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_Enable0x150:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__ai_dev_init)(s3); /* jalr target resolved by relocation */

    /* fragment 15: Arithmetic */
    s6 = v0;

    /* fragment 16: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_Enable0x26c; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s4 + (s0 + 696), 0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s4 + (s0 + 720), 0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s3 + 4) = s7;
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(gp) + -29152)) + 0) = s7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)((s4 + s0) + 12, 0, (*(uint32_t *)((char *)(gp) + -32612)) + 4468, s3); /* jalr target resolved by relocation */

    /* fragment 20: Arithmetic */
    s0 = v0;

    /* fragment 21: StackAccess */
    gp = local_28;

    /* fragment 22: Branch */
    v0 = 0;
    if (s0 == 0) { goto IMP_AI_Enable0x124; }

    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_28;
    s3 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4140;
    local_14 = 2530;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s3, 2, s5 + 292); /* jalr target resolved by relocation */

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: Arithmetic */
    v0 = s0;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_Enable0x26c:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_28;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4116;
    local_14 = 2521;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, s5 + 292); /* jalr target resolved by relocation */

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 35: Arithmetic */
    v0 = s6;

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_Enable0x304:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 4020;
    local_14 = 2511;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 + 292); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    v0 = 0;
    goto IMP_AI_Enable0x124;

IMP_AI_Enable0x350:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: StackAccess */
    gp = local_28;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 1468;
    local_1c = v1;

    /* fragment 42: Branch */
    v1 = 2506;
    goto IMP_AI_Enable0x104;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
