
int64_t mpcparam_deinit(uintptr_t a0)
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 851968;
    gp = gp - 32724;
    gp = gp + t9;
    local_30 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(a0 + 4); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_30;

    /* fragment 2: Branch */
    v1 = 0;
    if (v0 < 0) { goto mpcparam_deinit0x48; }

mpcparam_deinit0x34:
    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Arithmetic */
    v0 = v1;

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

mpcparam_deinit0x48:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_30;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_30;
    local_28 = v0;
    a0 = 2700;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 10892;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5072;
    v0 = v0 - 16220;
    local_24 = a0;
    local_20 = v1;
    local_18 = v1;
    local_14 = a0;
    local_10 = v0;
    a3 = a3 - 16296;
    a2 = 2;
    a1 = s0;

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    v1 = 2147549184;

    /* fragment 12: Branch */
    v1 = v1 + 8;
    goto mpcparam_deinit0x34;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
