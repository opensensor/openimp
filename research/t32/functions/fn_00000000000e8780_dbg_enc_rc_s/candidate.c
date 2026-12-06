
int32_t dbg_enc_rc_s(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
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
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x121320;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_10 = gp;
    v0 = *(uint32_t *)((char *)v0 + 20764);
    local_a4 = s0;
    local_bc = ra;
    local_b8 = s5;
    local_b4 = s4;
    local_b0 = s3;
    local_ac = s2;
    local_a8 = s1;

    /* fragment 2: Branch */
    s0 = a0;
    if (v0 == 0) { goto dbg_enc_rc_s0x12c; }

    /* fragment 3: CallSetup */
    s3 = *(uint32_t *)((char *)(a0) + 16);
    s1 = *(uint32_t *)((char *)(s0) + 20);
    s2 = *(uint32_t *)((char *)(s0) + 24);
    s4 = *(uint32_t *)((char *)(s0) + 28);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) + 20664, s3); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) + 20680, s1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) + 20700, s2); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) + 20720, s4); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = s1 < 76;

    /* fragment 8: Branch */
    gp = local_10;
    if (v0 != 0) { goto dbg_enc_rc_s0x1a0; }

    /* fragment 9: Arithmetic */
    v0 = s1 < 88;

    /* fragment 10: Branch */
    int _bc_v0_10 = v0 != 0;
    v0 = s1 < 104;
    if (_bc_v0_10) { goto dbg_enc_rc_s0x158; }

    /* fragment 11: Branch */
    int _bc_v0_11 = v0 != 0;
    v0 = s1 < 132;
    if (_bc_v0_11) { goto dbg_enc_rc_s0x24c; }

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28784);
    if (v0 == 0) { goto dbg_enc_rc_s0x12c; }

    /* fragment 13: CallSetup */
    s5 = (uintptr_t)&local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_GetChnHSkip)(s3, &local_18); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_10;
    if (v0 < 0) { goto dbg_enc_rc_s0x12c; }

    /* fragment 15: Arithmetic */
    s1 = s1 - 104;
    v0 = 1;

    /* fragment 16: Branch */
    s1 = s5 + s1;
    if (s2 == v0) { goto dbg_enc_rc_s0x294; }

    /* fragment 17: Arithmetic */
    v0 = 2;

    /* fragment 18: Branch */
    int _bc_s2_18 = s2 == v0;
    v0 = 4;
    if (_bc_s2_18) { goto dbg_enc_rc_s0x244; }

    /* fragment 19: Branch */
    int _bc_s2_19 = s2 != v0;
    v0 = -1;
    if (_bc_s2_19) { goto dbg_enc_rc_s0x130; }

    /* fragment 20: CallSetup */
    *(uint32_t *)((char *)s1 + 0) = s4;

dbg_enc_rc_s0x114:
    /* fragment 21: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -32504);

dbg_enc_rc_s0x118:
    /* fragment 22: CallSetup */
    /* unmatched fragment 22 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: e8898:	02a02825 	move	a1,s5 */
    /* asm: e889c:	0320f809 	jalr	t9 */
    /* asm: e88a0:	02602025 	move	a0,s3 */

    /* fragment 23: Branch */
    if (v0 >= 0) { goto dbg_enc_rc_s0x1fc; }

dbg_enc_rc_s0x12c:
    /* fragment 24: Arithmetic */
    v0 = -1;

dbg_enc_rc_s0x130:
    /* fragment 25: MemoryAccess */
    *(uint32_t *)((char *)s0 + 12) = v0;
    ra = local_bc;
    s5 = local_b8;
    s4 = local_b4;
    s3 = local_b0;
    s2 = local_ac;
    s1 = local_a8;
    s0 = local_a4;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

dbg_enc_rc_s0x158:
    /* fragment 27: CallSetup */
    s5 = (uintptr_t)&local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_GetChnFrmUsedMode)(s3, &local_18); /* jalr target resolved by relocation */

    /* fragment 28: Branch */
    gp = local_10;
    if (v0 < 0) { goto dbg_enc_rc_s0x12c; }

    /* fragment 29: Arithmetic */
    s1 = s1 - 76;
    v0 = 1;

    /* fragment 30: Branch */
    s1 = s5 + s1;
    if (s2 == v0) { goto dbg_enc_rc_s0x29c; }

    /* fragment 31: Arithmetic */
    v0 = 2;

    /* fragment 32: Branch */
    int _bc_s2_32 = s2 == v0;
    v0 = 4;
    if (_bc_s2_32) { goto dbg_enc_rc_s0x2b0; }

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30196);
    if (s2 != v0) { goto dbg_enc_rc_s0x12c; }

    /* fragment 34: Branch */
    *(uint32_t *)((char *)s1 + 0) = s4;
    goto dbg_enc_rc_s0x118;

