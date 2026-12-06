
int64_t IMP_Encoder_YuvEncode(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg7)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_8c = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x11c8d8;

    /* fragment 1: StackAccess */
    local_54 = s0;
    local_30 = gp;
    s0 = a0;
    local_5c = s2;
    local_58 = s1;
    local_70 = a2;
    local_74 = a3;
    local_64 = ra;
    local_60 = s3;
    s1 = local_78;
    s2 = local_7c;
    a0 = local_8c;
    a2 = local_98;
    a3 = local_9c;
    local_4c = 0;
    local_48 = 0;

    /* fragment 2: Branch */
    local_44 = 0;
    if (s0 == 0) { goto IMP_Encoder_YuvEncode0x664; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    v1 = 1;

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 == v1;
    v1 = 2;
    if (_bc_v0_4) { goto IMP_Encoder_YuvEncode0x2c4; }

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != v1) { goto IMP_Encoder_YuvEncode0x4a0; }

    /* fragment 6: MemoryAccess */
    s3 = *(uint32_t *)((char *)s0 + 88);
    local_40 = 0;
    local_3c = 0;

    /* fragment 7: Branch */
    local_38 = 0;
    if (s3 == 0) { goto IMP_Encoder_YuvEncode0x440; }

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 84);
    v1 = *(uint32_t *)((char *)v0 + 52);

    /* fragment 9: Branch */
    if (s1 == v1) { goto IMP_Encoder_YuvEncode0x128; }

IMP_Encoder_YuvEncode0x94:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 84);
    gp = local_30;
    a0 = *(uint32_t *)((char *)v1 + 56);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_2c = a0;
    v1 = *(uint32_t *)((char *)v1 + 52);
    local_24 = s2;
    local_20 = s1;
    local_28 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 22972;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27792;
    local_18 = v1;
    v1 = 9289;

IMP_Encoder_YuvEncode0xdc:
    /* fragment 12: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 13: ConstantLoad */
    v0 = 0x80040002;

IMP_Encoder_YuvEncode0x10c:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_YuvEncode0x128:
    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 56);

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 != v0) { goto IMP_Encoder_YuvEncode0x94; }

    /* fragment 17: Arithmetic */
    v1 = -16;
    s1 = s1 + 15;
    s1 = s1 & v1;
    v0 = s2 + 1;
    v1 = -2;
    v0 = v0 & v1;
    v1 = v0 * s1;
    a1 = s2 << 1;
    a1 = a1 + s2;

    /* fragment 18: MemoryAccess */
    t0 = *(uint32_t *)((char *)gp + -32636);
    t9 = *(uint32_t *)((char *)gp + -30260);
    t0 = *(uint32_t *)((char *)t0 + 20128);
    a1 = a1 * s1;
    v0 = v1 + a0;
    v1 = local_a0;
    t1 = *(uint32_t *)((char *)v1 + 4);
    v1 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)s3 + 24) = a2;
    a2 = local_a0;
    v1 = *(uint32_t *)((char *)v1 + 20132);
    *(uint32_t *)((char *)s3 + 92) = a0;
    *(uint32_t *)((char *)s3 + 288) = a2;
    v1 = 0 < v1;
    *(uint32_t *)((char *)s3 + 112) = 0;
    *(uint32_t *)((char *)s3 + 28) = a3;
    *(uint32_t *)((char *)s3 + 292) = t1;
    *(uint8_t *)((char *)s3 + 548) = v1;
    *(uint8_t *)((char *)s3 + 549) = t0;
    a2 = 1;
    *(uint32_t *)((char *)s3 + 96) = v0;

    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_FlushCache)(a0); /* jalr target resolved by relocation */

    /* fragment 20: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 80);

    /* fragment 21: Branch */
    gp = local_30;
    if (a0 == 0) { goto IMP_Encoder_YuvEncode0x59c; }

    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_encode)(a0); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_Encoder_YuvEncode0x534; }

    /* fragment 24: CallSetup */
    local_18 = (uintptr_t)&local_44;
    local_14 = (uintptr_t)&local_48;
    local_10 = (uintptr_t)&local_3c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_get_bitstream)(*(uint32_t *)((char *)(s0) + 80), &local_38, &local_4c, &local_40); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_Encoder_YuvEncode0x600; }

    /* fragment 26: StackAccess */
    v0 = local_a0;
    a1 = local_4c;

    /* fragment 27: Branch */
    *(uint32_t *)((char *)v0 + 4) = 0;
    if (a1 <= 0) { goto IMP_Encoder_YuvEncode0x244; }

    /* fragment 28: StackAccess */
    v0 = local_38;
    a1 = a1 << 4;
    v1 = 0;
    a1 = v0 + a1;

