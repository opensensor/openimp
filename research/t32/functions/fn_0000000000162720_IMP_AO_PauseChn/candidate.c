
int64_t IMP_AO_PauseChn(uint32_t a0, uint32_t a1)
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa7380;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_44 = ra;
    local_40 = s3;
    local_3c = s2;
    local_38 = s1;
    local_34 = s0;

    /* fragment 2: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (a0 != 0) { goto IMP_AO_PauseChn0x1e8; }

    /* fragment 3: Arithmetic */
    s1 = s1 + 22712;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AO_PauseChn0x184; }

    /* fragment 6: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    if (a1 != 0) { goto IMP_AO_PauseChn0x100; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 22688); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_PauseChn0x15c; }

    /* fragment 9: CallSetup */
    *(uint32_t *)((char *)s1 + 56) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)((*(uint32_t *)((char *)(gp) + -32636)) + 22640); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    s0 = 30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0 + 22688); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_PauseChn0x21c; }

    /* fragment 12: Arithmetic */
    s2 = 65536;
    s3 = 1;

    /* fragment 13: Branch */
    s2 = s2 | 34464;
    goto IMP_AO_PauseChn0xb0;

IMP_AO_PauseChn0xa0:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(a0); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_28;
    if (s0 == 0) { goto IMP_AO_PauseChn0xe8; }

IMP_AO_PauseChn0xb0:
    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 164);
    t9 = *(uint32_t *)((char *)gp + -32404);
    a0 = s2;

    /* fragment 17: Branch */
    s0 = s0 - 1;
    if (v0 != s3) { goto IMP_AO_PauseChn0xa0; }

    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)s1 + 164) = 0;

IMP_AO_PauseChn0xc8:
    /* fragment 19: Arithmetic */
    v0 = 0;

IMP_AO_PauseChn0xcc:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_PauseChn0xe8:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 11388); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    *(uint32_t *)((char *)s1 + 164) = 0;
    goto IMP_AO_PauseChn0xc8;

IMP_AO_PauseChn0x100:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12980;
    local_18 = v1;
    v1 = 2117;

IMP_AO_PauseChn0x12c:
    /* fragment 25: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    v0 = -1;
    goto IMP_AO_PauseChn0xcc;

IMP_AO_PauseChn0x15c:
    /* fragment 27: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;
    a2 = 2123;

IMP_AO_PauseChn0x168:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 12980); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    v0 = -1;
    goto IMP_AO_PauseChn0xcc;

IMP_AO_PauseChn0x184:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_28;
    local_24 = 2112;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12980;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12980;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2112;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    v0 = -1;
    goto IMP_AO_PauseChn0xcc;

IMP_AO_PauseChn0x1e8:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 34: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12980;
    local_18 = v1;

    /* fragment 35: Branch */
    v1 = 2107;
    goto IMP_AO_PauseChn0x12c;

IMP_AO_PauseChn0x21c:
    /* fragment 36: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;

    /* fragment 37: Branch */
    a2 = 2131;
    goto IMP_AO_PauseChn0x168;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
