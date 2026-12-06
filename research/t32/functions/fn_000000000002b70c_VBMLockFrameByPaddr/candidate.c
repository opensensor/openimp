
int32_t VBMLockFrameByPaddr(uint32_t a0)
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1de394;

    /* fragment 1: StackAccess */
    local_30 = s0;
    s0 = *(uint32_t *)((char *)gp + -31152);
    local_28 = gp;
    local_3c = ra;
    local_38 = s2;
    local_34 = s1;
    v0 = 0;
    v1 = s0 + 8;

    /* fragment 2: Branch */
    a2 = 30;
    goto VBMLockFrameByPaddr0x44;

VBMLockFrameByPaddr0x38:
    /* fragment 3: Arithmetic */
    v0 = v0 + 1;

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == a2) { goto VBMLockFrameByPaddr0xac; }

VBMLockFrameByPaddr0x44:
    /* fragment 5: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 6: Branch */
    v1 = v1 + 40;
    if (a0 != a1) { goto VBMLockFrameByPaddr0x38; }

    /* fragment 7: CallSetup */
    s2 = v0 << 3;
    s2 = s2 + (v0 << 5);
    s1 = s2 + 16;
    s1 = s0 + s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    s0 = s0 + s2;
    gp = local_28;
    *(uint32_t *)((char *)s0 + 12) = ((*(uint32_t *)((char *)(s0) + 12)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = 0;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

VBMLockFrameByPaddr0xac:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 31076;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 31076;
    local_14 = 240;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 30168;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 29740;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 29712); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = -1;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
