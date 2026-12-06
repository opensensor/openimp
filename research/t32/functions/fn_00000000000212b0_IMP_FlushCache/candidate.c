
int32_t IMP_FlushCache(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e87f0;

    /* fragment 1: StackAccess */
    local_38 = s0;
    s0 = *(uint32_t *)((char *)gp + -32740);
    local_20 = gp;
    v0 = 1;
    s0 = s0 + 21608;
    v1 = *(uint32_t *)((char *)s0 + 56);
    local_3c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    if (v1 == v0) { goto IMP_FlushCache0x5c; }

    /* fragment 3: CallSetup */
    local_30 = a2;
    local_2c = a1;
    t9 = t9 - 10212;
    local_28 = a0;
    v0 = (uintptr_t)IMP_init_part_1(a0, a1, a2);

    /* fragment 4: StackAccess */
    gp = local_20;
    a0 = local_28;
    a1 = local_2c;

    /* fragment 5: Branch */
    a2 = local_30;
    if (v0 != 0) { goto IMP_FlushCache0x74; }

IMP_FlushCache0x5c:
    /* fragment 6: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 116);

    /* fragment 7: Branch */
    if (t9 == 0) { goto IMP_FlushCache0xcc; }

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: IndirectTailCall */
    /* unmatched fragment 9 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 2131c:	03200008 	jr	t9 */
    /* asm: 21320:	27bd0040 	addiu	sp,sp,64 */

IMP_FlushCache0x74:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20672;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22752;
    local_14 = 1174;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

IMP_FlushCache0xcc:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    v0 = -1;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_init_part_1:
    ;
    return (int32_t)v0;
}
