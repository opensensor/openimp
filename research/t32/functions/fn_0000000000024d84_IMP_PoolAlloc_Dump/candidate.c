
int32_t IMP_PoolAlloc_Dump(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 19740;
    gp = gp + t9;
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    local_28 = gp;
    t9 = t9 + 17948;
    s0 = a0;
    v0 = (uintptr_t)get_Jz_mempool(a0);

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_PoolAlloc_Dump0x50; }

    /* fragment 2: MemoryAccess */
    t9 = *(uint32_t *)((char *)v0 + 232);

    /* fragment 3: Branch */
    a0 = v0 + 28;
    if (t9 == 0) { goto IMP_PoolAlloc_Dump0xac; }

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: IndirectTailCall */
    /* unmatched fragment 5 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 24dcc:	03200008 	jr	t9 */
    /* asm: 24dd0:	27bd0038 	addiu	sp,sp,56 */

IMP_PoolAlloc_Dump0x50:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 25588;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 25776;
    local_14 = 500;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 25204;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25176); /* jalr target resolved by relocation */

IMP_PoolAlloc_Dump0xac:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

get_Jz_mempool:
    ;
    return (int32_t)v0;
}
