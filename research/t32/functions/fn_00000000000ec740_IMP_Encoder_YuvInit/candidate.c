
int64_t IMP_Encoder_YuvInit(uintptr_t a0, uint32_t a1, uint32_t a2, uintptr_t a3)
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
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1179648;
    gp = gp - 11424;
    gp = gp + t9;
    local_28 = gp;
    s1 = a0;
    s2 = a1;
    s3 = a2;
    s4 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(92, 1); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Encoder_YuvInit0x6d0; }

    /* fragment 2: Arithmetic */
    s0 = v0;
    v1 = s0;
    v0 = s4;
    t0 = s4 + 80;

IMP_Encoder_YuvInit0x6c:
    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: ec7ac:	88470003 	lwl	a3,3(v0) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: ec7b0:	88460007 	lwl	a2,7(v0) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: ec7b4:	8845000b 	lwl	a1,11(v0) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: ec7b8:	8844000f 	lwl	a0,15(v0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: ec7bc:	98470000 	lwr	a3,0(v0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: ec7c0:	98460004 	lwr	a2,4(v0) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: ec7c4:	98450008 	lwr	a1,8(v0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: ec7c8:	9844000c 	lwr	a0,12(v0) */

    /* fragment 11: Arithmetic */
    v0 = v0 + 16;

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 4) = a2;
    *(uint32_t *)((char *)v1 + 8) = a1;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 13: Branch */
    v1 = v1 + 16;
    if (v0 != t0) { goto IMP_Encoder_YuvInit0x6c; }

    /* fragment 14: MemoryAccess */
    s6 = *(uint32_t *)((char *)s4 + 0);
    s5 = 1;

    /* fragment 15: Branch */
    v0 = 2;
    if (s6 == s5) { goto IMP_Encoder_YuvInit0x34c; }

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (s6 != v0) { goto IMP_Encoder_YuvInit0x56c; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(888, 1); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 84) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_param_default)(v0); /* jalr target resolved by relocation */

    /* fragment 19: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)s0 + 84);
    v1 = -1;
    a1 = 7;
    *(uint32_t *)((char *)v0 + 0) = v1;
    v0 = *(uint32_t *)((char *)gp + -32636);
    a0 = *(uint32_t *)((char *)s0 + 84);
    v1 = *(uint32_t *)((char *)v0 + 20760);
    v0 = 6;
    *(uint32_t *)((char *)a0 + 4) = v0;
    a0 = *(uint32_t *)((char *)s0 + 84);
    v0 = s2 & 15;
    *(uint8_t *)((char *)a0 + 8) = s5;
    a0 = *(uint32_t *)((char *)s0 + 84);
    *(uint8_t *)((char *)a0 + 9) = 0;
    a0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)a0 + 12) = s5;
    a0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)a0 + 16) = s5;
    a0 = *(uint32_t *)((char *)s0 + 84);

    /* fragment 20: Branch */
    *(uint8_t *)((char *)a0 + 688) = 0;
    if (v0 != 0) { goto IMP_Encoder_YuvInit0x5fc; }

    /* fragment 21: Arithmetic */
    v0 = s3 & 1;

    /* fragment 22: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -27292);
    if (v0 != 0) { goto IMP_Encoder_YuvInit0x5fc; }

    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 84);
    t0 = 4;
    *(uint32_t *)((char *)v0 + 44) = s2;
    *(uint32_t *)((char *)v0 + 52) = s2;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 48) = s3;
    *(uint32_t *)((char *)v0 + 56) = s3;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 864) = a0;
    a0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)s0 + 84);
    a3 = *(uint32_t *)((char *)a0 + 2284);
    a0 = *(uint32_t *)((char *)gp + -28612);
    *(uint32_t *)((char *)v0 + 868) = a0;
    a0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)s0 + 84);
    a2 = *(uint32_t *)((char *)a0 + 2276);
    a0 = *(uint32_t *)((char *)gp + -27220);
    *(uint32_t *)((char *)v0 + 872) = a0;
    a0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)s0 + 84);
    a1 = *(uint8_t *)((char *)a0 + 2288);
    a0 = *(uint32_t *)((char *)gp + -30760);
    *(uint32_t *)((char *)v0 + 876) = a0;
    v0 = *(uint32_t *)((char *)s0 + 84);
    a0 = *(uint32_t *)((char *)gp + -32740);
    *(uint32_t *)((char *)v0 + 40) = t0;
    v0 = *(uint32_t *)((char *)s0 + 84);
    a0 = *(uint32_t *)((char *)a0 + 2280);
    *(uint32_t *)((char *)v0 + 716) = a3;

    /* fragment 24: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 720) = a2;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint8_t *)((char *)v0 + 835) = a1;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 836) = a0;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint8_t *)((char *)v0 + 829) = s5;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint16_t *)((char *)v0 + 840) = s2;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint16_t *)((char *)v0 + 842) = s3;

    /* fragment 25: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 84);
    if (v1 != 0) { goto IMP_Encoder_YuvInit0x344; }

    /* fragment 26: CallSetup */
    *(uint8_t *)((char *)v0 + 831) = 0;

IMP_Encoder_YuvInit0x1fc:
    /* fragment 27: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(s0) + 84)) + 724) = (0 < (*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 20140)));
    t9 = t9 + 14660;
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(s0) + 84)) + 860) = (0 < (*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 20136)));
    v0 = (uintptr_t)IMP_Encoder_YuvCheckParam(s0, s4);

    /* fragment 28: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Encoder_YuvInit0x630; }

    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_init)(*(uint32_t *)((char *)(s0) + 84)); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_28;

    /* fragment 31: Branch */
    int _bc_v0_31 = v0 == 0;
    *(uint32_t *)((char *)s0 + 80) = v0;
    if (_bc_v0_31) { goto IMP_Encoder_YuvInit0x734; }

    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(560, 1); /* jalr target resolved by relocation */

    /* fragment 33: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 84);
    gp = local_28;
    *(uint32_t *)((char *)s0 + 88) = v0;
    v1 = *(uint32_t *)((char *)a1 + 56);
    a0 = *(uint32_t *)((char *)a1 + 52);
    a2 = *(uint32_t *)((char *)a1 + 40);
    v1 = v1 + 15;
    a1 = -16;
    v1 = v1 & a1;
    a0 = a0 + 15;
    a0 = a0 & a1;
    *(uint32_t *)((char *)v0 + 36) = a2;
    a1 = v1 >> 1;
    a2 = 2;
    *(uint32_t *)((char *)v0 + 40) = a2;
    *(uint32_t *)((char *)v0 + 48) = a0;
    *(uint32_t *)((char *)v0 + 44) = a0;
    *(uint32_t *)((char *)v0 + 60) = v1;
    *(uint32_t *)((char *)v0 + 64) = a1;
    *(uint32_t *)((char *)v0 + 108) = 0;

IMP_Encoder_YuvInit0x2b8:
    /* fragment 34: CallSetup */
    *(uint32_t *)((char *)s1 + 0) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_28;
    local_24 = 9131;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27908;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27908;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22840;
    local_14 = 9131;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 36: Arithmetic */
    v0 = 0;

IMP_Encoder_YuvInit0x31c:
    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_YuvInit0x344:
    /* fragment 38: Branch */
    *(uint8_t *)((char *)v0 + 831) = s5;
    goto IMP_Encoder_YuvInit0x1fc;

IMP_Encoder_YuvInit0x34c:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(864, 1); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 84) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_param_default)(v0); /* jalr target resolved by relocation */

    /* fragment 41: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)s0 + 84);
    v1 = -1;
    a2 = 7;
    *(uint32_t *)((char *)v0 + 0) = v1;
    v0 = *(uint32_t *)((char *)gp + -32636);
    a1 = *(uint32_t *)((char *)s0 + 84);
    a0 = *(uint32_t *)((char *)v0 + 20760);
    v0 = 6;
    *(uint32_t *)((char *)a1 + 4) = v0;
    a1 = *(uint32_t *)((char *)s0 + 84);
    v0 = s2 & 15;
    *(uint32_t *)((char *)a1 + 32) = 0;
    a1 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)a1 + 40) = s6;
    a1 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)a1 + 24) = 0;
    a1 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)a1 + 36) = v1;
    v1 = *(uint32_t *)((char *)s0 + 84);
    a1 = 77;

    /* fragment 42: Branch */
    *(uint32_t *)((char *)v1 + 72) = a1;
    if (v0 != 0) { goto IMP_Encoder_YuvInit0x69c; }

    /* fragment 43: Arithmetic */
    v0 = s3 & 1;

    /* fragment 44: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -28612);
    if (v0 != 0) { goto IMP_Encoder_YuvInit0x69c; }

    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 84);
    v1 = *(uint32_t *)((char *)gp + -27292);
    *(uint32_t *)((char *)v0 + 60) = s2;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 64) = s3;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 708) = v1;
    v0 = *(uint32_t *)((char *)s0 + 84);
    v1 = *(uint32_t *)((char *)gp + -32740);
    *(uint32_t *)((char *)v0 + 712) = a1;
    v0 = *(uint32_t *)((char *)s0 + 84);
    a1 = *(uint32_t *)((char *)gp + -27220);
    v1 = *(uint32_t *)((char *)v1 + 2284);
    *(uint32_t *)((char *)v0 + 716) = a1;
    v0 = *(uint32_t *)((char *)s0 + 84);
    a1 = *(uint32_t *)((char *)gp + -30760);
    *(uint32_t *)((char *)v0 + 720) = a1;
    v0 = *(uint32_t *)((char *)s0 + 84);
    a1 = 4;
    *(uint32_t *)((char *)v0 + 8) = 0;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 12) = s6;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 20) = s6;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 52) = s6;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 68) = a1;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 724) = 0;

    /* fragment 46: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 728) = 0;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 732) = 0;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 736) = 0;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint32_t *)((char *)v0 + 740) = v1;
    v1 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)s0 + 84);
    a2 = *(uint32_t *)((char *)v1 + 2276);
    v1 = *(uint32_t *)((char *)gp + -32740);
    *(uint32_t *)((char *)v0 + 744) = a2;
    v0 = *(uint32_t *)((char *)s0 + 84);
    a1 = *(uint8_t *)((char *)v1 + 2288);
    v1 = *(uint32_t *)((char *)gp + -32740);
    *(uint8_t *)((char *)v0 + 836) = a1;
    v0 = *(uint32_t *)((char *)s0 + 84);
    v1 = *(uint32_t *)((char *)v1 + 2280);
    *(uint32_t *)((char *)v0 + 840) = v1;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint16_t *)((char *)v0 + 856) = s2;
    v0 = *(uint32_t *)((char *)s0 + 84);
    *(uint16_t *)((char *)v0 + 858) = s3;

    /* fragment 47: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 84);
    if (a0 != 0) { goto IMP_Encoder_YuvInit0x5f4; }

    /* fragment 48: CallSetup */
    *(uint32_t *)((char *)v0 + 56) = 0;

