
int32_t set_framesource_changewait_cnt(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xcf99c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_28 = gp;
    a0 = *(uint32_t *)((char *)v0 + 21688);
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto set_framesource_changewait_cnt0x58; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 4);
    a1 = *(uint32_t *)((char *)a0 + 8);
    a2 = *(uint32_t *)((char *)a0 + 16);
    v0 = 0;

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a13c:	0065001b 	divu	zero,v1,a1 */

    /* fragment 5: Arithmetic */
    /* trap/BUG_ON check */
    v1 = v1 * a2;

    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)a0 + 12) = v1;

set_framesource_changewait_cnt0x4c:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

set_framesource_changewait_cnt0x58:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    local_24 = 112;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4076;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4076;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 13952;
    local_14 = 112;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    v0 = 2147549184;

    /* fragment 11: Branch */
    v0 = v0 + 8;
    goto set_framesource_changewait_cnt0x4c;

    return (int32_t)v0;
}
