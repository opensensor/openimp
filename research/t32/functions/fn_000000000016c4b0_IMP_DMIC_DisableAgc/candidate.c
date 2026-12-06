
int32_t IMP_DMIC_DisableAgc(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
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
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp - 10768;
    gp = gp + t9;
    local_28 = gp;
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -31776);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 17684;
    s0 = s0 + 15524;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 19868;
    local_14 = 1454;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s3 + 15472); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 324); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -28608);
    a0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 4: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    if (a0 == 0) { goto IMP_DMIC_DisableAgc0xb8; }

    /* fragment 5: CallSetup */
    /* unmatched fragment 5 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 16c558:	8e596150 	lw	t9,24912(s2) */
    /* asm: 16c55c:	0320f809 	jalr	t9 */
    /* asm: 16c560:	00000000 	nop */

    /* fragment 6: StackAccess */
    gp = local_28;

IMP_DMIC_DisableAgc0xb8:
    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_DMIC_DisableAgc0x120; }

    /* fragment 9: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -31776);
    *(uint32_t *)((char *)v0 + 548) = 0;

IMP_DMIC_DisableAgc0xcc:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1 + 324); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_28;
    ra = local_44;
    s3 = local_40;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s1 = local_38;
    s0 = local_34;
    *(uint32_t *)((char *)v0 + 24928) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)s2 + 24912) = 0;
    s2 = local_3c;
    *(uint32_t *)((char *)v0 + 24924) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 24920) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 24916) = 0;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: CallSetup */
    v0 = 0;

IMP_DMIC_DisableAgc0x120:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 19840;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 19840;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 17460;
    local_14 = 531;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 15472); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_28;
    goto IMP_DMIC_DisableAgc0xcc;

    return (int32_t)v0;
}
