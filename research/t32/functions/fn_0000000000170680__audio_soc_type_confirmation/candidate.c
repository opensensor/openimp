
int64_t _audio_soc_type_confirmation(void)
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
    gp = 655360;
    gp = gp - 27616;
    gp = gp + t9;
    local_30 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_cpu_id)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    s0 = v0;
    v0 = 21;

    /* fragment 2: Branch */
    gp = local_30;
    if (s0 == v0) { goto _audio_soc_type_confirmation0xd0; }

    /* fragment 3: Arithmetic */
    v1 = s0 < 13;

    /* fragment 4: Branch */
    v0 = 0;
    if (v1 == 0) { goto _audio_soc_type_confirmation0x54; }

_audio_soc_type_confirmation0x44:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

_audio_soc_type_confirmation0x54:
    /* fragment 6: Arithmetic */
    v1 = s0 - 13;
    v1 = v1 < 9;

    /* fragment 7: Branch */
    v0 = 1;
    if (v1 != 0) { goto _audio_soc_type_confirmation0x44; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_30;
    a1 = 141;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 21048;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 19096;
    v1 = v1 + 20576;
    local_1c = a0;
    local_14 = a1;
    local_28 = s0;
    a1 = v0;
    local_10 = v1;
    a3 = a3 + 20544;
    a2 = 2;

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = -1;
    goto _audio_soc_type_confirmation0x44;

_audio_soc_type_confirmation0xd0:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_30;
    local_24 = 132;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 21048;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 21048;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19068;
    local_14 = 132;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 20576;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 20544); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    v0 = -1;
    goto _audio_soc_type_confirmation0x44;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
