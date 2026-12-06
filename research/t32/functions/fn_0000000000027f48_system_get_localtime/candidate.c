
int64_t system_get_localtime(uint32_t a0, uint32_t a1)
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
    uint32_t local_5c = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e1b58;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_6c = ra;
    local_68 = s1;
    local_64 = s0;

    /* fragment 2: Branch */
    v0 = a1 < 21;
    if (a0 == 0) { goto system_get_localtime0xc4; }

    /* fragment 3: Branch */
    s1 = a1;
    if (v0 != 0) { goto system_get_localtime0xc4; }

    /* fragment 4: CallSetup */
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)time)(0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    local_5c = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)localtime_r)(&local_5c, &local_30); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_28;
    if (v0 == 0) { goto system_get_localtime0x138; }

    /* fragment 7: CallSetup */
    local_20 = local_30;
    local_1c = local_34;
    local_18 = local_38;
    local_10 = local_40 + 1;
    local_14 = local_3c;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s0, s1, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 27512), local_44 + 1900); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

system_get_localtime0xc4:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 28760;
    a0 = a0 + 27448;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 200;

system_get_localtime0xf8:
    /* fragment 13: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 27320;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 27296); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = -1;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

system_get_localtime0x138:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 28760;
    a0 = a0 + 27488;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 19: Branch */
    v1 = 206;
    goto system_get_localtime0xf8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
