
int64_t IMP_create_units(uint32_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e8480;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_4c = ra;
    local_48 = s6;
    local_44 = s5;
    local_40 = s4;
    local_3c = s3;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    s2 = a0 < 8;
    if (a2 == 0) { goto IMP_create_units0x1e0; }

    /* fragment 3: CallSetup */
    s5 = 8 * a1;
    s1 = a2;
    s3 = a1;
    s2 = 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)((8 * a1) + 124); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s5 = s5 + 80;

    /* fragment 5: StackAccess */
    gp = local_28;

    /* fragment 6: Branch */
    s0 = v0;
    if (v0 == 0) { goto IMP_create_units0x244; }

    /* fragment 7: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32740);
    s4 = v0 + 44;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s6 + 21844); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s0 + 8, s1, 32); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 40) = s5;
    *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32740)) + 21824) + 12) = s0;
    *(uint32_t *)((char *)s0 + 0) = (*(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32740)) + 21824) + 12));
    *(uint32_t *)((char *)s0 + 4) = ((*(uint32_t *)((char *)(gp) + -32740)) + 21836);
    *(uint32_t *)((char *)(*(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32740)) + 21824) + 12)) + 4) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s6 + 21844); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s4, 0, s5); /* jalr target resolved by relocation */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 2170c:	8a2a0007 	lwl	t2,7(s1) */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21710:	8a29000b 	lwl	t1,11(s1) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21714:	8a28000f 	lwl	t0,15(s1) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21718:	8a270013 	lwl	a3,19(s1) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 2171c:	8a260017 	lwl	a2,23(s1) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21720:	8a23001b 	lwl	v1,27(s1) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21724:	8a22001f 	lwl	v0,31(s1) */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21728:	8a240003 	lwl	a0,3(s1) */

    /* fragment 19: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 44) = a0;
    *(uint32_t *)((char *)s4 + 4) = t2;
    *(uint32_t *)((char *)s4 + 8) = t1;
    *(uint32_t *)((char *)s4 + 12) = t0;
    *(uint32_t *)((char *)s4 + 16) = a3;
    *(uint32_t *)((char *)s4 + 20) = a2;
    *(uint32_t *)((char *)s4 + 24) = v1;
    *(uint32_t *)((char *)s4 + 28) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 76, 0, a2, a3); /* jalr target resolved by relocation */

    /* fragment 20: Arithmetic */
    a0 = s0 + 108;
    v0 = s0 + 100;

    /* fragment 21: MemoryAccess */
    *(uint32_t *)((char *)s0 + 112) = a0;
    *(uint32_t *)((char *)s0 + 108) = a0;
    *(uint32_t *)((char *)s0 + 104) = v0;
    *(uint32_t *)((char *)s0 + 100) = v0;
    *(uint32_t *)((char *)s0 + 116) = s2;

    /* fragment 22: Branch */
    int _bc_s3_22 = s3 == 0;
    *(uint32_t *)((char *)s0 + 120) = s3;
    if (_bc_s3_22) { goto IMP_create_units0x1b4; }

    /* fragment 23: Arithmetic */
    v0 = s0 + 124;
    a1 = a0;

    /* fragment 24: Branch */
    v1 = 0;
    goto IMP_create_units0x198;

IMP_create_units0x194:
    /* fragment 25: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 108);

IMP_create_units0x198:
    /* fragment 26: Arithmetic */
    v1 = v1 + 1;

    /* fragment 27: MemoryAccess */
    *(uint32_t *)((char *)s0 + 108) = v0;
    *(uint32_t *)((char *)v0 + 0) = a1;
    *(uint32_t *)((char *)v0 + 4) = a0;
    *(uint32_t *)((char *)a1 + 4) = v0;

    /* fragment 28: Branch */
    v0 = v0 + s2;
    if (s3 != v1) { goto IMP_create_units0x194; }

IMP_create_units0x1b4:
    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 30: Arithmetic */
    v0 = s4;

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

IMP_create_units0x1e0:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24308;
    a0 = a0 + 23200;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 77;

IMP_create_units0x214:
    /* fragment 34: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    s4 = 0;
    goto IMP_create_units0x1b4;

IMP_create_units0x244:
    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 37: StackAccess */
    gp = local_28;
    local_20 = s1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 23300;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 24292;
    local_18 = v1;

    /* fragment 38: Branch */
    v1 = 27;
    goto IMP_create_units0x214;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
