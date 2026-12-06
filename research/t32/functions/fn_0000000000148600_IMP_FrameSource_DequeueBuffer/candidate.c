
int64_t IMP_FrameSource_DequeueBuffer(uint32_t a0, uintptr_t a1)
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
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp + 5280;
    gp = gp + t9;
    local_30 = gp;
    s2 = a0;
    s3 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    s1 = v0;

    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 14772);

    /* fragment 3: Branch */
    gp = local_30;
    if (v0 > 0) { goto IMP_FrameSource_DequeueBuffer0x19c; }

    /* fragment 4: CallSetup */
    s4 = (uintptr_t)&local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)clock_gettime)(0, &local_38); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    s0 = s2 << 2;
    gp = local_30;
    s0 = s0 + (s2 << 4);
    s0 = s0 - s2;
    s0 = s0 << 6;
    s5 = s1 + s0;
    s5 = s5 + 1052;
    local_38 = local_38 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_timedwait)(s5 + 1052, s4); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_FrameSource_DequeueBuffer0x228; }

    /* fragment 7: CallSetup */
    s4 = s0 + 688;
    s4 = s1 + s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s4); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_30;
    s0 = s1 + s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fifo_get)(*(uint32_t *)((char *)(s0) + 1044), &local_40); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_FrameSource_DequeueBuffer0x260; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)VBMGetFrameInstance)(s2, local_40 - s2); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s3 + 0) = v0;
    a0 = s4;

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 == 0) { goto IMP_FrameSource_DequeueBuffer0x2ec; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: StackAccess */
    gp = local_30;
    a0 = *(uint32_t *)((char *)s0 + 32);
    a1 = v0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 5796;
    local_20 = v1;
    local_18 = v1;
    v1 = 4894;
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

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    v0 = 0;

IMP_FrameSource_DequeueBuffer0x178:
    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_DequeueBuffer0x19c:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: StackAccess */
    gp = local_30;
    a1 = 4861;
    local_28 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5796;
    local_24 = a1;
    local_20 = v1;
    a0 = a0 - 7472;

IMP_FrameSource_DequeueBuffer0x1d0:
    /* fragment 21: CallSetup */
    local_18 = v1;
    local_1c = a0;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 23: Arithmetic */
    v0 = -1;

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_DequeueBuffer0x228:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    gp = local_30;
    a1 = 4871;
    local_28 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5796;
    local_24 = a1;
    local_20 = v1;

    /* fragment 27: Branch */
    a0 = a0 - 7412;
    goto IMP_FrameSource_DequeueBuffer0x1d0;

IMP_FrameSource_DequeueBuffer0x260:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_30;
    a1 = 4880;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 5796;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 7368;
    v1 = v1 - 16220;
    local_1c = a0;
    local_14 = a1;
    local_10 = v1;
    a3 = a3 - 16296;
    a2 = 2;
    a1 = v0;
    a0 = 6;

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s5); /* jalr target resolved by relocation */

    /* fragment 33: Branch */
    v0 = -1;
    goto IMP_FrameSource_DequeueBuffer0x178;

IMP_FrameSource_DequeueBuffer0x2ec:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_30;
    a1 = 4889;
    local_28 = s2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5796;
    local_24 = a1;
    local_20 = v1;

    /* fragment 37: Branch */
    a0 = a0 - 7324;
    goto IMP_FrameSource_DequeueBuffer0x1d0;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
