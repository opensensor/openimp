
int64_t IMP_AO_QueryChnStat(uint32_t a0, uint32_t a1, uintptr_t a2)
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
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa67e8;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;
    local_38 = s1;
    local_34 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 != 0) { goto IMP_AO_QueryChnStat0x138; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 22716);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_AO_QueryChnStat0x168; }

    /* fragment 5: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (a1 != 0) { goto IMP_AO_QueryChnStat0xb4; }

    /* fragment 6: CallSetup */
    s0 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 22688); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_QueryChnStat0x110; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1 + 22688, *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 22840)); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    a3 = v0;

    /* fragment 10: StackAccess */
    gp = local_28;

    /* fragment 11: Branch */
    v0 = 0;
    if (a3 != 0) { goto IMP_AO_QueryChnStat0x1cc; }

IMP_AO_QueryChnStat0xa0:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_QueryChnStat0xb4:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12840;
    local_18 = v1;
    v1 = 2306;

IMP_AO_QueryChnStat0xe0:
    /* fragment 15: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto IMP_AO_QueryChnStat0xa0;

IMP_AO_QueryChnStat0x110:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 12840, 2312, v0); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    v0 = -1;
    goto IMP_AO_QueryChnStat0xa0;

IMP_AO_QueryChnStat0x138:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12840;
    local_18 = v1;

    /* fragment 21: Branch */
    v1 = 2296;
    goto IMP_AO_QueryChnStat0xe0;

IMP_AO_QueryChnStat0x168:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    local_24 = 2301;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12840;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12840;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2301;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    v0 = -1;
    goto IMP_AO_QueryChnStat0xa0;

IMP_AO_QueryChnStat0x1cc:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 12840, 2318); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    v0 = -1;
    goto IMP_AO_QueryChnStat0xa0;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
