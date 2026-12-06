
int32_t IMP_FrameSource_PM_Suspend(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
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
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp + 2568;
    gp = gp + t9;
    local_30 = gp;
    s5 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_FrameSource_PM_Suspend0x57c; }

    /* fragment 2: Arithmetic */
    s2 = v0;
    v1 = s5 << 4;
    v0 = s5 << 2;
    s0 = v0 + v1;
    s0 = s0 - s5;
    s0 = s0 << 6;
    s1 = s2 + s0;

    /* fragment 3: StackAccess */
    local_3c = v1;
    v1 = *(uint32_t *)((char *)s1 + 52);
    local_38 = v0;
    s0 = s0 + 32;
    v0 = 2;

    /* fragment 4: Branch */
    s0 = s2 + s0;
    if (v1 != v0) { goto IMP_FrameSource_PM_Suspend0x3f4; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)suspend_module_tree_sync)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 580)) + 4)); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    local_40 = v0;

    /* fragment 7: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_FrameSource_PM_Suspend0x460; }

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 132);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31924);
    if (v0 == 0) { goto IMP_FrameSource_PM_Suspend0x3d0; }

IMP_FrameSource_PM_Suspend0xb0:
    /* fragment 10: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 1048);

    /* fragment 11: Branch */
    v1 = 1;
    if (a0 == 0) { goto IMP_FrameSource_PM_Suspend0xe4; }

    /* fragment 12: CallSetup */
    *(uint8_t *)((char *)a0 + 93) = ((v1 << (*(uint32_t *)((char *)(s0) + 0))) | (*(uint8_t *)((char *)(a0) + 93)));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_post)((*(uint32_t *)((char *)(s0) + 1048)) + 76, *(uint8_t *)((char *)(a0) + 93)); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_30;

IMP_FrameSource_PM_Suspend0xe4:
    /* fragment 14: CallSetup */
    s7 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMFlushFrame)(s5); /* jalr target resolved by relocation */

    /* fragment 15: StackAccess */
    gp = local_30;
    v0 = local_38;
    v1 = local_3c;
    s3 = *(uint32_t *)((char *)gp + -32696);
    s4 = *(uint32_t *)((char *)gp + -32696);
    s1 = v0 + v1;
    s6 = *(uint32_t *)((char *)gp + -32696);
    s1 = s1 - s5;
    s1 = s1 << 6;
    s0 = 10;
    s3 = s3 - 5900;
    s4 = s4 - 16220;
    s1 = s2 + s1;
    s8 = -1;

    /* fragment 16: Branch */
    s6 = s6 - 6856;
    goto IMP_FrameSource_PM_Suspend0x174;

IMP_FrameSource_PM_Suspend0x134:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_30;
    local_14 = 5071;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s7 - 16296); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_30;

IMP_FrameSource_PM_Suspend0x174:
    /* fragment 20: CallSetup */
    s0 = s0 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)flush_module_tree_sync)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 580)) + 4)); /* jalr target resolved by relocation */

    /* fragment 21: StackAccess */
    gp = local_30;

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 >= 0) { goto IMP_FrameSource_PM_Suspend0x1f4; }

    /* fragment 23: Branch */
    if (s0 != s8) { goto IMP_FrameSource_PM_Suspend0x134; }

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_30;
    local_2c = *(uint32_t *)((char *)(s1) + 132);
    local_24 = 5075;
    local_14 = 5075;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 8368;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s7 - 16296); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    gp = local_30;

