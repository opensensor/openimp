
int32_t __dmic_dev_deinit(uintptr_t a0)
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
    gp = 0xa02b0;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 8);

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 <= 0) { goto __dmic_dev_deinit0x70; }

    /* fragment 3: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 4: CallSetup */
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(v0, 1074003968 + 20587, 1); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_28;
    if (v0 != 0) { goto __dmic_dev_deinit0x78; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = -1;

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)s0 + 8) = v0;
    v0 = 0;

__dmic_dev_deinit0x60:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

__dmic_dev_deinit0x70:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: CallSetup */
    v0 = 0;

__dmic_dev_deinit0x78:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 16000;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20300;
    local_14 = 398;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto __dmic_dev_deinit0x60;

    return (int32_t)v0;
}
