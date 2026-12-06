
int32_t IMP_Encoder_KernEnc_Stop(void)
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
    uint32_t a0 = 0;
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
    gp = 1179648;
    gp = gp - 21156;
    gp = gp + t9;
    local_28 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32716)) + 23308, 18); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    s0 = v0;

    /* fragment 2: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_Encoder_KernEnc_Stop0xe0; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(v0, 536870912 + 25364, 0); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_Encoder_KernEnc_Stop0x148; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    local_24 = 9919;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27528;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27528;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22840;
    local_14 = 9919;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = 0;

IMP_Encoder_KernEnc_Stop0xd0:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_KernEnc_Stop0xe0:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 23324;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27528;
    local_14 = 9909;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    v0 = 2147745792;

    /* fragment 13: Branch */
    v0 = v0 | 32768;
    goto IMP_Encoder_KernEnc_Stop0xd0;

IMP_Encoder_KernEnc_Stop0x148:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 23356;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27528;
    local_14 = 9914;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s0); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    v0 = 2147745792;

    /* fragment 18: Branch */
    v0 = v0 | 32768;
    goto IMP_Encoder_KernEnc_Stop0xd0;

    return (int32_t)v0;
}
