
int32_t free_device(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1f0118;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_34 = ra;
    local_30 = s2;
    local_2c = s1;
    local_28 = s0;

    /* fragment 2: Branch */
    s2 = a0;
    if (a0 == 0) { goto free_device0x90; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 36);
    s0 = a0 + 40;

    /* fragment 4: Branch */
    s1 = 0;
    if (v1 <= 0) { goto free_device0x70; }

free_device0x3c:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    t9 = *(uint32_t *)((char *)gp + -31744);
    s1 = s1 + 1;

    /* fragment 6: Branch */
    a0 = v0;
    if (v0 == 0) { goto free_device0x64; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)destroy_group)(a0); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    gp = local_20;
    v1 = *(uint32_t *)((char *)s2 + 36);
    *(uint32_t *)((char *)s0 + 0) = 0;

free_device0x64:
    /* fragment 9: Arithmetic */
    v0 = s1 < v1;

    /* fragment 10: Branch */
    s0 = s0 + 4;
    if (v0 != 0) { goto free_device0x3c; }

free_device0x70:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    a0 = s2;

    /* fragment 13: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31668);
    s2 = local_30;

    /* fragment 14: IndirectTailCall */
    /* unmatched fragment 14 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 19a10:	03200008 	jr	t9 */
    /* asm: 19a14:	27bd0038 	addiu	sp,sp,56 */

free_device0x90:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 17240;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 17264;
    local_14 = 53;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 17136;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 17104); /* jalr target resolved by relocation */

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
