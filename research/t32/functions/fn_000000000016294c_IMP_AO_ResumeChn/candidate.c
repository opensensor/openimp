
int64_t IMP_AO_ResumeChn(uint32_t a0, uint32_t a1)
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa7154;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;
    local_38 = s1;
    local_34 = s0;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    if (a0 != 0) { goto IMP_AO_ResumeChn0x120; }

    /* fragment 3: Arithmetic */
    s0 = s0 + 22712;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AO_ResumeChn0x154; }

    /* fragment 6: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (a1 != 0) { goto IMP_AO_ResumeChn0x9c; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 22688); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_ResumeChn0xf8; }

    /* fragment 9: CallSetup */
    *(uint32_t *)((char *)s0 + 56) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)((*(uint32_t *)((char *)(gp) + -32636)) + 22640); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1 + 22688); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    a3 = v0;

    /* fragment 12: StackAccess */
    gp = local_28;

    /* fragment 13: Branch */
    v0 = 0;
    if (a3 != 0) { goto IMP_AO_ResumeChn0x1b8; }

IMP_AO_ResumeChn0x88:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_ResumeChn0x9c:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12960;
    local_18 = v1;
    v1 = 2159;

IMP_AO_ResumeChn0xc8:
    /* fragment 17: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    v0 = -1;
    goto IMP_AO_ResumeChn0x88;

IMP_AO_ResumeChn0xf8:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 12960, 2165, v0); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    v0 = -1;
    goto IMP_AO_ResumeChn0x88;

IMP_AO_ResumeChn0x120:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 22: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12960;
    local_18 = v1;

    /* fragment 23: Branch */
    v1 = 2149;
    goto IMP_AO_ResumeChn0xc8;

IMP_AO_ResumeChn0x154:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    local_24 = 2154;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12960;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12960;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2154;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    v0 = -1;
    goto IMP_AO_ResumeChn0x88;

IMP_AO_ResumeChn0x1b8:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 12960, 2172); /* jalr target resolved by relocation */

    /* fragment 28: Branch */
    v0 = -1;
    goto IMP_AO_ResumeChn0x88;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
