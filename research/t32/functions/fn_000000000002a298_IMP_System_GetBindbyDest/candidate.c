
int64_t IMP_System_GetBindbyDest(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1df808;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto IMP_System_GetBindbyDest0x9c; }

    /* fragment 3: Branch */
    if (a1 == 0) { goto IMP_System_GetBindbyDest0x34; }

    /* fragment 4: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -30312);

    /* fragment 5: IndirectTailCall */
    /* unmatched fragment 5 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 2a2c4:	03200008 	jr	t9 */
    /* asm: 2a2c8:	27bd0038 	addiu	sp,sp,56 */

IMP_System_GetBindbyDest0x34:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 29536;
    a0 = a0 + 29304;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 240;

IMP_System_GetBindbyDest0x64:
    /* fragment 8: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 28864;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 27296); /* jalr target resolved by relocation */

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = -1;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

IMP_System_GetBindbyDest0x9c:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 29536;
    a0 = a0 + 29332;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 14: Branch */
    v1 = 235;
    goto IMP_System_GetBindbyDest0x64;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
