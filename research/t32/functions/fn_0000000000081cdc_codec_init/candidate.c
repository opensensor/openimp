
int32_t codec_init(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_6c = 0;
    uint32_t local_c4 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 32196;
    gp = gp + t9;
    s1 = (uintptr_t)&local_18;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_icodec_param_init)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_init)(s1); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_10;

    /* fragment 3: Branch */
    int _bc_v0_3 = v0 == 0;
    *(uint32_t *)((char *)s0 + 3388) = v0;
    if (_bc_v0_3) { goto codec_init0x70; }

    /* fragment 4: StackAccess */
    v1 = local_6c;
    v0 = 0;
    *(uint32_t *)((char *)s0 + 908) = v1;

codec_init0x5c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

codec_init0x70:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 24000); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    v0 = -1;
    goto codec_init0x5c;

    return (int32_t)v0;
}
