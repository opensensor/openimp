
int32_t _dmic_dev_enable_aec(uintptr_t a0, uintptr_t a1)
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp + 1200;
    gp = gp + t9;
    s4 = a1;
    local_28 = gp;
    local_30 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(a0) + 8), 1074003968 + 20584, &local_30); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    s2 = v0;

    /* fragment 2: Branch */
    gp = local_28;
    if (v0 != 0) { goto _dmic_dev_enable_aec0xe0; }

    /* fragment 3: CallSetup */
    s0 = *(uint32_t *)((char *)gp + -32696);
    s1 = *(uint32_t *)((char *)gp + -32696);
    s3 = *(uint32_t *)((char *)gp + -32696);
    s0 = s0 + 20344;
    s1 = s1 + 15524;

_dmic_dev_enable_aec0x6c:
    /* fragment 4: CallSetup */
    *(uint32_t *)((char *)s4 + 0) = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    local_20 = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 15912;
    local_14 = 378;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s3 + 15472); /* jalr target resolved by relocation */

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = s2;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

_dmic_dev_enable_aec0xe0:
    /* fragment 9: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    local_24 = 375;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s0 = s0 + 20344;
    s1 = s1 + 15524;
    local_14 = 375;
    local_20 = s0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 15872;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 15472); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_28;
    goto _dmic_dev_enable_aec0x6c;

    return (int32_t)v0;
}
