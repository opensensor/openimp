
int64_t freeMem(uintptr_t a0, uint32_t a1)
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
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1efa2c;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_40 = s1;
    local_44 = ra;
    local_3c = s0;
    s1 = a0;

    /* fragment 2: Branch */
    v0 = a0;
    if (a0 == 0) { goto freeMem0x1b4; }

freeMem0x2c:
    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)v0 + 36);

    /* fragment 4: Branch */
    if (a1 == s0) { goto freeMem0xb0; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto freeMem0x2c; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 18364;
    a0 = a0 + 17788;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 278;

freeMem0x74:
    /* fragment 9: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 17532;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 17488); /* jalr target resolved by relocation */

freeMem0x9c:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

freeMem0xa0:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

freeMem0xa4:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

freeMem0xb0:
    /* fragment 13: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 48);
    v1 = v1 - 1;

    /* fragment 14: Branch */
    int _bc_v1_14 = v1 != 0;
    *(uint32_t *)((char *)v0 + 48) = v1;
    if (_bc_v1_14) { goto freeMem0x9c; }

    /* fragment 15: MemoryAccess */
    t9 = *(uint32_t *)((char *)s1 + 160);

    /* fragment 16: Branch */
    local_30 = a1;
    if (t9 == 0) { goto freeMem0x154; }

    /* fragment 17: CallSetup */
    /* unmatched fragment 17 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1a140:	0320f809 	jalr	t9 */
    /* asm: 1a144:	02002025 	move	a0,s0 */

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);
    gp = local_28;

    /* fragment 19: Branch */
    a1 = local_30;
    if (v0 == 0) { goto freeMem0x13c; }

    /* fragment 20: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 36);

    /* fragment 21: Branch */
    a0 = *(uint32_t *)((char *)(v0) + 0);
    if (v1 == s0) { goto freeMem0x1ec; }

    /* fragment 22: Branch */
    if (a0 != 0) { goto freeMem0x110; }

    /* fragment 23: Branch */
    s1 = local_40;
    goto freeMem0xa4;

freeMem0x100:
    /* fragment 24: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 25: Branch */
    if (a0 == 0) { goto freeMem0xa0; }

    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

freeMem0x110:
    /* fragment 27: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 36);

    /* fragment 28: Branch */
    if (s0 != v1) { goto freeMem0x100; }

    /* fragment 29: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 0);

freeMem0x120:
    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 31: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31668);
    *(uint32_t *)((char *)v0 + 0) = v1;

    /* fragment 32: IndirectTailCall */
    /* unmatched fragment 32 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 1a1a8:	03200008 	jr	t9 */
    /* asm: 1a1ac:	27bd0048 	addiu	sp,sp,72 */

freeMem0x13c:
    /* fragment 33: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 36);

    /* fragment 34: Branch */
    int _bc_a1_34 = a1 != v0;
    v0 = s1;
    if (_bc_a1_34) { goto freeMem0x9c; }

    /* fragment 35: Arithmetic */
    a0 = s1;

    /* fragment 36: Branch */
    v1 = 0;
    goto freeMem0x120;

freeMem0x154:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 17752;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 18364;
    local_14 = 287;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 17532;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 17488); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    goto freeMem0xa0;

freeMem0x1b4:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 18364;
    a0 = a0 + 17504;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 42: Branch */
    v1 = 272;
    goto freeMem0x74;

freeMem0x1ec:
    /* fragment 43: Arithmetic */
    v1 = a0;
    a0 = v0;

    /* fragment 44: Branch */
    v0 = s1;
    goto freeMem0x120;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
