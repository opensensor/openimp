
int32_t IMP_AI_DisableAgc(void)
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
    gp = 720896;
    gp = gp + 28568;
    gp = gp + t9;
    local_28 = gp;
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -28856);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 2112;
    s0 = s0 + 328;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 8988;
    local_14 = 1857;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s3 + 292); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 1228); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -30672);
    a0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 4: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    if (a0 == 0) { goto IMP_AI_DisableAgc0xb8; }

    /* fragment 5: CallSetup */
    /* unmatched fragment 5 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 152bb0:	8e595724 	lw	t9,22308(s2) */
    /* asm: 152bb4:	0320f809 	jalr	t9 */
    /* asm: 152bb8:	00000000 	nop */

    /* fragment 6: StackAccess */
    gp = local_28;

IMP_AI_DisableAgc0xb8:
    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 788);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AI_DisableAgc0x120; }

    /* fragment 9: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -28856);
    *(uint32_t *)((char *)v0 + 1200) = 0;

IMP_AI_DisableAgc0xcc:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1 + 1228); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_28;
    ra = local_44;
    s3 = local_40;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s1 = local_38;
    s0 = local_34;
    *(uint32_t *)((char *)v0 + 22324) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)s2 + 22308) = 0;
    s2 = local_3c;
    *(uint32_t *)((char *)v0 + 22320) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 22316) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 22312) = 0;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: CallSetup */
    v0 = 0;

IMP_AI_DisableAgc0x120:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    local_24 = 972;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 1932;
    local_14 = 972;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 8964;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 8964;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 292); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_28;
    goto IMP_AI_DisableAgc0xcc;

    return (int32_t)v0;
}
