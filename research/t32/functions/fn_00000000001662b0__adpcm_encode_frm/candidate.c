
int32_t _adpcm_encode_frm(uint32_t a0, uintptr_t a1, uint32_t a2, uintptr_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa37f0;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_28 = s0;
    local_2c = ra;
    v0 = a2;

    /* fragment 2: Branch */
    s0 = a3;
    if (a1 == 0) { goto _adpcm_encode_frm0x54; }

    /* fragment 3: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -28436);

_adpcm_encode_frm0x2c:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)_aenc_pcm2adpcm)(*(uint32_t *)((char *)(a1) + 8), v0, *(uint32_t *)((char *)(a1) + 28)); /* jalr target resolved by relocation */

    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = 0;

_adpcm_encode_frm0x44:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

_adpcm_encode_frm0x54:
    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28436);
    if (a2 != 0) { goto _adpcm_encode_frm0x2c; }

    /* fragment 8: Branch */
    if (a3 != 0) { goto _adpcm_encode_frm0x2c; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 14012;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 14776;
    local_14 = 188;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 14060;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 14004); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = -1;
    goto _adpcm_encode_frm0x44;

    return (int32_t)v0;
}
