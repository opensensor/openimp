
int32_t get_fun_address(uint32_t a0, uintptr_t a1, uint32_t a2)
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
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x98858;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_44 = ra;
    local_40 = s4;
    local_3c = s3;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto get_fun_address0x130; }

    /* fragment 3: Branch */
    s3 = a0;
    if (a1 == 0) { goto get_fun_address0x130; }

    /* fragment 4: Arithmetic */
    s4 = a2;
    s0 = a1;

    /* fragment 5: Branch */
    s1 = 0;
    if (a2 <= 0) { goto get_fun_address0x130; }

get_fun_address0x4c:
    /* fragment 6: CallSetup */
    s2 = *(uint32_t *)((char *)(s0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dlsym)(s3, *(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s2 + 0) = v0;
    s1 = s1 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)dlerror)(a0); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 != 0) { goto get_fun_address0xa8; }

    /* fragment 9: Branch */
    s0 = s0 + 8;
    if (s4 != s1) { goto get_fun_address0x4c; }

    /* fragment 10: Arithmetic */
    v0 = 0;

get_fun_address0x88:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

get_fun_address0xa8:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);
    gp = local_28;
    a0 = 174;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 21512;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_20 = a0;
    local_14 = a0;
    v1 = v1 + 21552;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a1 = v0;
    a3 = a3 + 21156;
    v1 = v1 + 21204;
    local_10 = v1;
    a2 = 2;

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = -1;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

get_fun_address0x130:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 21552;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 21552;
    local_14 = 167;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 21460;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 21204;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 21156); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    v0 = -1;
    goto get_fun_address0x88;

    return (int32_t)v0;
}
