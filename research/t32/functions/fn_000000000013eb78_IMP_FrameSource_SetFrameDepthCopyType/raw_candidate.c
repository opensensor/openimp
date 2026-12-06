
int32_t IMP_FrameSource_SetFrameDepthCopyType(uint32_t a0, uint32_t a1)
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
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xcaf28;

    /* fragment 1: StackAccess */
    local_30 = gp;
    local_3c = s1;
    local_4c = ra;
    local_48 = s4;
    local_44 = s3;
    local_40 = s2;
    local_38 = s0;

    /* fragment 2: Branch */
    s1 = a0;
    if (v0 == 0) { goto IMP_FrameSource_SetFrameDepthCopyType0x210; }

    /* fragment 3: CallSetup */
    s3 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_30;
    s2 = (((s1 << 2) + (s1 << 4) - s1) << 6) + 688;
    s2 = v0 + s2;
    s0 = v0 + (((s1 << 2) + (s1 << 4) - s1) << 6);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 5: MemoryAccess */
    s4 = *(uint32_t *)((char *)s0 + 584);

    /* fragment 6: Branch */
    gp = local_30;
    if (s4 != 0) { goto IMP_FrameSource_SetFrameDepthCopyType0x120; }

    /* fragment 7: CallSetup */
    s3 = 0 < s3;
    *(uint32_t *)((char *)s0 + 588) = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_30;
    a0 = *(uint32_t *)((char *)s0 + 32);
    a2 = 2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 4504;
    local_20 = v1;
    local_18 = v1;
    v1 = 1931;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 16652;
    v1 = v1 - 16220;
    local_1c = a0;
    local_10 = v1;
    a3 = a3 - 16296;
    a1 = v0;

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

IMP_FrameSource_SetFrameDepthCopyType0xfc:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_SetFrameDepthCopyType0x100:
    /* fragment 12: Arithmetic */
    v0 = s4;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_SetFrameDepthCopyType0x120:
    /* fragment 14: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s3 != 0) { goto IMP_FrameSource_SetFrameDepthCopyType0x1a0; }

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4504;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4504;
    local_14 = 1924;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12056;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_30;

IMP_FrameSource_SetFrameDepthCopyType0x188:
    /* fragment 18: CallSetup */
    s4 = 2147549184;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    s4 = s4 + 32;
    goto IMP_FrameSource_SetFrameDepthCopyType0xfc;

IMP_FrameSource_SetFrameDepthCopyType0x1a0:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: StackAccess */
    gp = local_30;
    local_2c = s3;
    a0 = *(uint32_t *)((char *)s0 + 584);
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    local_28 = a0;
    v1 = v1 - 4504;
    local_20 = v1;
    local_18 = v1;
    v1 = 1921;
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 12148;
    v1 = v1 - 16220;
    local_1c = a0;
    local_24 = s1;
    local_10 = v1;
    a3 = a3 - 16296;
    a2 = 2;
    a1 = v0;

    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_30;
    goto IMP_FrameSource_SetFrameDepthCopyType0x188;

IMP_FrameSource_SetFrameDepthCopyType0x210:
    /* fragment 24: CallSetup */
    s4 = 2147549184;
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_30;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4504;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4504;
    local_14 = 1910;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12752;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    goto IMP_FrameSource_SetFrameDepthCopyType0x100;

    return (int32_t)v0;
}