dbg_enc_rc_s0x1a0:
    /* fragment 35: CallSetup */
    s5 = (uintptr_t)&local_24;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_GetChnAttrRcMode)(s3, &local_24); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    gp = local_10;
    if (v0 != 0) { goto dbg_enc_rc_s0x12c; }

    /* fragment 37: Arithmetic */
    v0 = (uintptr_t)&local_18;
    v1 = 1;

    /* fragment 38: Branch */
    s1 = v0 + s1;
    if (s2 == v1) { goto dbg_enc_rc_s0x23c; }

    /* fragment 39: Arithmetic */
    v0 = 2;

    /* fragment 40: Branch */
    int _bc_s2_40 = s2 == v0;
    v0 = 4;
    if (_bc_s2_40) { goto dbg_enc_rc_s0x2a8; }

    /* fragment 41: Branch */
    int _bc_s2_41 = s2 != v0;
    v0 = -1;
    if (_bc_s2_41) { goto dbg_enc_rc_s0x130; }

    /* fragment 42: CallSetup */
    *(uint32_t *)((char *)s1 + 0) = s4;

dbg_enc_rc_s0x1e4:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_SetChnAttrRcMode)(s3, s5); /* jalr target resolved by relocation */

    /* fragment 44: Branch */
    int _bc_v0_44 = v0 != 0;
    v0 = -1;
    if (_bc_v0_44) { goto dbg_enc_rc_s0x130; }

dbg_enc_rc_s0x1fc:
    /* fragment 45: MemoryAccess */
    *(uint32_t *)((char *)s0 + 12) = 0;
    *(uint32_t *)((char *)s0 + 16) = 0;
    *(uint32_t *)((char *)s0 + 20) = 0;
    v0 = *(uint32_t *)((char *)s0 + 8);
    ra = local_bc;
    s5 = local_b8;
    v0 = v0 | 256;
    *(uint32_t *)((char *)s0 + 8) = v0;
    s4 = local_b4;
    s3 = local_b0;
    s2 = local_ac;
    s1 = local_a8;
    s0 = local_a4;
    v0 = 0;

    /* fragment 46: Epilogue */
    /* function epilogue: restore registers and return */

dbg_enc_rc_s0x23c:
    /* fragment 47: Branch */
    *(uint8_t *)((char *)s1 + 0) = s4;
    goto dbg_enc_rc_s0x1e4;

dbg_enc_rc_s0x244:
    /* fragment 48: Branch */
    *(uint16_t *)((char *)s1 + 0) = s4;
    goto dbg_enc_rc_s0x114;

dbg_enc_rc_s0x24c:
    /* fragment 49: CallSetup */
    s5 = (uintptr_t)&local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_GetChnDenoise)(s3, &local_18); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    gp = local_10;
    if (v0 < 0) { goto dbg_enc_rc_s0x12c; }

    /* fragment 51: Arithmetic */
    s1 = s1 - 88;
    v0 = 1;

    /* fragment 52: Branch */
    s1 = s5 + s1;
    if (s2 == v0) { goto dbg_enc_rc_s0x2bc; }

    /* fragment 53: Arithmetic */
    v0 = 2;

    /* fragment 54: Branch */
    int _bc_s2_54 = s2 == v0;
    v0 = 4;
    if (_bc_s2_54) { goto dbg_enc_rc_s0x2c8; }

    /* fragment 55: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28260);
    if (s2 != v0) { goto dbg_enc_rc_s0x12c; }

    /* fragment 56: Branch */
    *(uint32_t *)((char *)s1 + 0) = s4;
    goto dbg_enc_rc_s0x118;

dbg_enc_rc_s0x294:
    /* fragment 57: Branch */
    *(uint8_t *)((char *)s1 + 0) = s4;
    goto dbg_enc_rc_s0x114;

dbg_enc_rc_s0x29c:
    /* fragment 58: MemoryAccess */
    *(uint8_t *)((char *)s1 + 0) = s4;

    /* fragment 59: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30196);
    goto dbg_enc_rc_s0x118;

dbg_enc_rc_s0x2a8:
    /* fragment 60: Branch */
    *(uint16_t *)((char *)s1 + 0) = s4;
    goto dbg_enc_rc_s0x1e4;

dbg_enc_rc_s0x2b0:
    /* fragment 61: MemoryAccess */
    *(uint16_t *)((char *)s1 + 0) = s4;

    /* fragment 62: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30196);
    goto dbg_enc_rc_s0x118;

dbg_enc_rc_s0x2bc:
    /* fragment 63: MemoryAccess */
    *(uint8_t *)((char *)s1 + 0) = s4;

    /* fragment 64: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28260);
    goto dbg_enc_rc_s0x118;

dbg_enc_rc_s0x2c8:
    /* fragment 65: MemoryAccess */
    *(uint16_t *)((char *)s1 + 0) = s4;

    /* fragment 66: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28260);
    goto dbg_enc_rc_s0x118;

    return (int32_t)v0;
}
