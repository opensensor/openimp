
int32_t _ai_ref_enable(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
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
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp + 31104;
    gp = gp + t9;
    local_28 = gp;
    s1 = a1;
    local_30 = 0;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__ai_dev_enable_aec)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 != 0) { goto _ai_ref_enable0xc0; }

    /* fragment 2: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 20);
    v0 = 16;
    s3 = *(uint32_t *)((char *)s1 + 32);

    /* fragment 3: Branch */
    s0 = *(uint32_t *)((char *)(s2) + 32);
    if (v1 == v0) { goto _ai_ref_enable0xb8; }

    /* fragment 4: CallSetup */
    s0 = s0 << 2;

_ai_ref_enable0x60:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ai_chn_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s0 * s3, 1); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_28;

    /* fragment 8: Branch */
    int _bc_v0_8 = v0 == 0;
    *(uint32_t *)((char *)s1 + 300) = v0;
    if (_bc_v0_8) { goto _ai_ref_enable0xf4; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ai_chn_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    v0 = 0;

_ai_ref_enable0x9c:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

_ai_ref_enable0xb8:
    /* fragment 12: Branch */
    s0 = s0 << 1;
    goto _ai_ref_enable0x60;

_ai_ref_enable0xc0:
    /* fragment 13: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 1380); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = s0;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

_ai_ref_enable0xf4:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    local_24 = 1416;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 9092;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 9092;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 1408;
    local_14 = 1416;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 292); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ai_chn_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    v0 = -1;
    goto _ai_ref_enable0x9c;

    return (int32_t)v0;
}
