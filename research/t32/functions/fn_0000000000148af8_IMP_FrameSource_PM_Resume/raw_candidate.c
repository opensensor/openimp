
int32_t IMP_FrameSource_PM_Resume(uint32_t a0)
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
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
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
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp + 4008;
    gp = gp + t9;
    local_30 = gp;
    s3 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_FrameSource_PM_Resume0x53c; }

    /* fragment 2: Arithmetic */
    s2 = s3 << 2;
    s0 = s3 << 4;
    a3 = s2 + s0;
    a3 = a3 - s3;
    a3 = a3 << 6;
    s6 = v0 + a3;

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 52);
    s5 = v0;
    a3 = a3 + 32;
    v0 = 3;

    /* fragment 4: Branch */
    s1 = s5 + a3;
    if (v1 != v0) { goto IMP_FrameSource_PM_Resume0x2b8; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)resume_module_tree_sync)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 580)) + 4)); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    s4 = v0;

    /* fragment 7: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_FrameSource_PM_Resume0x334; }

    /* fragment 8: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 1080);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28104);
    if (a0 == 0) { goto IMP_FrameSource_PM_Resume0xbc; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(a0 + 76, 1, 0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    v0 = *(uint32_t *)((char *)s6 + 1080);
    gp = local_30;
    *(uint8_t *)((char *)v0 + 93) = 0;

IMP_FrameSource_PM_Resume0xbc:
    /* fragment 12: CallSetup */
    s0 = s2 + s0;
    s0 = s0 - s3;
    s0 = s0 << 6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)((s5 + ((s0 - s3) << 6)) + 500, 0, (*(uint32_t *)((char *)(gp) + -32620)) - 29804, s1); /* jalr target resolved by relocation */

    /* fragment 13: Arithmetic */
    s1 = v0;

    /* fragment 14: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_FrameSource_PM_Resume0x398; }

    /* fragment 15: CallSetup */
    s0 = s5 + s0;
    *(uint32_t *)((char *)s0 + 52) = 2;
    *(uint32_t *)((char *)s5 + 24) = ((*(uint32_t *)((char *)(s5) + 24)) + 2);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32696)) - 7200, (*(uint32_t *)((char *)(gp) + -32704)) + 32752); /* jalr target resolved by relocation */

    /* fragment 16: Arithmetic */
    s2 = v0;

    /* fragment 17: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_FrameSource_PM_Resume0x4b0; }

    /* fragment 18: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(v0, (*(uint32_t *)((char *)(gp) + -32696)) - 31328, s0 - 7144); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_PM_Resume0x418; }

    /* fragment 20: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    s0 = s0 - 7144;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_30;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 7020;
    s1 = s1 - 16220;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5872;
    local_14 = 4946;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s3 - 16296); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s2); /* jalr target resolved by relocation */

    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 20);
    gp = local_30;
    v0 = v0 - 1;

    /* fragment 24: Branch */
    int _bc_v0_24 = v0 == 0;
    *(uint32_t *)((char *)s5 + 20) = v0;
    if (_bc_v0_24) { goto IMP_FrameSource_PM_Resume0x200; }

IMP_FrameSource_PM_Resume0x1d4:
    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_PM_Resume0x1d8:
    /* fragment 26: Arithmetic */
    v0 = s4;

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_PM_Resume0x200:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)is_t32v_chip)(a0); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_FrameSource_PM_Resume0x1d4; }

    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_GET_DriverMode)(&local_38); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_FrameSource_PM_Resume0x340; }

IMP_FrameSource_PM_Resume0x228:
    /* fragment 32: StackAccess */
    v1 = local_38;
    v0 = 1;

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == v0) { goto IMP_FrameSource_PM_Resume0x320; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    local_20 = local_38;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 6964;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5852;
    local_14 = 5030;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 - 16296); /* jalr target resolved by relocation */

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_PM_Resume0x28c:
    /* fragment 37: Arithmetic */
    s4 = 0;
    v0 = s4;

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_PM_Resume0x2b8:
    /* fragment 39: CallSetup */
    s4 = 2147549184;
    s4 = s4 + 4096;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 7228;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5852;
    local_14 = 4988;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    goto IMP_FrameSource_PM_Resume0x1d8;

IMP_FrameSource_PM_Resume0x320:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_OneShotTick)(a0); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    if (v0 == 0) { goto IMP_FrameSource_PM_Resume0x28c; }

IMP_FrameSource_PM_Resume0x334:
    /* fragment 44: Arithmetic */
    s4 = 2147549184;

    /* fragment 45: Branch */
    s4 = s4 + 8192;
    goto IMP_FrameSource_PM_Resume0x1d4;

IMP_FrameSource_PM_Resume0x340:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5852;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5852;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 6992;
    local_14 = 5022;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 - 16296); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    gp = local_30;
    goto IMP_FrameSource_PM_Resume0x228;

IMP_FrameSource_PM_Resume0x398:
    /* fragment 49: CallSetup */
    s4 = 2147549184;
    s4 = s4 + 16384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(s1); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    local_24 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 8616;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5852;
    local_14 = 5005;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    goto IMP_FrameSource_PM_Resume0x1d8;

IMP_FrameSource_PM_Resume0x418:
    /* fragment 53: CallSetup */
    s0 = s0 - 7144;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)perror)((*(uint32_t *)((char *)(gp) + -32696)) - 7092); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    s4 = 2147549184;
    s4 = s4 + 16384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: StackAccess */
    gp = local_30;
    a1 = 4942;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5872;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 7064;
    v1 = v1 - 16220;
    local_1c = a0;
    local_14 = a1;
    local_10 = v1;
    a3 = a3 - 16296;
    a2 = 2;
    a1 = v0;
    a0 = 6;

    /* fragment 56: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s2); /* jalr target resolved by relocation */

    /* fragment 58: Branch */
    goto IMP_FrameSource_PM_Resume0x1d8;

IMP_FrameSource_PM_Resume0x4b0:
    /* fragment 59: CallSetup */
    s4 = 2147549184;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)perror)((*(uint32_t *)((char *)(gp) + -32696)) - 7176); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    s4 = s4 + 16384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: StackAccess */
    gp = local_30;
    a1 = 4936;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5872;
    a0 = a0 - 7144;
    local_28 = a0;
    local_20 = v1;
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 7136;
    v1 = v1 - 16220;
    local_1c = a0;
    local_14 = a1;
    local_10 = v1;
    a3 = a3 - 16296;
    a2 = 2;
    a1 = v0;

    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    goto IMP_FrameSource_PM_Resume0x1d8;

IMP_FrameSource_PM_Resume0x53c:
    /* fragment 64: CallSetup */
    s4 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5852;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5852;
    local_14 = 4982;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12244;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 66: Branch */
    goto IMP_FrameSource_PM_Resume0x1d8;

    return (int32_t)v0;
}
