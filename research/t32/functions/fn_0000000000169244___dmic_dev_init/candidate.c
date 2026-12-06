
int64_t __dmic_dev_init(uintptr_t a0)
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
    uint32_t local_36 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp + 2140;
    gp = gp + t9;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    local_28 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(s1 + 604, 524288); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_28;

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 < 0;
    *(uint32_t *)((char *)s0 + 8) = v0;
    if (_bc_v0_2) { goto __dmic_dev_init0x19c; }

    /* fragment 3: CallSetup */
    t0 = *(uint32_t *)((char *)(s0) + 24);
    local_30 = t0;
    local_36 = *(uint32_t *)((char *)(s0) + 44);
    local_34 = *(uint32_t *)((char *)(s0) + 28);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(v0, 1074266112 + 20595, &local_30, *(uint32_t *)((char *)(s0) + 44)); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_28;
    if (v0 != 0) { goto __dmic_dev_init0xb8; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 8), 1074003968 + 20586, 1); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_28;

    /* fragment 7: Branch */
    v1 = 0;
    if (v0 != 0) { goto __dmic_dev_init0x118; }

__dmic_dev_init0xa0:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = v1;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

__dmic_dev_init0xb8:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 15724;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20384;
    local_14 = 330;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    v1 = -1;
    goto __dmic_dev_init0xa0;

__dmic_dev_init0x118:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 15756;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20384;
    local_14 = 335;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    v1 = -1;
    goto __dmic_dev_init0xa0;

__dmic_dev_init0x19c:
    /* fragment 19: CallSetup */
    s1 = s1 + 604;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    local_24 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 15700;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20384;
    local_14 = 322;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    v1 = -1;
    goto __dmic_dev_init0xa0;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
