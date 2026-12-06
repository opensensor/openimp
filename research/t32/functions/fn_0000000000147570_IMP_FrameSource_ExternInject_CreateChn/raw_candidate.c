
int64_t IMP_FrameSource_ExternInject_CreateChn(uint32_t a0, uintptr_t a1)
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp + 9520;
    gp = gp + t9;
    local_30 = gp;
    s3 = a0;
    s6 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_30;
    s2 = v0;
    s5 = *(uint32_t *)((char *)(v0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_cpu_id)(a0); /* jalr target resolved by relocation */

    /* fragment 2: Arithmetic */
    v1 = -1;

    /* fragment 3: Branch */
    gp = local_30;
    if (v0 == v1) { goto IMP_FrameSource_ExternInject_CreateChn0x458; }

    /* fragment 4: Arithmetic */
    v0 = s3 < 12;

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_FrameSource_ExternInject_CreateChn0x358; }

    /* fragment 6: Branch */
    if (s6 == 0) { goto IMP_FrameSource_ExternInject_CreateChn0x4cc; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 20);
    v0 = v0 & 15;

    /* fragment 8: Branch */
    if (v0 != 0) { goto IMP_FrameSource_ExternInject_CreateChn0x3b8; }

    /* fragment 9: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -32696);
    if (s3 != 0) { goto IMP_FrameSource_ExternInject_CreateChn0xa4; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 76);

    /* fragment 11: Branch */
    if (v0 != 0) { goto IMP_FrameSource_ExternInject_CreateChn0x3ec; }

IMP_FrameSource_ExternInject_CreateChn0xa4:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(a0 - 11472, 0); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_FrameSource_ExternInject_CreateChn0x33c; }

IMP_FrameSource_ExternInject_CreateChn0xbc:
    /* fragment 14: Arithmetic */
    s0 = s3 << 2;
    s7 = s3 << 4;
    s1 = s0 + s7;
    s1 = s1 - s3;
    s1 = s1 << 6;
    s4 = s2 + s1;

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 52);

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30328);
    if (v0 == 0) { goto IMP_FrameSource_ExternInject_CreateChn0x1a4; }

IMP_FrameSource_ExternInject_CreateChn0xe0:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32696)) - 11292, 0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_30;
    s0 = (s0 + s7) - s3;
    s0 = s0 << 6;
    s0 = s2 + s0;
    *(uint32_t *)((char *)s0 + 924) = (v0 < 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: StackAccess */
    gp = local_30;
    a0 = *(uint32_t *)((char *)s0 + 32);
    a1 = v0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 5556;
    local_20 = v1;
    local_18 = v1;
    v1 = 4645;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 16652;
    v1 = v1 - 16220;
    local_1c = a0;
    local_10 = v1;
    a3 = a3 - 16296;
    a2 = 2;

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    v0 = 0;

IMP_FrameSource_ExternInject_CreateChn0x174:
    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_ExternInject_CreateChn0x1a4:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s2 + (s1 + 688), 0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_30;
    s4 = s4 + 56;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s2 + (s1 + 592), 0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s2 + (s1 + 808), 0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    s1 = (uintptr_t)&local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s2 + (s1 + 640), 0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepth)(s3, 0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepthCopyType)(s3, 0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_30;
    s8 = *(uint32_t *)((char *)(v0) + 0);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, 16, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32716)) + 15188), s8); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)create_group)(0, s3, s1, (*(uint32_t *)((char *)(gp) + -32620)) - 15248); /* jalr target resolved by relocation */

    /* fragment 32: Arithmetic */
    a0 = s3 + 10;
    a0 = a0 << 2;
    a1 = 3;
    v1 = s8 + a0;

    /* fragment 33: StackAccess */
    gp = local_30;
    s5 = s5 + a0;
    *(uint32_t *)((char *)v0 + 12) = a1;
    *(uint32_t *)((char *)v0 + 0) = s8;
    *(uint32_t *)((char *)v1 + 0) = v0;
    *(uint32_t *)((char *)s4 + -24) = s3;
    v0 = *(uint32_t *)((char *)s5 + 0);
    a1 = s6;
    *(uint32_t *)((char *)s4 + 524) = v0;
    v0 = 1;
    *(uint32_t *)((char *)s4 + -4) = v0;
    v0 = s6 + 96;

