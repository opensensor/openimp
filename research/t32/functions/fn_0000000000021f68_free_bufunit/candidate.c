
int32_t free_bufunit(uintptr_t a0)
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
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t a1 = 0;
    uintptr_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e7b38;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 32);
    v0 = 1;
    local_28 = gp;
    local_34 = s0;
    local_54 = ra;
    local_50 = s7;
    local_4c = s6;
    local_48 = s5;
    local_44 = s4;
    local_40 = s3;
    local_3c = s2;
    local_38 = s1;

    /* fragment 2: Branch */
    s0 = a0;
    if (v1 == v0) { goto free_bufunit0x140; }

free_bufunit0x48:
    /* fragment 3: CallSetup */
    *(uint32_t *)((char *)s0 + 32) = 0;
    *(uint32_t *)((char *)s0 + 36) = ((*(uint32_t *)((char *)(s0) + 36)) - (*(uint32_t *)((char *)(s0) + 44)));
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 32); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)v0 + 23376);
    v0 = v0 + 23376;
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21fec:	aa040003 	swl	a0,3(s0) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21ff0:	ba040000 	swr	a0,0(s0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21ff4:	aa030007 	swl	v1,7(s0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21ff8:	ba030004 	swr	v1,4(s0) */

    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 48);
    a1 = *(uint8_t *)((char *)v0 + 8);
    a0 = *(uint8_t *)((char *)v0 + 9);
    a2 = *(uint32_t *)((char *)s0 + 56);
    v0 = v1 + 60;
    *(uint8_t *)((char *)s0 + 8) = a1;

    /* fragment 10: Branch */
    *(uint8_t *)((char *)s0 + 9) = a0;
    if (a2 == v0) { goto free_bufunit0xc0; }

    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + -20);

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26876);
    if (v1 == 0) { goto free_bufunit0x208; }

free_bufunit0xc0:
    /* fragment 13: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 52);

    /* fragment 14: Branch */
    if (v1 == v0) { goto free_bufunit0x114; }

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + -20);

    /* fragment 16: Branch */
    s7 = local_50;
    if (v0 != 0) { goto free_bufunit0x118; }

    /* fragment 17: CallSetup */
    *(uint32_t *)((char *)v1 + -12) = ((*(uint32_t *)((char *)(v1) + -12)) + (*(uint32_t *)((char *)(s0) + 40)));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 56)) + 0) = v1;
    *(uint32_t *)((char *)v1 + 4) = (*(uint32_t *)((char *)(s0) + 56));
    *(uint32_t *)((char *)s0 + 56) = 0;
    *(uint32_t *)((char *)s0 + 52) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_free_unit)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32740)) + 21892), s0, *(uint32_t *)((char *)(s0) + 56)); /* jalr target resolved by relocation */

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

free_bufunit0x114:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

free_bufunit0x118:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    v0 = 0;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

free_bufunit0x140:
    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 64);
    s2 = a0 + 60;

    /* fragment 24: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32740);
    if (s2 == v0) { goto free_bufunit0x48; }

    /* fragment 25: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32720);
    s4 = *(uint32_t *)((char *)gp + -32720);
    s3 = *(uint32_t *)((char *)gp + -32720);
    s1 = s1 + 21824;
    s6 = s6 + 23388;
    s5 = s5 + 24168;
    s4 = s4 + 23220;

    /* fragment 26: Branch */
    s3 = s3 + 23184;
    goto free_bufunit0x194;

free_bufunit0x178:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_free_unit)(*(uint32_t *)((char *)(s1) + 68), s7); /* jalr target resolved by relocation */

    /* fragment 28: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 64);

    /* fragment 29: Branch */
    gp = local_28;
    if (v0 == s2) { goto free_bufunit0x48; }

free_bufunit0x194:
    /* fragment 30: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);
    a0 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + -20);
    a1 = 1;
    *(uint32_t *)((char *)a0 + 0) = v1;
    s7 = v0 - 52;
    *(uint32_t *)((char *)v1 + 4) = a0;
    *(uint32_t *)((char *)v0 + 4) = 0;

    /* fragment 31: Branch */
    *(uint32_t *)((char *)v0 + 0) = 0;
    if (a2 != a1) { goto free_bufunit0x178; }

    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    local_14 = 275;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    gp = local_28;
    goto free_bufunit0x178;

free_bufunit0x208:
    /* fragment 35: CallSetup */
    *(uint32_t *)((char *)s0 + 40) = ((*(uint32_t *)((char *)(s0) + 40)) + (*(uint32_t *)((char *)(a2) + -12)));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(a2) + 4)) + 0) = (*(uint32_t *)((char *)(a2) + 0));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(a2) + 0)) + 4) = (*(uint32_t *)((char *)(a2) + 4));
    *(uint32_t *)((char *)a2 + 4) = 0;
    *(uint32_t *)((char *)a2 + 0) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_free_unit)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32740)) + 21892), a2 - 52); /* jalr target resolved by relocation */

    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 48);
    gp = local_28;

    /* fragment 37: Branch */
    v0 = v0 + 60;
    goto free_bufunit0xc0;

    return (int32_t)v0;
}
