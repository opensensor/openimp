
int32_t IMP_AI_DisableDrcAndEq(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp + 19300;
    gp = gp + t9;
    local_28 = gp;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -28856);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3632;
    s3 = s3 + 8516;
    s2 = s2 + 328;
    local_14 = 2410;
    local_18 = s3;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 + 292); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -28688);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 1372); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 4: Branch */
    gp = local_28;
    if (a0 == 0) { goto IMP_AI_DisableDrcAndEq0x178; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 788);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AI_DisableDrcAndEq0x1f0; }

    /* fragment 7: CallSetup */
    *(uint32_t *)((char *)s1 + 1224) = 0;

IMP_AI_DisableDrcAndEq0xb8:
    /* fragment 8: CallSetup */
    /* unmatched fragment 8 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 154ff4:	8f928084 	lw	s2,-32636(gp) */
    /* asm: 154ff8:	8e5956cc 	lw	t9,22220(s2) */
    /* asm: 154ffc:	0320f809 	jalr	t9 */
    /* asm: 155000:	00000000 	nop */

    /* fragment 9: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 0) = 0;

IMP_AI_DisableDrcAndEq0xd0:
    /* fragment 10: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_AI_DisableDrcAndEq0xf0; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 13: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -28688);
    *(uint32_t *)((char *)v0 + 8) = 0;

IMP_AI_DisableDrcAndEq0xf0:
    /* fragment 14: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_AI_DisableDrcAndEq0x110; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -28688);
    *(uint32_t *)((char *)v0 + 12) = 0;

IMP_AI_DisableDrcAndEq0x110:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1 + 1372); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    /* unmatched fragment 19 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 155058:	8e5956cc 	lw	t9,22220(s2) */
    /* asm: 15505c:	0320f809 	jalr	t9 */
    /* asm: 155060:	8e040000 	lw	a0,0(s0) */

    /* fragment 20: StackAccess */
    gp = local_28;
    ra = local_44;
    *(uint32_t *)((char *)s0 + 0) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s4 = local_40;
    s3 = local_3c;
    *(uint32_t *)((char *)v0 + 22236) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s1 = local_34;
    s0 = local_30;
    *(uint32_t *)((char *)v0 + 22232) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)s2 + 22220) = 0;
    s2 = local_38;
    *(uint32_t *)((char *)v0 + 22228) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 22224) = 0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: CallSetup */
    v0 = 0;

IMP_AI_DisableDrcAndEq0x178:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1 + 1372); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3656;
    local_14 = 2417;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 292); /* jalr target resolved by relocation */

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 27: Arithmetic */
    v0 = 0;

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableDrcAndEq0x1f0:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_28;
    local_24 = 775;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 775;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 8488;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 8488;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 292); /* jalr target resolved by relocation */

    /* fragment 31: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 32: Branch */
    gp = local_28;
    if (a0 != 0) { goto IMP_AI_DisableDrcAndEq0xb8; }

    /* fragment 33: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    goto IMP_AI_DisableDrcAndEq0xd0;

    return (int32_t)v0;
}