IMP_FrameSource_ExternInject_CreateChn0x2c4:
    /* fragment 34: MemoryAccess */
    a3 = *(uint32_t *)((char *)a1 + 0);
    a2 = *(uint32_t *)((char *)a1 + 4);
    a0 = *(uint32_t *)((char *)a1 + 8);
    v1 = *(uint32_t *)((char *)a1 + 12);
    a1 = a1 + 16;
    *(uint32_t *)((char *)s4 + 0) = a3;
    *(uint32_t *)((char *)s4 + 4) = a2;
    *(uint32_t *)((char *)s4 + 8) = a0;
    *(uint32_t *)((char *)s4 + 12) = v1;

    /* fragment 35: Branch */
    s4 = s4 + 16;
    if (a1 != v0) { goto IMP_FrameSource_ExternInject_CreateChn0x2c4; }

    /* fragment 36: MemoryAccess */
    a0 = *(uint32_t *)((char *)a1 + 0);
    v0 = s0 + s7;
    v1 = *(uint32_t *)((char *)a1 + 4);
    v0 = v0 - s3;
    v0 = v0 << 6;
    *(uint32_t *)((char *)s4 + 0) = a0;
    v0 = s2 + v0;
    a0 = 0;
    a1 = 0;
    *(uint32_t *)((char *)s4 + 4) = v1;
    *(uint32_t *)((char *)v0 + 780) = 0;
    *(uint32_t *)((char *)v0 + 784) = 0;
    *(uint32_t *)((char *)v0 + 792) = a0;
    *(uint32_t *)((char *)v0 + 796) = a1;
    *(uint32_t *)((char *)v0 + 800) = 0;
    v0 = *(uint32_t *)((char *)s2 + 24);
    v0 = v0 + 1;

    /* fragment 37: Branch */
    *(uint32_t *)((char *)s2 + 24) = v0;
    goto IMP_FrameSource_ExternInject_CreateChn0xe0;

IMP_FrameSource_ExternInject_CreateChn0x33c:
    /* fragment 38: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32616);
    t9 = t9 + 30720;
    v0 = (uintptr_t)dump_framesource_chn_attr(s3, s6);

    /* fragment 39: Branch */
    gp = local_30;
    goto IMP_FrameSource_ExternInject_CreateChn0xbc;

IMP_FrameSource_ExternInject_CreateChn0x358:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    local_20 = s3;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 11576;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5556;
    local_18 = v1;
    v1 = 4593;

IMP_FrameSource_ExternInject_CreateChn0x388:
    /* fragment 42: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    v0 = -1;
    goto IMP_FrameSource_ExternInject_CreateChn0x174;

IMP_FrameSource_ExternInject_CreateChn0x3b8:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: StackAccess */
    gp = local_30;
    local_20 = s3;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 11524;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5556;
    local_18 = v1;

    /* fragment 46: Branch */
    v1 = 4603;
    goto IMP_FrameSource_ExternInject_CreateChn0x388;

IMP_FrameSource_ExternInject_CreateChn0x3ec:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 48: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 76);
    gp = local_30;
    a1 = v0;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 12300;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_28 = 0;
    local_20 = 0;
    v1 = v1 - 5556;
    local_18 = v1;
    v1 = 4608;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = a3 - 16296;
    a2 = 2;
    v1 = v1 - 16220;
    local_10 = v1;

    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    v0 = -1;
    goto IMP_FrameSource_ExternInject_CreateChn0x174;

IMP_FrameSource_ExternInject_CreateChn0x458:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11768;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5556;
    local_14 = 4587;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) - 11676); /* jalr target resolved by relocation */

    /* fragment 54: Branch */
    v0 = -1;
    goto IMP_FrameSource_ExternInject_CreateChn0x174;

IMP_FrameSource_ExternInject_CreateChn0x4cc:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 56: StackAccess */
    gp = local_30;
    local_20 = s3;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 11552;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5556;
    local_18 = v1;

    /* fragment 57: Branch */
    v1 = 4598;
    goto IMP_FrameSource_ExternInject_CreateChn0x388;

dump_framesource_chn_attr:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
