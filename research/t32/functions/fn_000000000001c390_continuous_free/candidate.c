
int32_t continuous_free(uint32_t a0)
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
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ed710;

    /* fragment 1: StackAccess */
    local_30 = s2;
    s2 = *(uint32_t *)((char *)gp + -32740);
    local_2c = s1;
    local_20 = gp;
    s1 = *(uint32_t *)((char *)s2 + 14128);
    local_28 = s0;
    local_34 = ra;
    v1 = 1;

    /* fragment 2: Branch */
    s0 = s1;
    if (s1 != 0) { goto continuous_free0x4c; }

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    goto continuous_free0x17c;

continuous_free0x40:
    /* fragment 4: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == s0) { goto continuous_free0x100; }

continuous_free0x4c:
    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 16);

    /* fragment 7: Branch */
    if (v0 != v1) { goto continuous_free0x40; }

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 9: Branch */
    if (a0 != v0) { goto continuous_free0x40; }

    /* fragment 10: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 4);
    *(uint32_t *)((char *)s0 + 16) = 0;
    v1 = 3;
    v0 = *(uint32_t *)((char *)a0 + 16);

    /* fragment 11: Branch */
    *(uint32_t *)((char *)s0 + 20) = v1;
    if (v0 != 0) { goto continuous_free0xac; }

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (s1 == a0) { goto continuous_free0xac; }

    /* fragment 13: CallSetup */
    *(uint32_t *)((char *)s0 + 4) = (*(uint32_t *)((char *)(a0) + 4));
    *(uint32_t *)((char *)s0 + 12) = ((*(uint32_t *)((char *)(s0) + 12)) + (*(uint32_t *)((char *)(a0) + 12)));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(a0) + 4)) + 0) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    gp = local_20;

continuous_free0xac:
    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    v1 = *(uint32_t *)((char *)v0 + 16);

    /* fragment 16: Branch */
    if (v1 != 0) { goto continuous_free0x1d4; }

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (s1 == s0) { goto continuous_free0x1d4; }

    /* fragment 18: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 4);
    a0 = *(uint32_t *)((char *)s0 + 12);
    v1 = *(uint32_t *)((char *)v0 + 12);
    *(uint32_t *)((char *)v0 + 4) = a1;
    a1 = *(uint32_t *)((char *)s0 + 4);
    v1 = v1 + a0;
    ra = local_34;
    s2 = local_30;
    s1 = local_2c;
    a0 = s0;
    s0 = local_28;
    *(uint32_t *)((char *)v0 + 12) = v1;
    *(uint32_t *)((char *)a1 + 0) = v0;

    /* fragment 19: IndirectTailCall */
    /* unmatched fragment 19 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 1c488:	03200008 	jr	t9 */
    /* asm: 1c48c:	27bd0038 	addiu	sp,sp,56 */

continuous_free0x100:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19472;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19536;
    local_14 = 434;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 18472;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25912); /* jalr target resolved by relocation */

    /* fragment 22: StackAccess */
    gp = local_20;
    ra = local_34;
    s1 = local_2c;
    t9 = *(uint32_t *)((char *)gp + -32708);
    s0 = local_28;
    a0 = *(uint32_t *)((char *)s2 + 14128);
    s2 = local_30;
    t9 = t9 - 20672;

    /* fragment 23: Branch */
    goto continuous_dump_info;

continuous_free0x17c:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19292;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19536;
    local_14 = 428;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 18472;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25912); /* jalr target resolved by relocation */

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

continuous_free0x1d4:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

continuous_dump_info:
    ;
    return (int32_t)v0;
}
