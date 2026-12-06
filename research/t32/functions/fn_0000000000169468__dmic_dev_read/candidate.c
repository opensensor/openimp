
int64_t _dmic_dev_read(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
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
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa0638;

    /* fragment 1: MemoryAccess */
    t0 = *(uint32_t *)((char *)a1 + 400);
    local_30 = a2;
    v0 = local_60;
    a2 = local_64;
    local_28 = gp;
    local_4c = ra;
    local_48 = s0;
    v1 = *(uint32_t *)((char *)a0 + 44);
    local_34 = v0;

    /* fragment 2: Branch */
    local_40 = a2;
    if (t0 != 0) { goto _dmic_dev_read0x48; }

    /* fragment 3: MemoryAccess */
    a1 = *(uint32_t *)((char *)a1 + 412);

    /* fragment 4: Branch */
    if (a1 == 0) { goto _dmic_dev_read0x9c; }

_dmic_dev_read0x48:
    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a3 == 0) { goto _dmic_dev_read0x12c; }

    /* fragment 6: CallSetup */
    /* trap/BUG_ON check */
    local_38 = a3;
    local_3c = v0;

_dmic_dev_read0x64:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(a0) + 8), 1075052544 + 20585, &local_30); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    gp = local_28;

    /* fragment 9: Branch */
    v1 = local_34;
    if (v0 != 0) { goto _dmic_dev_read0xa8; }

_dmic_dev_read0x88:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = v1;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

_dmic_dev_read0x9c:
    /* fragment 13: StackAccess */
    local_38 = 0;

    /* fragment 14: Branch */
    local_3c = 0;
    goto _dmic_dev_read0x64;

_dmic_dev_read0xa8:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    local_20 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 15836;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20368;
    local_14 = 363;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    v1 = -1;
    goto _dmic_dev_read0x88;

_dmic_dev_read0x12c:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 15796;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20368;
    local_14 = 352;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    v1 = -1;
    goto _dmic_dev_read0x88;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