IMP_FrameSource_PM_Suspend0x1f4:
    /* fragment 27: StackAccess */
    v1 = local_3c;
    v0 = local_38;
    v0 = v0 + v1;
    v0 = v0 - s5;
    v0 = v0 << 6;
    v0 = s2 + v0;
    v1 = 3;
    *(uint32_t *)((char *)v0 + 52) = v1;
    v1 = *(uint32_t *)((char *)s2 + 24);
    v1 = v1 - 2;
    *(uint32_t *)((char *)s2 + 24) = v1;
    a0 = *(uint32_t *)((char *)v0 + 1048);

    /* fragment 28: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31916);
    if (a0 == 0) { goto IMP_FrameSource_PM_Suspend0x238; }

    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fifo_free)(a0); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_30;

IMP_FrameSource_PM_Suspend0x238:
    /* fragment 31: StackAccess */
    v0 = local_38;
    v1 = local_3c;
    v0 = v0 + v1;
    v0 = v0 - s5;
    v0 = v0 << 6;
    v0 = s2 + v0;
    a0 = *(uint32_t *)((char *)v0 + 1044);

    /* fragment 32: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31916);
    if (a0 == 0) { goto IMP_FrameSource_PM_Suspend0x26c; }

    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fifo_free)(a0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_30;
    v1 = local_3c;

IMP_FrameSource_PM_Suspend0x26c:
    /* fragment 35: CallSetup */
    s5 = (local_38 + v1) - s5;
    s5 = s5 << 6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)((s2 + (((local_38 + v1) - s5) << 6)) + 1052); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_30;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s5 = s2 + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_30;
    local_24 = *(uint32_t *)((char *)(s5) + 32);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 6824;
    local_14 = 5088;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s7 - 16296); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32696)) - 6800, (*(uint32_t *)((char *)(gp) + -32704)) + 32752); /* jalr target resolved by relocation */

    /* fragment 39: Arithmetic */
    s3 = v0;

    /* fragment 40: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_FrameSource_PM_Suspend0x4fc; }

    /* fragment 41: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(v0, (*(uint32_t *)((char *)(gp) + -32696)) - 31328, s0 - 7144); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_FrameSource_PM_Suspend0x470; }

    /* fragment 43: CallSetup */
    s0 = s0 - 7144;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 6632;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5920;
    local_14 = 4968;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s1 - 16296); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s3); /* jalr target resolved by relocation */

    /* fragment 46: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 20);
    v0 = v0 + 1;
    *(uint32_t *)((char *)s2 + 20) = v0;

IMP_FrameSource_PM_Suspend0x39c:
    /* fragment 47: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 48: StackAccess */
    v0 = local_40;
    s8 = local_68;
    s7 = local_64;
    s6 = local_60;
    s5 = local_5c;
    s4 = local_58;
    s3 = local_54;
    s2 = local_50;
    s1 = local_4c;
    s0 = local_48;

    /* fragment 49: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_PM_Suspend0x3d0:
    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(*(uint32_t *)((char *)(s1) + 500)); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s1) + 500), 0); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    gp = local_30;
    goto IMP_FrameSource_PM_Suspend0xb0;

IMP_FrameSource_PM_Suspend0x3f4:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5900;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5900;
    local_14 = 5050;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 6908;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 55: ConstantLoad */
    v0 = 0x80010040;

    /* fragment 56: Branch */
    local_40 = v0;
    goto IMP_FrameSource_PM_Suspend0x39c;

IMP_FrameSource_PM_Suspend0x460:
    /* fragment 57: ConstantLoad */
    v0 = 0x80012000;

    /* fragment 58: Branch */
    local_40 = v0;
    goto IMP_FrameSource_PM_Suspend0x39c;

IMP_FrameSource_PM_Suspend0x470:
    /* fragment 59: CallSetup */
    s0 = s0 - 7144;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)perror)((*(uint32_t *)((char *)(gp) + -32696)) - 6700); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_30;
    local_24 = 4964;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5920;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 6672;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5920;
    local_14 = 4964;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 - 16296); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s3); /* jalr target resolved by relocation */

    /* fragment 63: Arithmetic */
    v0 = -1;

    /* fragment 64: Branch */
    local_40 = v0;
    goto IMP_FrameSource_PM_Suspend0x39c;

IMP_FrameSource_PM_Suspend0x4fc:
    /* fragment 65: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)perror)((*(uint32_t *)((char *)(gp) + -32696)) - 6776); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_24 = 4958;
    local_28 = (*(uint32_t *)((char *)(gp) + -32696)) - 7144;
    local_14 = 4958;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 6744;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5920;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5920;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 - 16296); /* jalr target resolved by relocation */

    /* fragment 68: Arithmetic */
    v0 = -1;

    /* fragment 69: Branch */
    local_40 = v0;
    goto IMP_FrameSource_PM_Suspend0x39c;

IMP_FrameSource_PM_Suspend0x57c:
    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 71: CallSetup */
    gp = local_30;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5900;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5900;
    local_14 = 5044;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12244;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 72: Arithmetic */
    v0 = -1;

    /* fragment 73: Branch */
    local_40 = v0;
    goto IMP_FrameSource_PM_Suspend0x39c;

    return (int32_t)v0;
}
