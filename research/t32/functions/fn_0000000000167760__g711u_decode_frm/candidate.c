
int32_t _g711u_decode_frm(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uintptr_t arg4)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_30 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp + 9024;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)_adec_g711u2pcm)(a1, a3); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    v1 = local_30;
    ra = local_1c;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = 0;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
