
int64_t IMP_Get_Info(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ea40c;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_44 = ra;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto IMP_Get_Info0x148; }

    /* fragment 3: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32740);
    if (a1 == 0) { goto IMP_Get_Info0x148; }

    /* fragment 4: Arithmetic */
    v0 = 1;
    s1 = s1 + 21608;

    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 56);

    /* fragment 6: Branch */
    s0 = a0;
    if (v1 == v0) { goto IMP_Get_Info0x60; }

    /* fragment 7: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 - 10212;
    local_30 = a1;
    v0 = (uintptr_t)IMP_init_part_1(a0);

    /* fragment 8: StackAccess */
    gp = local_28;

    /* fragment 9: Branch */
    a1 = local_30;
    if (v0 != 0) { goto IMP_Get_Info0xe8; }

IMP_Get_Info0x60:
    /* fragment 10: MemoryAccess */
    t9 = *(uint32_t *)((char *)s1 + 184);

    /* fragment 11: Branch */
    if (t9 == 0) { goto IMP_Get_Info0xd4; }

    /* fragment 12: CallSetup */
    /* unmatched fragment 12 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1f700:	0320f809 	jalr	t9 */
    /* asm: 1f704:	02202025 	move	a0,s1 */

    /* fragment 13: Arithmetic */
    s1 = v0;

    /* fragment 14: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Get_Info0x1a8; }

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s0 + 96, v0 + 4, 31); /* jalr target resolved by relocation */

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 52);
    a2 = *(uint32_t *)((char *)s1 + 36);
    a1 = *(uint32_t *)((char *)s1 + 40);
    a0 = *(uint32_t *)((char *)s1 + 44);
    v1 = *(uint32_t *)((char *)s1 + 48);
    *(uint32_t *)((char *)s0 + 144) = v0;
    *(uint32_t *)((char *)s0 + 128) = a2;
    *(uint32_t *)((char *)s0 + 132) = a1;
    *(uint32_t *)((char *)s0 + 136) = a0;
    *(uint32_t *)((char *)s0 + 140) = v1;
    v0 = 0;

IMP_Get_Info0xc0:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Get_Info0xd4:
    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = 0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Get_Info0xe8:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 20672;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22928;
    local_18 = v1;
    v1 = 799;

IMP_Get_Info0x118:
    /* fragment 23: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    v0 = -1;
    goto IMP_Get_Info0xc0;

IMP_Get_Info0x148:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 22928;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22928;
    local_14 = 794;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 22008;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    v0 = -1;
    goto IMP_Get_Info0xc0;

IMP_Get_Info0x1a8:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22052;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22928;
    local_18 = v1;

    /* fragment 30: Branch */
    v1 = 806;
    goto IMP_Get_Info0x118;

IMP_init_part_1:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
