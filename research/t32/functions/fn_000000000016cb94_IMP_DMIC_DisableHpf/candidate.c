
int32_t IMP_DMIC_DisableHpf(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp - 12532;
    gp = gp + t9;
    local_28 = gp;
    s0 = *(uint32_t *)((char *)(gp) + -31776);
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 17792;
    s1 = s1 + 15524;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 19720;
    local_14 = 1531;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s2 + 15472); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 348); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 4: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_DMIC_DisableHpf0xe4; }

    /* fragment 5: CallSetup */
    *(uint32_t *)((char *)s0 + 552) = 0;

IMP_DMIC_DisableHpf0xa0:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0 + 348); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_28;
    ra = local_3c;
    s2 = local_38;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s1 = local_34;
    s0 = local_30;
    *(uint32_t *)((char *)v0 + 24908) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 24904) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 24900) = 0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: CallSetup */
    v0 = 0;

IMP_DMIC_DisableHpf0xe4:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 19692;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 19692;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 17460;
    local_14 = 652;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 15472); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    gp = local_28;
    goto IMP_DMIC_DisableHpf0xa0;

    return (int32_t)v0;
}