IMP_Encoder_YuvEncode0x22c:
    /* fragment 29: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 4);
    v0 = v0 + 16;

    /* fragment 30: Branch */
    v1 = v1 + a0;
    if (v0 != a1) { goto IMP_Encoder_YuvEncode0x22c; }

    /* fragment 31: CallSetup */
    v0 = local_a0;
    *(uint32_t *)((char *)v0 + 4) = v1;

IMP_Encoder_YuvEncode0x244:
    /* fragment 32: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29792);

IMP_Encoder_YuvEncode0x248:
    /* fragment 33: CallSetup */
    /* unmatched fragment 33 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: ed410:	8fa60044 	lw	a2,68(sp) */
    /* asm: ed414:	8fa50048 	lw	a1,72(sp) */
    /* asm: ed418:	0320f809 	jalr	t9 */
    /* asm: ed41c:	8e040050 	lw	a0,80(s0) */

    /* fragment 34: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    local_24 = 9326;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27792;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27792;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22840;
    local_14 = 9326;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    v0 = 0;
    goto IMP_Encoder_YuvEncode0x10c;

IMP_Encoder_YuvEncode0x2c4:
    /* fragment 37: MemoryAccess */
    s3 = *(uint32_t *)((char *)s0 + 88);
    local_40 = 0;
    local_3c = 0;

    /* fragment 38: Branch */
    local_38 = 0;
    if (s3 == 0) { goto IMP_Encoder_YuvEncode0x500; }

    /* fragment 39: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 84);
    v1 = *(uint32_t *)((char *)v0 + 60);

    /* fragment 40: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == v1) { goto IMP_Encoder_YuvEncode0x334; }

IMP_Encoder_YuvEncode0x2e8:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 84);
    gp = local_30;
    a0 = *(uint32_t *)((char *)v1 + 64);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_2c = a0;
    v1 = *(uint32_t *)((char *)v1 + 60);
    local_24 = s2;
    local_20 = s1;
    local_28 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 22972;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27792;
    local_18 = v1;

    /* fragment 43: Branch */
    v1 = 9240;
    goto IMP_Encoder_YuvEncode0xdc;

IMP_Encoder_YuvEncode0x334:
    /* fragment 44: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 64);

    /* fragment 45: Branch */
    if (s2 != v0) { goto IMP_Encoder_YuvEncode0x2e8; }

    /* fragment 46: Arithmetic */
    a1 = -16;
    v1 = -2;
    s1 = s1 + 15;
    v0 = s2 + 1;
    s1 = s1 & a1;
    v0 = v0 & v1;
    v1 = v0 * s1;

    /* fragment 47: StackAccess */
    a1 = local_a0;
    v0 = v1 + a0;
    v1 = local_a0;
    v1 = *(uint32_t *)((char *)v1 + 4);
    *(uint32_t *)((char *)s3 + 96) = a0;
    *(uint32_t *)((char *)s3 + 116) = 0;
    *(uint32_t *)((char *)s3 + 32) = a2;
    *(uint32_t *)((char *)s3 + 36) = a3;
    *(uint32_t *)((char *)s3 + 368) = a1;
    *(uint32_t *)((char *)s3 + 372) = v1;
    *(uint32_t *)((char *)s3 + 100) = v0;
    v0 = *(uint32_t *)((char *)s0 + 80);

    /* fragment 48: Branch */
    a1 = s2 << 1;
    if (v0 == 0) { goto IMP_Encoder_YuvEncode0x5d0; }

    /* fragment 49: CallSetup */
    s2 = a1 + s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_FlushCache)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_encode)(*(uint32_t *)((char *)(s0) + 80), s3); /* jalr target resolved by relocation */

    /* fragment 51: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_Encoder_YuvEncode0x568; }

    /* fragment 52: CallSetup */
    local_18 = (uintptr_t)&local_44;
    local_14 = (uintptr_t)&local_48;
    local_10 = (uintptr_t)&local_3c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_get_bitstream)(*(uint32_t *)((char *)(s0) + 80), &local_38, &local_4c, &local_40); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_Encoder_YuvEncode0x6c8; }

    /* fragment 54: StackAccess */
    v0 = local_a0;
    a1 = local_4c;

    /* fragment 55: Branch */
    *(uint32_t *)((char *)v0 + 4) = 0;
    if (a1 <= 0) { goto IMP_Encoder_YuvEncode0x438; }

    /* fragment 56: StackAccess */
    v0 = local_38;
    a1 = a1 << 5;
    v1 = 0;
    a1 = v0 + a1;

