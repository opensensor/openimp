
int32_t __ai_dev_deinit(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xb9cec;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 8);

    /* fragment 2: Branch */
    if (v0 <= 0) { goto __ai_dev_deinit0x74; }

    /* fragment 3: CallSetup */
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(v0, 1074003968 + 20577, 1); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_28;
    if (v0 != 0) { goto __ai_dev_deinit0x7c; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = -1;

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)s0 + 8) = v0;
    v0 = 0;

__ai_dev_deinit0x64:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

__ai_dev_deinit0x74:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: CallSetup */
    v0 = 0;

__ai_dev_deinit0x7c:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 720;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 9320;
    local_14 = 256;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 292); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    v0 = -1;
    goto __ai_dev_deinit0x64;

    return (int32_t)v0;
}