IMP_Encoder_YuvInit0x4c0:
    /* fragment 49: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 14660;
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(s0) + 84)) + 604) = (0 < (*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 20140)));
    v0 = (uintptr_t)IMP_Encoder_YuvCheckParam(s0, s4);

    /* fragment 50: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Encoder_YuvInit0x798; }

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_init)(*(uint32_t *)((char *)(s0) + 84)); /* jalr target resolved by relocation */

    /* fragment 52: StackAccess */
    gp = local_28;

    /* fragment 53: Branch */
    int _bc_v0_53 = v0 == 0;
    *(uint32_t *)((char *)s0 + 80) = v0;
    if (_bc_v0_53) { goto IMP_Encoder_YuvInit0x7b4; }

    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(624, 1); /* jalr target resolved by relocation */

    /* fragment 55: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 84);
    gp = local_28;
    *(uint32_t *)((char *)s0 + 88) = v0;
    v1 = *(uint32_t *)((char *)a1 + 64);
    a0 = *(uint32_t *)((char *)a1 + 60);
    a2 = *(uint32_t *)((char *)a1 + 68);
    v1 = v1 + 15;
    a1 = -16;
    v1 = v1 & a1;
    a0 = a0 + 15;
    a0 = a0 & a1;
    *(uint32_t *)((char *)v0 + 40) = a2;
    a1 = (int32_t)v1 >> 1;
    a2 = 2;
    *(uint32_t *)((char *)v0 + 44) = a2;
    *(uint32_t *)((char *)v0 + 52) = a0;
    *(uint32_t *)((char *)v0 + 48) = a0;
    *(uint32_t *)((char *)v0 + 64) = v1;
    *(uint32_t *)((char *)v0 + 68) = a1;

    /* fragment 56: Branch */
    *(uint32_t *)((char *)v0 + 112) = 0;
    goto IMP_Encoder_YuvInit0x2b8;

