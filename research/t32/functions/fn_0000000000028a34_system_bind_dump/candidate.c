
int32_t system_bind_dump(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e106c;

    /* fragment 1: StackAccess */
    local_58 = s8;
    local_4c = s5;
    local_48 = s4;
    local_44 = s3;
    s8 = *(uint32_t *)((char *)gp + -32720);
    s3 = *(uint32_t *)((char *)gp + -32720);
    s4 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32720);
    local_54 = s7;
    local_50 = s6;
    local_40 = s2;
    local_30 = gp;
    local_5c = ra;
    local_3c = s1;
    local_38 = s0;
    s2 = 0;
    s3 = s3 + 28660;
    s4 = s4 + 27320;
    s5 = s5 + 27944;
    s7 = 407;
    s6 = s8 + 27296;
    s0 = 0;
    t9 = *(uint32_t *)((char *)gp + -26868);

system_bind_dump0x6c:
    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)get_module)(s2, s0); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_30;
    s1 = v0;

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto system_bind_dump0xe0; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s6); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 60);

    /* fragment 8: Branch */
    gp = local_30;
    if (v0 <= 0) { goto system_bind_dump0xe0; }

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 16);

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto system_bind_dump0x17c; }

system_bind_dump0xe0:
    /* fragment 11: Arithmetic */
    s0 = s0 + 1;
    v0 = 12;

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26868);
    if (s0 != v0) { goto system_bind_dump0x6c; }

    /* fragment 13: Arithmetic */
    s2 = s2 + 1;
    v0 = 24;

    /* fragment 14: Branch */
    s0 = 0;
    if (s2 != v0) { goto system_bind_dump0x6c; }

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 27968;
    local_14 = 418;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s8 + 27296); /* jalr target resolved by relocation */

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = -1;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

system_bind_dump0x17c:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 28000;
    local_14 = 422;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s6); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 + 30928;
    v0 = (uintptr_t)dump_ob_modules(s1, 0);

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: Arithmetic */
    v0 = 0;

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

dump_ob_modules:
    ;
    return (int32_t)v0;
}
