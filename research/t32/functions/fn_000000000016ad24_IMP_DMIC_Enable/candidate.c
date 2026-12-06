
int64_t IMP_DMIC_Enable(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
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
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp - 4740;
    gp = gp + t9;
    local_28 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_audio_soc_type_confirmation)(a0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_28;
    s4 = 1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == s4) { goto IMP_DMIC_Enable0x300; }

    /* fragment 3: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 16736;
    s2 = s2 + 20180;
    s3 = s3 + 15524;
    local_18 = s2;
    local_14 = 1111;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s5 + 15472); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_28;
    if (s0 > 0) { goto IMP_DMIC_Enable0x3d0; }

    /* fragment 6: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -31776);
    a0 = s0 << 6;
    s0 = s0 << 9;
    s0 = a0 + s0;
    s1 = s6 + s0;
    v0 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == s4) { goto IMP_DMIC_Enable0x384; }

    /* fragment 8: MemoryAccess */
    s7 = *(uint32_t *)((char *)s1 + 32);

    /* fragment 9: Branch */
    if (s7 != s4) { goto IMP_DMIC_Enable0x41c; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 28);
    a0 = -9;
    v1 = 16;
    v0 = v0 & a0;

    /* fragment 11: Branch */
    if (v0 == v1) { goto IMP_DMIC_Enable0x144; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_20 = s2;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 16860;
    local_1c = v1;
    v1 = 1129;

IMP_DMIC_Enable0x120:
    /* fragment 14: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 + 15472); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    v0 = -1;
    goto IMP_DMIC_Enable0x2d4;

IMP_DMIC_Enable0x144:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__dmic_dev_init)(s1); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    s4 = v0;

    /* fragment 18: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_DMIC_Enable0x264; }

    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((s6 + s0) + 52, 0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s6 + (s0 + 80), 0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s1 + 4) = s7;
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(gp) + -29152)) + 2) = s7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)((s6 + s0) + 20, 0, (*(uint32_t *)((char *)(gp) + -32604)) - 25932, s1); /* jalr target resolved by relocation */

    /* fragment 22: Arithmetic */
    s0 = v0;

    /* fragment 23: StackAccess */
    gp = local_28;

    /* fragment 24: Branch */
    v0 = 0;
    if (s0 == 0) { goto IMP_DMIC_Enable0x2d4; }

    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    local_24 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 16972;
    local_14 = 1145;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s1, 2, s5 + 15472); /* jalr target resolved by relocation */

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 30: Arithmetic */
    v0 = s0;

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_Enable0x264:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_28;
    local_24 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 16940;
    local_14 = 1135;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, s5 + 15472); /* jalr target resolved by relocation */

    /* fragment 36: Arithmetic */
    v0 = s4;

IMP_DMIC_Enable0x2d4:
    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_Enable0x300:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 16708;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20180;
    local_14 = 1107;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 40: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 41: Arithmetic */
    v0 = 0;

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_Enable0x384:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 16756;
    local_14 = 1118;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 + 15472); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    v0 = 0;
    goto IMP_DMIC_Enable0x2d4;

IMP_DMIC_Enable0x3d0:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 16448;
    local_14 = 1113;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 + 15472); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    v0 = -1;
    goto IMP_DMIC_Enable0x2d4;

IMP_DMIC_Enable0x41c:
    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    gp = local_28;
    local_20 = s2;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 16796;
    local_1c = v1;

    /* fragment 51: Branch */
    v1 = 1125;
    goto IMP_DMIC_Enable0x120;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
