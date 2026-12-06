
int32_t IMP_FrameSource_GetChnFifoAttr(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xc8358;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 == 0) { goto IMP_FrameSource_GetChnFifoAttr0x1f0; }

    /* fragment 3: Arithmetic */
    v0 = a0 < 12;

    /* fragment 4: Branch */
    s0 = a0;
    if (v0 == 0) { goto IMP_FrameSource_GetChnFifoAttr0x120; }

    /* fragment 5: CallSetup */
    s2 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    a2 = s0 << 2;
    v1 = s0 << 4;
    v1 = a2 + v1;
    v1 = v1 - s0;
    v1 = v1 << 6;
    s1 = v0 + v1;

    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 52);

    /* fragment 8: Branch */
    gp = local_28;
    if (a0 == 0) { goto IMP_FrameSource_GetChnFifoAttr0x188; }

    /* fragment 9: CallSetup */
    s0 = v0 + (v1 + 688);
    *(uint32_t *)((char *)s2 + 4) = (*(uint32_t *)((char *)(s1) + 788));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)(s0, *(uint32_t *)((char *)(s1) + 788)); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s2 + 0) = (*(uint32_t *)((char *)(s1) + 780));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_28;
    a0 = *(uint32_t *)((char *)s1 + 32);
    a1 = v0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 5040;
    local_20 = v1;
    local_18 = v1;
    v1 = 2683;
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

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    v0 = 0;

IMP_FrameSource_GetChnFifoAttr0x108:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_GetChnFifoAttr0x120:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5040;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5040;
    local_14 = 2670;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12752;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    v0 = 2147549184;

    /* fragment 19: Branch */
    v0 = v0 + 1;
    goto IMP_FrameSource_GetChnFifoAttr0x108;

IMP_FrameSource_GetChnFifoAttr0x188:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5040;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5040;
    local_14 = 2676;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 10996;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 22: Arithmetic */
    v0 = 2147549184;

    /* fragment 23: Branch */
    v0 = v0 + 64;
    goto IMP_FrameSource_GetChnFifoAttr0x108;

IMP_FrameSource_GetChnFifoAttr0x1f0:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5040;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5040;
    local_14 = 2666;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 10920;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 26: Arithmetic */
    v0 = 2147549184;

    /* fragment 27: Branch */
    v0 = v0 + 2;
    goto IMP_FrameSource_GetChnFifoAttr0x108;

    return (int32_t)v0;
}
