
int32_t _adec_adpcm2pcm(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa2300;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_28 = s0;
    local_2c = ra;

    /* fragment 2: Branch */
    s0 = a2;
    if (a0 == 0) { goto _adec_adpcm2pcm0x4c; }

    /* fragment 3: CallSetup */
    a3 = *(uint32_t *)((char *)gp + -32636);

_adec_adpcm2pcm0x28:
    /* fragment 4: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30880);

_adec_adpcm2pcm0x2c:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)adpcm_decoder)(a0); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = s0 << 2;

_adec_adpcm2pcm0x3c:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

_adec_adpcm2pcm0x4c:
    /* fragment 8: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32636);
    if (a1 != 0) { goto _adec_adpcm2pcm0x28; }

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30880);
    if (a2 != 0) { goto _adec_adpcm2pcm0x2c; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 14164;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 15416;
    local_14 = 64;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 14888;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 14880); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    v0 = -1;
    goto _adec_adpcm2pcm0x3c;

    return (int32_t)v0;
}
