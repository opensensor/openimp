
int32_t _g726_decode_frm(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uintptr_t arg4)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_40 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa2078;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_2c = ra;

    /* fragment 2: Branch */
    a0 = a1;
    if (a1 == 0) { goto _g726_decode_frm0x44; }

_g726_decode_frm0x20:
    /* fragment 3: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -26988);

_g726_decode_frm0x24:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_adec_g726_2pcm)(a0); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    v1 = local_40;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = 0;

_g726_decode_frm0x38:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

_g726_decode_frm0x44:
    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26988);
    if (a3 != 0) { goto _g726_decode_frm0x24; }

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a2 != 0) { goto _g726_decode_frm0x20; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 14208;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 15340;
    local_14 = 163;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 14888;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 14880); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = -1;
    goto _g726_decode_frm0x38;

    return (int32_t)v0;
}
