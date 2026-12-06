
int32_t __ai_dev_enable_aec(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 26340;
    gp = gp + t9;
    s1 = a1;
    local_28 = gp;
    local_30 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(a0) + 8), 1074003968 + 20573, &local_30); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    s0 = v0;

    /* fragment 2: Branch */
    gp = local_28;
    if (v0 == 0) { goto __ai_dev_enable_aec0xcc; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_28;
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 820;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 9236;
    local_14 = 314;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s2, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 292); /* jalr target resolved by relocation */

__ai_dev_enable_aec0xcc:
    /* fragment 7: StackAccess */
    v1 = local_30;
    ra = local_44;
    v0 = s0;
    *(uint32_t *)((char *)s1 + 0) = v1;
    s2 = local_40;
    s1 = local_3c;
    s0 = local_38;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
