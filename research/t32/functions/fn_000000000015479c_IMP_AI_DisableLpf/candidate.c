
int32_t IMP_AI_DisableLpf(void)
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
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp + 21252;
    gp = gp + t9;
    local_28 = gp;
    s0 = *(uint32_t *)((char *)(gp) + -28856);
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3240;
    s2 = s2 + 8612;
    s1 = s1 + 328;
    local_14 = 2294;
    local_18 = s2;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s3 + 292); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 1348); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1220);

    /* fragment 4: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AI_DisableLpf0xf8; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 788);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AI_DisableLpf0x16c; }

    /* fragment 7: CallSetup */
    *(uint32_t *)((char *)s0 + 1220) = 0;

IMP_AI_DisableLpf0xb0:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0 + 1348); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_28;
    ra = local_44;
    s3 = local_40;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s2 = local_3c;
    s1 = local_38;
    *(uint32_t *)((char *)v0 + 22248) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s0 = local_34;
    *(uint32_t *)((char *)v0 + 22244) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 22240) = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: CallSetup */
    v0 = 0;

IMP_AI_DisableLpf0xf8:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3256;
    local_14 = 2299;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 292); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0 + 1348); /* jalr target resolved by relocation */

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = 0;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableLpf0x16c:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    local_24 = 868;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 1932;
    local_14 = 868;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 8588;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 8588;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 292); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_28;
    goto IMP_AI_DisableLpf0xb0;

    return (int32_t)v0;
}
