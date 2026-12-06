
int32_t IMP_FrameSource_GetDelay(uint32_t a0, uintptr_t a1)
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
    gp = 0xc8780;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_30 = s0;
    local_3c = ra;
    local_38 = s2;
    local_34 = s1;

    /* fragment 2: Branch */
    s0 = a0;
    if (v0 == 0) { goto IMP_FrameSource_GetDelay0x110; }

    /* fragment 3: CallSetup */
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    a1 = s0 << 2;
    v1 = s0 << 4;
    v1 = a1 + v1;
    v1 = v1 - s0;
    v1 = v1 << 6;
    s2 = v0 + v1;

    /* fragment 5: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 52);

    /* fragment 6: Branch */
    gp = local_28;
    if (a0 == 0) { goto IMP_FrameSource_GetDelay0x17c; }

    /* fragment 7: CallSetup */
    s0 = v0 + (v1 + 688);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s1 + 0) = (*(uint32_t *)((char *)(s2) + 784));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_28;
    a0 = *(uint32_t *)((char *)s2 + 32);
    a1 = v0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 4976;
    local_20 = v1;
    local_18 = v1;
    v1 = 2625;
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

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    v0 = 0;

IMP_FrameSource_GetDelay0xf8:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_GetDelay0x110:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4976;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4976;
    local_14 = 2613;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12752;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 16: Arithmetic */
    v0 = 2147549184;

    /* fragment 17: Branch */
    v0 = v0 + 1;
    goto IMP_FrameSource_GetDelay0xf8;

IMP_FrameSource_GetDelay0x17c:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4976;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4976;
    local_14 = 2619;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 10996;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 20: Arithmetic */
    v0 = 2147549184;

    /* fragment 21: Branch */
    v0 = v0 + 64;
    goto IMP_FrameSource_GetDelay0xf8;

    return (int32_t)v0;
}
