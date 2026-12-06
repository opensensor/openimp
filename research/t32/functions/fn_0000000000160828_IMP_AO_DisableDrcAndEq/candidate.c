
int32_t IMP_AO_DisableDrcAndEq(void)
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
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp - 28040;
    gp = gp + t9;
    local_28 = gp;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    s3 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 10544;
    s2 = s2 + 13208;
    s1 = s1 + 9632;
    local_14 = 1650;
    local_18 = s2;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 + 9608); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -29932);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s3 + 23084); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 4: Branch */
    gp = local_28;
    if (a0 == 0) { goto IMP_AO_DisableDrcAndEq0x170; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = v0 + 22712;
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == 0) { goto IMP_AO_DisableDrcAndEq0x1e8; }

    /* fragment 7: CallSetup */
    *(uint32_t *)((char *)v0 + 296) = 0;

IMP_AO_DisableDrcAndEq0xc0:
    /* fragment 8: CallSetup */
    /* unmatched fragment 8 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1608e8:	8f918084 	lw	s1,-32636(gp) */
    /* asm: 1608ec:	8e3957f8 	lw	t9,22520(s1) */
    /* asm: 1608f0:	0320f809 	jalr	t9 */
    /* asm: 1608f4:	00000000 	nop */

    /* fragment 9: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 0) = 0;

IMP_AO_DisableDrcAndEq0xd8:
    /* fragment 10: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_AO_DisableDrcAndEq0xf8; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 13: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -29932);
    *(uint32_t *)((char *)v0 + 8) = 0;

IMP_AO_DisableDrcAndEq0xf8:
    /* fragment 14: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_AO_DisableDrcAndEq0x118; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -29932);
    *(uint32_t *)((char *)v0 + 12) = 0;

IMP_AO_DisableDrcAndEq0x118:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3 + 23084); /* jalr target resolved by relocation */

    /* fragment 19: StackAccess */
    gp = local_28;
    ra = local_44;
    s4 = local_40;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s3 = local_3c;
    s2 = local_38;
    *(uint32_t *)((char *)v0 + 22536) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s0 = local_30;
    *(uint32_t *)((char *)s1 + 22520) = 0;
    *(uint32_t *)((char *)v0 + 22532) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s1 = local_34;
    *(uint32_t *)((char *)v0 + 22528) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 22524) = 0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: CallSetup */
    v0 = 0;

IMP_AO_DisableDrcAndEq0x170:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3 + 23084); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 10568;
    local_14 = 1657;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 9608); /* jalr target resolved by relocation */

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 26: Arithmetic */
    v0 = 0;

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_DisableDrcAndEq0x1e8:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    local_24 = 984;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 984;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 13180;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 13180;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 9608); /* jalr target resolved by relocation */

    /* fragment 30: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 31: Branch */
    gp = local_28;
    if (a0 != 0) { goto IMP_AO_DisableDrcAndEq0xc0; }

    /* fragment 32: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    goto IMP_AO_DisableDrcAndEq0xd8;

    return (int32_t)v0;
}