IMP_Encoder_YuvEncode0x420:
    /* fragment 57: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 32;

    /* fragment 58: Branch */
    v1 = v1 + a0;
    if (a1 != v0) { goto IMP_Encoder_YuvEncode0x420; }

    /* fragment 59: StackAccess */
    v0 = local_a0;
    *(uint32_t *)((char *)v0 + 4) = v1;

IMP_Encoder_YuvEncode0x438:
    /* fragment 60: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27468);
    goto IMP_Encoder_YuvEncode0x248;

IMP_Encoder_YuvEncode0x440:
    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 23100;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27792;
    local_18 = v1;
    v1 = 9282;

IMP_Encoder_YuvEncode0x46c:
    /* fragment 63: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 64: Arithmetic */
    v0 = 2147745792;

    /* fragment 65: Branch */
    v0 = v0 + 8192;
    goto IMP_Encoder_YuvEncode0x10c;

IMP_Encoder_YuvEncode0x4a0:
    /* fragment 66: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22808;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27792;
    local_14 = 9323;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 68: Arithmetic */
    v0 = 2147745792;

    /* fragment 69: Branch */
    v0 = v0 + 2;
    goto IMP_Encoder_YuvEncode0x10c;

IMP_Encoder_YuvEncode0x500:
    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 71: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22940;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27792;
    local_18 = v1;

    /* fragment 72: Branch */
    v1 = 9233;
    goto IMP_Encoder_YuvEncode0x46c;

IMP_Encoder_YuvEncode0x534:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 23132;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27792;
    local_18 = v1;

    /* fragment 75: Branch */
    v1 = 9304;
    goto IMP_Encoder_YuvEncode0x46c;

IMP_Encoder_YuvEncode0x568:
    /* fragment 76: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 77: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 23024;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27792;
    local_18 = v1;

    /* fragment 78: Branch */
    v1 = 9253;
    goto IMP_Encoder_YuvEncode0x46c;

IMP_Encoder_YuvEncode0x59c:
    /* fragment 79: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 23180;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27792;
    local_18 = v1;

    /* fragment 81: Branch */
    v1 = 9319;
    goto IMP_Encoder_YuvEncode0x46c;

IMP_Encoder_YuvEncode0x5d0:
    /* fragment 82: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 23072;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27792;
    local_18 = v1;

    /* fragment 84: Branch */
    v1 = 9268;
    goto IMP_Encoder_YuvEncode0x46c;

IMP_Encoder_YuvEncode0x600:
    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 23152;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27792;
    local_18 = v1;
    v1 = 9310;

IMP_Encoder_YuvEncode0x630:
    /* fragment 87: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 88: Arithmetic */
    v0 = 2147745792;

    /* fragment 89: Branch */
    v0 = v0 + 1024;
    goto IMP_Encoder_YuvEncode0x10c;

IMP_Encoder_YuvEncode0x664:
    /* fragment 90: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22912;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27792;
    local_14 = 9217;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 92: Arithmetic */
    v0 = 2147745792;

    /* fragment 93: Branch */
    v0 = v0 + 16;
    goto IMP_Encoder_YuvEncode0x10c;

IMP_Encoder_YuvEncode0x6c8:
    /* fragment 94: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 95: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 23044;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27792;
    local_18 = v1;

    /* fragment 96: Branch */
    v1 = 9259;
    goto IMP_Encoder_YuvEncode0x630;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
