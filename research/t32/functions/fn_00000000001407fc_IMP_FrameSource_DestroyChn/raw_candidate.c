
int64_t IMP_FrameSource_DestroyChn(uint32_t a0)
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 851968;
    gp = gp - 27996;
    gp = gp + t9;
    local_28 = gp;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    v1 = s2 < 12;

    /* fragment 2: Branch */
    gp = local_28;
    if (v1 == 0) { goto IMP_FrameSource_DestroyChn0x378; }

    /* fragment 3: Arithmetic */
    s0 = s2 << 2;
    s3 = s2 << 4;
    s1 = v0;
    v0 = s0 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s1 + v0;

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 40);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30780);
    if (v1 == 0) { goto IMP_FrameSource_DestroyChn0x78; }

    /* fragment 6: CallSetup */
    v1 = -1;
    *(uint32_t *)((char *)v0 + 36) = v1;

IMP_FrameSource_DestroyChn0x78:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_FrameSource_DestroyChn0x1a4; }

    /* fragment 9: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -32464);

IMP_FrameSource_DestroyChn0x8c:
    /* fragment 10: CallSetup */
    s4 = s0 + s3;
    s4 = s4 - s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    s4 = s4 << 6;
    s4 = v0 + s4;

    /* fragment 12: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 1100);
    gp = local_28;

    /* fragment 13: Branch */
    s5 = v0;
    if (a0 != 0) { goto IMP_FrameSource_DestroyChn0x1f0; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -30204)); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    v0 = *(uint16_t *)((char *)s5 + 14836);
    v1 = v0 < 2;

    /* fragment 16: Branch */
    gp = local_28;
    if (v1 != 0) { goto IMP_FrameSource_DestroyChn0x1c4; }

IMP_FrameSource_DestroyChn0xd0:
    /* fragment 17: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31244);

IMP_FrameSource_DestroyChn0xd4:
    /* fragment 18: CallSetup */
    *(uint16_t *)((char *)s5 + 14836) = (v0 - 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -30204)); /* jalr target resolved by relocation */

    /* fragment 19: StackAccess */
    gp = local_28;

IMP_FrameSource_DestroyChn0xe8:
    /* fragment 20: Arithmetic */
    s4 = s0 + s3;
    s4 = s4 - s2;
    s4 = s4 << 6;
    v0 = s1 + s4;

    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 52);
    v1 = v0 < 2;

    /* fragment 22: Branch */
    int _bc_v1_22 = v1 == 0;
    v1 = 1;
    if (_bc_v1_22) { goto IMP_FrameSource_DestroyChn0x310; }

    /* fragment 23: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == v1) { goto IMP_FrameSource_DestroyChn0x230; }

    /* fragment 24: CallSetup */
    s4 = *(uint32_t *)((char *)gp + -32696);
    s4 = s4 - 16220;

IMP_FrameSource_DestroyChn0x118:
    /* fragment 25: CallSetup */
    s0 = s0 + s3;
    s0 = s0 - s2;
    s0 = s0 << 6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    s0 = s1 + s0;
    gp = local_28;
    local_24 = *(uint32_t *)((char *)(s0) + 32);
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4836;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4836;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16652;
    local_14 = 2425;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s5 - 16296); /* jalr target resolved by relocation */

    /* fragment 27: Arithmetic */
    v0 = 0;

IMP_FrameSource_DestroyChn0x180:
    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_DestroyChn0x1a4:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 30: Arithmetic */
    v1 = 1;

    /* fragment 31: Branch */
    gp = local_28;
    if (v0 != v1) { goto IMP_FrameSource_DestroyChn0xe8; }

    /* fragment 32: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32464);
    goto IMP_FrameSource_DestroyChn0x8c;

IMP_FrameSource_DestroyChn0x1c4:
    /* fragment 33: MemoryAccess */
    a0 = *(uint16_t *)((char *)s5 + 14838);

IMP_FrameSource_DestroyChn0x1c8:
    /* fragment 34: Arithmetic */
    v1 = 1;

    /* fragment 35: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (a0 != v1) { goto IMP_FrameSource_DestroyChn0xd4; }

    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_LDC_OfflineInit)(0); /* jalr target resolved by relocation */

    /* fragment 37: StackAccess */
    gp = local_28;
    v0 = *(uint16_t *)((char *)s5 + 14836);

    /* fragment 38: Branch */
    *(uint16_t *)((char *)s5 + 14838) = 0;
    goto IMP_FrameSource_DestroyChn0xd0;

IMP_FrameSource_DestroyChn0x1f0:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_LDC_OfflineDestroyJob)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s4 + 1100) = 0;
    *(uint16_t *)((char *)s4 + 1088) = 0;
    *(uint16_t *)((char *)s4 + 1090) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -30204)); /* jalr target resolved by relocation */

    /* fragment 41: MemoryAccess */
    v0 = *(uint16_t *)((char *)s5 + 14836);
    v1 = v0 < 2;

    /* fragment 42: Branch */
    gp = local_28;
    if (v1 == 0) { goto IMP_FrameSource_DestroyChn0xd0; }

    /* fragment 43: Branch */
    a0 = *(uint16_t *)((char *)(s5) + 14838);
    goto IMP_FrameSource_DestroyChn0x1c8;

IMP_FrameSource_DestroyChn0x230:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepth)(s2, 0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepthCopyType)(s2, 0); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s1 + (s4 + 688)); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s1 + (s4 + 592)); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s1 + (s4 + 808)); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s1 + (s4 + 640)); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 51: MemoryAccess */
    s4 = *(uint32_t *)((char *)v0 + 0);
    s4 = s4 + s0;
    a0 = *(uint32_t *)((char *)s4 + 40);

    /* fragment 52: Branch */
    gp = local_28;
    if (a0 == 0) { goto IMP_FrameSource_DestroyChn0x3e0; }

    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)destroy_group)(a0); /* jalr target resolved by relocation */

    /* fragment 54: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s4 + 40) = 0;
    s4 = *(uint32_t *)((char *)gp + -32696);
    s5 = *(uint32_t *)((char *)gp + -32696);
    s4 = s4 - 16220;

IMP_FrameSource_DestroyChn0x2e8:
    /* fragment 55: Arithmetic */
    v0 = s0 + s3;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s1 + v0;

    /* fragment 56: MemoryAccess */
    *(uint32_t *)((char *)v0 + 580) = 0;
    *(uint32_t *)((char *)v0 + 52) = 0;
    v0 = *(uint32_t *)((char *)s1 + 24);
    v0 = v0 - 1;

    /* fragment 57: Branch */
    *(uint32_t *)((char *)s1 + 24) = v0;
    goto IMP_FrameSource_DestroyChn0x118;

IMP_FrameSource_DestroyChn0x310:
    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11192;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4836;
    local_14 = 2411;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 60: Arithmetic */
    v0 = 2147549184;

    /* fragment 61: Branch */
    v0 = v0 + 2;
    goto IMP_FrameSource_DestroyChn0x180;

IMP_FrameSource_DestroyChn0x378:
    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11576;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4836;
    local_14 = 2398;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 64: Arithmetic */
    v0 = 2147549184;

    /* fragment 65: Branch */
    v0 = v0 + 1;
    goto IMP_FrameSource_DestroyChn0x180;

IMP_FrameSource_DestroyChn0x3e0:
    /* fragment 66: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_28;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11140;
    s4 = s4 - 16220;
    local_10 = s4;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4864;
    local_14 = 1364;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s5 - 16296); /* jalr target resolved by relocation */

    /* fragment 68: Branch */
    gp = local_28;
    goto IMP_FrameSource_DestroyChn0x2e8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
