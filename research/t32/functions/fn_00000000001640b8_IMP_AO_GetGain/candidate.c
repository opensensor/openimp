
int64_t IMP_AO_GetGain(uint32_t a0, uint32_t a1, uintptr_t a2)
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
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa59e8;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 != 0) { goto IMP_AO_GetGain0x110; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = v0 + 22712;
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 4: Branch */
    if (v1 == 0) { goto IMP_AO_GetGain0x140; }

    /* fragment 5: Branch */
    s0 = a2;
    if (a1 != 0) { goto IMP_AO_GetGain0xb4; }

    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)a2 + 0) = (*(uint32_t *)((char *)(v0) + 192));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    local_20 = *(uint32_t *)((char *)(s0) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11704;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12668;
    local_14 = 2529;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = 0;

IMP_AO_GetGain0xa4:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_GetGain0xb4:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12668;
    local_18 = v1;
    v1 = 2524;

IMP_AO_GetGain0xe0:
    /* fragment 12: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    v0 = -1;
    goto IMP_AO_GetGain0xa4;

IMP_AO_GetGain0x110:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12668;
    local_18 = v1;

    /* fragment 16: Branch */
    v1 = 2514;
    goto IMP_AO_GetGain0xe0;

IMP_AO_GetGain0x140:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    local_24 = 2519;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12668;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12668;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2519;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    v0 = -1;
    goto IMP_AO_GetGain0xa4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
