
struct Elf32_Header* IMP_alloc_unit(uintptr_t a0)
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e80a4;

    /* fragment 1: Branch */
    if (a0 == 0) { goto IMP_alloc_unit0x1c4; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: CallSetup */
    s3 = a0 + 32;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 32); /* jalr target resolved by relocation */

    /* fragment 4: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 68);
    s2 = s1 + 64;

    /* fragment 5: Branch */
    gp = local_28;
    if (s2 == s0) { goto IMP_alloc_unit0xb0; }

IMP_alloc_unit0x60:
    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 4)) + 0) = (*(uint32_t *)((char *)(s0) + 0));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 0)) + 4) = (*(uint32_t *)((char *)(s0) + 4));
    *(uint32_t *)((char *)s0 + 4) = 0;
    *(uint32_t *)((char *)s0 + 0) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = s0;

IMP_alloc_unit0x88:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

IMP_alloc_unit0xb0:
    /* fragment 9: CallSetup */
    s5 = (*(uint32_t *)((char *)(s1) + 72)) * (*(uint32_t *)((char *)(s1) + 76)) + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)((*(uint32_t *)((char *)(s1) + 72)) * (*(uint32_t *)((char *)(s1) + 76)) + 52); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    s0 = v0;

    /* fragment 11: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_alloc_unit0x1d4; }

    /* fragment 12: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32740);
    s4 = v0 + 44;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s6 + 21844); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s0 + 8, s1, 32); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 40) = s5;
    *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32740)) + 21824) + 12) = s0;
    *(uint32_t *)((char *)s0 + 0) = (*(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32740)) + 21824) + 12));
    *(uint32_t *)((char *)s0 + 4) = ((*(uint32_t *)((char *)(gp) + -32740)) + 21836);
    *(uint32_t *)((char *)(*(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32740)) + 21824) + 12)) + 4) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s6 + 21844); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s4, 0, s5); /* jalr target resolved by relocation */

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 56);
    a2 = *(uint32_t *)((char *)s1 + 76);
    v1 = s1 + 56;
    gp = local_28;
    *(uint32_t *)((char *)s1 + 56) = s4;
    *(uint32_t *)((char *)s0 + 48) = v1;
    *(uint32_t *)((char *)s0 + 44) = v0;

    /* fragment 17: Branch */
    *(uint32_t *)((char *)v0 + 4) = s4;
    if (a2 == 0) { goto IMP_alloc_unit0x1cc; }

    /* fragment 18: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 64);
    a3 = *(uint32_t *)((char *)s1 + 72);
    s0 = s0 + 52;
    v0 = s0;
    v1 = 0;

IMP_alloc_unit0x18c:
    /* fragment 19: Arithmetic */
    a1 = v0;
    v1 = v1 + 1;

    /* fragment 20: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;
    *(uint32_t *)((char *)v0 + 4) = s2;
    *(uint32_t *)((char *)a0 + 4) = v0;
    v0 = v0 + a3;

    /* fragment 21: Branch */
    a0 = a1;
    if (v1 != a2) { goto IMP_alloc_unit0x18c; }

    /* fragment 22: Arithmetic */
    v0 = v1 - 1;
    a0 = v0 * a3;
    v1 = a0 + s0;

    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)s1 + 64) = v1;

    /* fragment 24: Branch */
    s0 = *(uint32_t *)((char *)(s1) + 68);
    goto IMP_alloc_unit0x60;

IMP_alloc_unit0x1c4:
    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 26: Arithmetic */
    v0 = 0;

IMP_alloc_unit0x1cc:
    /* fragment 27: Branch */
    s0 = *(uint32_t *)((char *)(s1) + 68);
    goto IMP_alloc_unit0x60;

IMP_alloc_unit0x1d4:
    /* fragment 28: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -32720);
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23300;
    s0 = s0 + 23220;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24292;
    local_14 = 27;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 23184); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23324;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24276;
    local_14 = 134;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 23184); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3); /* jalr target resolved by relocation */

    /* fragment 33: Branch */
    v0 = 0;
    goto IMP_alloc_unit0x88;

    return (struct Elf32_Header*)v0;
}
