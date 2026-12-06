
int64_t __ai_dev_set_dgain(uintptr_t a0)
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
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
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
    gp = 786432;
    gp = gp - 25856;
    gp = gp + t9;
    local_28 = gp;
    local_30 = *(uint32_t *)((char *)(a0) + 36);
    local_34 = a1;
    local_38 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(a0) + 8), 1074528256 + 20571, &local_30); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_28;

    /* fragment 2: Branch */
    v1 = 0;
    if (v0 != 0) { goto __ai_dev_set_dgain0x68; }

__ai_dev_set_dgain0x54:
    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Arithmetic */
    v0 = v1;

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

__ai_dev_set_dgain0x68:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 760;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 9280;
    local_14 = 287;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 292); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    v1 = -1;
    goto __ai_dev_set_dgain0x54;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
