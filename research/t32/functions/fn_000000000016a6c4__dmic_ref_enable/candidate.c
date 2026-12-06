
int32_t _dmic_ref_enable(uintptr_t a0, uintptr_t a1)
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp - 3108;
    gp = gp + t9;
    local_28 = gp;
    s1 = a1;
    local_30 = 0;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_dev_enable_aec)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 != 0) { goto _dmic_ref_enable0xbc; }

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 16352, local_30); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(s2) + 40);
    s2 = *(uint32_t *)((char *)(s1) + 48);
    s0 = s0 << 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s2 * s0, 1); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_28;

    /* fragment 6: Branch */
    int _bc_v0_6 = v0 == 0;
    *(uint32_t *)((char *)s1 + 404) = v0;
    if (_bc_v0_6) { goto _dmic_ref_enable0xec; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = 0;

_dmic_ref_enable0xa4:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

_dmic_ref_enable0xbc:
    /* fragment 10: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 16324); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = s0;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

_dmic_ref_enable0xec:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    local_24 = 1013;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 20260;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20260;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 16376;
    local_14 = 1013;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    v0 = -1;
    goto _dmic_ref_enable0xa4;

    return (int32_t)v0;
}
