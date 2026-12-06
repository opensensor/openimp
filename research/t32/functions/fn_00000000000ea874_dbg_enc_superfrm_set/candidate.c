
int32_t dbg_enc_superfrm_set(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x11f22c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_10 = gp;
    v0 = *(uint32_t *)((char *)v0 + 20764);
    local_34 = s0;
    local_4c = ra;
    local_48 = s5;
    local_44 = s4;
    local_40 = s3;
    local_3c = s2;
    local_38 = s1;

    /* fragment 2: Branch */
    s0 = a0;
    if (v0 == 0) { goto dbg_enc_superfrm_set0x158; }

    /* fragment 3: CallSetup */
    s3 = *(uint32_t *)((char *)(a0) + 16);
    s1 = *(uint32_t *)((char *)(s0) + 20);
    s2 = *(uint32_t *)((char *)(s0) + 24);
    s5 = *(uint32_t *)((char *)(s0) + 28);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) + 20664, s3); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) + 20680, s1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) + 20700, s2); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) + 20720, s5); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = s1 < 16;

    /* fragment 8: Branch */
    gp = local_10;
    if (v0 == 0) { goto dbg_enc_superfrm_set0x158; }

    /* fragment 9: CallSetup */
    s4 = (uintptr_t)&local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_GetSuperFrameCfg)(s3, &local_18); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_10;
    if (v0 != 0) { goto dbg_enc_superfrm_set0x158; }

    /* fragment 11: Arithmetic */
    v0 = 1;

    /* fragment 12: Branch */
    s1 = s4 + s1;
    if (s2 == v0) { goto dbg_enc_superfrm_set0x150; }

    /* fragment 13: Arithmetic */
    v0 = 2;

    /* fragment 14: Branch */
    int _bc_s2_14 = s2 == v0;
    v0 = 4;
    if (_bc_s2_14) { goto dbg_enc_superfrm_set0x184; }

    /* fragment 15: Branch */
    int _bc_s2_15 = s2 != v0;
    v0 = -1;
    if (_bc_s2_15) { goto dbg_enc_superfrm_set0x15c; }

    /* fragment 16: CallSetup */
    *(uint32_t *)((char *)s1 + 0) = s5;

dbg_enc_superfrm_set0xf8:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_SetSuperFrameCfg)(s3, s4); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    int _bc_v0_18 = v0 != 0;
    v0 = -1;
    if (_bc_v0_18) { goto dbg_enc_superfrm_set0x15c; }

    /* fragment 19: MemoryAccess */
    *(uint32_t *)((char *)s0 + 12) = 0;
    *(uint32_t *)((char *)s0 + 16) = 0;
    *(uint32_t *)((char *)s0 + 20) = 0;
    v0 = *(uint32_t *)((char *)s0 + 8);
    ra = local_4c;
    s5 = local_48;
    v0 = v0 | 256;
    *(uint32_t *)((char *)s0 + 8) = v0;
    s4 = local_44;
    s3 = local_40;
    s2 = local_3c;
    s1 = local_38;
    s0 = local_34;
    v0 = 0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

dbg_enc_superfrm_set0x150:
    /* fragment 21: Branch */
    *(uint8_t *)((char *)s1 + 0) = s5;
    goto dbg_enc_superfrm_set0xf8;

dbg_enc_superfrm_set0x158:
    /* fragment 22: Arithmetic */
    v0 = -1;

dbg_enc_superfrm_set0x15c:
    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)s0 + 12) = v0;
    ra = local_4c;
    s5 = local_48;
    s4 = local_44;
    s3 = local_40;
    s2 = local_3c;
    s1 = local_38;
    s0 = local_34;

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

dbg_enc_superfrm_set0x184:
    /* fragment 25: Branch */
    *(uint16_t *)((char *)s1 + 0) = s5;
    goto dbg_enc_superfrm_set0xf8;

    return (int32_t)v0;
}
