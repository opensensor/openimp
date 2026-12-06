
int32_t IMP_AI_DisableHs(void)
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
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp + 23144;
    gp = gp + t9;
    local_20 = gp;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -28856);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_20;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 2932;
    s1 = s1 + 8732;
    s0 = s0 + 328;
    local_14 = 2184;
    local_18 = s1;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 + 292); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_20;
    s3 = *(uint32_t *)((char *)(gp) + -30692);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 1324); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 0);

    /* fragment 4: Branch */
    gp = local_20;
    if (a0 == 0) { goto IMP_AI_DisableHs0x108; }

    /* fragment 5: CallSetup */
    /* unmatched fragment 5 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1540e0:	8f908084 	lw	s0,-32636(gp) */
    /* asm: 1540e4:	8e1956ec 	lw	t9,22252(s0) */
    /* asm: 1540e8:	0320f809 	jalr	t9 */
    /* asm: 1540ec:	00000000 	nop */

    /* fragment 6: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s2 + 1216) = 0;
    *(uint32_t *)((char *)s3 + 0) = 0;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 22260) = 0;
    *(uint32_t *)((char *)s0 + 22252) = 0;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 22256) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2 + 1324); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v0 = 0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableHs0x108:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 2948;
    local_14 = 2190;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 292); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2 + 1324); /* jalr target resolved by relocation */

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = 0;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