IMP_Encoder_YuvInit0x56c:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22808;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27908;
    local_18 = v1;
    v1 = 9126;

IMP_Encoder_YuvInit0x59c:
    /* fragment 59: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 60: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 61: Arithmetic */
    v0 = 2147745792;

    /* fragment 62: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 63: Arithmetic */
    v0 = v0 + 2;

    /* fragment 64: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_YuvInit0x5f4:
    /* fragment 65: Branch */
    *(uint32_t *)((char *)v0 + 56) = s6;
    goto IMP_Encoder_YuvInit0x4c0;

IMP_Encoder_YuvInit0x5fc:
    /* fragment 66: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22708;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27908;
    local_18 = v1;

    /* fragment 68: Branch */
    v1 = 9076;
    goto IMP_Encoder_YuvInit0x59c;

IMP_Encoder_YuvInit0x630:
    /* fragment 69: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_28;
    a1 = 9107;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_Encoder_YuvInit0x648:
    /* fragment 71: CallSetup */
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27908;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27908;
    local_24 = a1;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22772;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 72: Arithmetic */
    v0 = 2147745792;

    /* fragment 73: Branch */
    v0 = v0 + 2;
    goto IMP_Encoder_YuvInit0x31c;

IMP_Encoder_YuvInit0x69c:
    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22708;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27908;
    local_18 = v1;

    /* fragment 76: Branch */
    v1 = 9006;
    goto IMP_Encoder_YuvInit0x59c;

IMP_Encoder_YuvInit0x6d0:
    /* fragment 77: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22684;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27908;
    local_14 = 8984;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 79: Arithmetic */
    v0 = 2147745792;

    /* fragment 80: Branch */
    v0 = v0 + 256;
    goto IMP_Encoder_YuvInit0x31c;

IMP_Encoder_YuvInit0x734:
    /* fragment 81: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 12912;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27908;
    local_18 = v1;
    v1 = 9113;

IMP_Encoder_YuvInit0x764:
    /* fragment 83: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 84: Arithmetic */
    v0 = 2147745792;

    /* fragment 85: Branch */
    v0 = v0 | 32768;
    goto IMP_Encoder_YuvInit0x31c;

IMP_Encoder_YuvInit0x798:
    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 87: StackAccess */
    gp = local_28;
    a1 = 9042;

    /* fragment 88: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_Encoder_YuvInit0x648;

IMP_Encoder_YuvInit0x7b4:
    /* fragment 89: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 90: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 12816;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27908;
    local_18 = v1;

    /* fragment 91: Branch */
    v1 = 9048;
    goto IMP_Encoder_YuvInit0x764;

IMP_Encoder_YuvCheckParam:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
