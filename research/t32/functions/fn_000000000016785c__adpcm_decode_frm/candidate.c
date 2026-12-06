
int32_t _adpcm_decode_frm(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uintptr_t arg4)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_40 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa2244;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_28 = s0;
    local_2c = ra;

    /* fragment 2: Branch */
    s0 = local_40;
    if (a1 == 0) { goto _adpcm_decode_frm0x58; }

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a3 == 0) { goto _adpcm_decode_frm0x5c; }

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28144);
    if (s0 == 0) { goto _adpcm_decode_frm0x58; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)_adec_adpcm2pcm)(a1, a3); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = 0;

_adpcm_decode_frm0x48:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

_adpcm_decode_frm0x58:
    /* fragment 8: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

_adpcm_decode_frm0x5c:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 14948;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 15360;
    local_14 = 188;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 14888;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 14880); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = -1;
    goto _adpcm_decode_frm0x48;

    return (int32_t)v0;
}
