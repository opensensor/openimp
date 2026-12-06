
int64_t IMP_AO_GetVol(uint32_t a0, uint32_t a1, uintptr_t a2)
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
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa5e58;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    if (a0 != 0) { goto IMP_AO_GetVol0x148; }

    /* fragment 3: Arithmetic */
    s0 = s0 + 22712;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AO_GetVol0x17c; }

    /* fragment 6: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    if (a1 != 0) { goto IMP_AO_GetVol0xec; }

    /* fragment 7: CallSetup */
    s1 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 22852); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s1 + 0) = (*(uint32_t *)((char *)(s0) + 176));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2 + 22852); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    local_20 = *(uint32_t *)((char *)(s1) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11688;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12700;
    local_14 = 2477;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    v0 = 0;

IMP_AO_GetVol0xd4:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_GetVol0xec:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12700;
    local_18 = v1;
    v1 = 2470;

IMP_AO_GetVol0x118:
    /* fragment 15: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto IMP_AO_GetVol0xd4;

IMP_AO_GetVol0x148:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12700;
    local_18 = v1;

    /* fragment 19: Branch */
    v1 = 2460;
    goto IMP_AO_GetVol0x118;

IMP_AO_GetVol0x17c:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    local_24 = 2465;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12700;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12700;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2465;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    v0 = -1;
    goto IMP_AO_GetVol0xd4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
