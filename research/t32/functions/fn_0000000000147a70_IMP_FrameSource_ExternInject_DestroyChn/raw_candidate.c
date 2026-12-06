
int64_t IMP_FrameSource_ExternInject_DestroyChn(uint32_t a0)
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
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp + 8240;
    gp = gp + t9;
    local_28 = gp;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    v1 = s2 < 12;

    /* fragment 2: Branch */
    gp = local_28;
    if (v1 == 0) { goto IMP_FrameSource_ExternInject_DestroyChn0x254; }

    /* fragment 3: Arithmetic */
    s0 = s2 << 2;
    s5 = s2 << 4;
    s1 = s0 + s5;
    s1 = s1 - s2;
    s1 = s1 << 6;
    s3 = v0;
    v0 = v0 + s1;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 52);
    v1 = v0 < 2;

    /* fragment 5: Branch */
    int _bc_v1_5 = v1 == 0;
    v1 = 1;
    if (_bc_v1_5) { goto IMP_FrameSource_ExternInject_DestroyChn0x1f0; }

    /* fragment 6: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == v1) { goto IMP_FrameSource_ExternInject_DestroyChn0x110; }

    /* fragment 7: CallSetup */
    s1 = *(uint32_t *)((char *)gp + -32696);
    s1 = s1 - 16220;

IMP_FrameSource_ExternInject_DestroyChn0x84:
    /* fragment 8: CallSetup */
    s0 = s0 + s5;
    s0 = s0 - s2;
    s0 = s0 << 6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    s0 = s3 + s0;
    gp = local_28;
    local_24 = *(uint32_t *)((char *)(s0) + 32);
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5644;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5644;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16652;
    local_14 = 4676;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s4 - 16296); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    v0 = 0;

IMP_FrameSource_ExternInject_DestroyChn0xec:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_ExternInject_DestroyChn0x110:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepth)(s2, 0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepthCopyType)(s2, 0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s3 + (s1 + 688)); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s3 + (s1 + 592)); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s3 + (s1 + 808)); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s3 + (s1 + 640)); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    s1 = *(uint32_t *)((char *)v0 + 0);
    s1 = s1 + s0;
    a0 = *(uint32_t *)((char *)s1 + 40);

    /* fragment 20: Branch */
    gp = local_28;
    if (a0 == 0) { goto IMP_FrameSource_ExternInject_DestroyChn0x28c; }

    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)destroy_group)(a0); /* jalr target resolved by relocation */

    /* fragment 22: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s1 + 40) = 0;
    s1 = *(uint32_t *)((char *)gp + -32696);
    s4 = *(uint32_t *)((char *)gp + -32696);
    s1 = s1 - 16220;

IMP_FrameSource_ExternInject_DestroyChn0x1c8:
    /* fragment 23: Arithmetic */
    v0 = s0 + s5;
    v0 = v0 - s2;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 24: MemoryAccess */
    *(uint32_t *)((char *)v0 + 580) = 0;
    *(uint32_t *)((char *)v0 + 52) = 0;
    v0 = *(uint32_t *)((char *)s3 + 24);
    v0 = v0 - 1;

    /* fragment 25: Branch */
    *(uint32_t *)((char *)s3 + 24) = v0;
    goto IMP_FrameSource_ExternInject_DestroyChn0x84;

IMP_FrameSource_ExternInject_DestroyChn0x1f0:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 11192;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5644;
    local_18 = v1;
    v1 = 4662;

IMP_FrameSource_ExternInject_DestroyChn0x224:
    /* fragment 28: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    v0 = -1;
    goto IMP_FrameSource_ExternInject_DestroyChn0xec;

IMP_FrameSource_ExternInject_DestroyChn0x254:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: StackAccess */
    gp = local_28;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 11576;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5644;
    local_18 = v1;

    /* fragment 32: Branch */
    v1 = 4656;
    goto IMP_FrameSource_ExternInject_DestroyChn0x224;

IMP_FrameSource_ExternInject_DestroyChn0x28c:
    /* fragment 33: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_28;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 11140;
    s1 = s1 - 16220;
    local_10 = s1;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5684;
    local_14 = 4567;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 - 16296); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_28;
    goto IMP_FrameSource_ExternInject_DestroyChn0x1c8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
