
int64_t IMP_DMIC_GetFrame(uint32_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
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
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x9b318;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_6c = ra;
    local_68 = s8;
    local_64 = s7;
    local_60 = s6;
    local_5c = s5;
    local_58 = s4;
    local_54 = s3;
    local_50 = s2;
    local_4c = s1;
    local_48 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 > 0) { goto IMP_DMIC_GetFrame0x3f0; }

    /* fragment 3: Branch */
    s7 = a1;
    if (a1 > 0) { goto IMP_DMIC_GetFrame0x47c; }

    /* fragment 4: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -31776);
    v0 = a0 << 9;
    s8 = a0 << 6;
    s0 = s8 + v0;
    v1 = s6 + s0;
    local_30 = v0;
    v0 = *(uint32_t *)((char *)v1 + 4);

    /* fragment 5: Branch */
    if (v0 == 0) { goto IMP_DMIC_GetFrame0x4b0; }

    /* fragment 6: Arithmetic */
    v0 = a1 << 3;
    a0 = a1 << 6;

    /* fragment 7: StackAccess */
    local_34 = v0;
    v0 = a0 - v0;
    v0 = v0 - a1;
    v0 = v0 << 3;
    s0 = v0 + s0;
    v0 = s6 + s0;
    v0 = *(uint32_t *)((char *)v0 + 132);

    /* fragment 8: Branch */
    local_38 = a0;
    if (v0 == 0) { goto IMP_DMIC_GetFrame0x548; }

    /* fragment 9: Arithmetic */
    s0 = s0 + 128;
    s1 = a2;

    /* fragment 10: Branch */
    s0 = s6 + s0;
    if (a2 == 0) { goto IMP_DMIC_GetFrame0x4e4; }

    /* fragment 11: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 28);
    v0 = 16;

    /* fragment 12: Branch */
    s4 = a3;
    if (a0 == v0) { goto IMP_DMIC_GetFrame0x364; }

    /* fragment 13: CallSetup */
    v0 = *(uint32_t *)((char *)v1 + 40);
    v0 = v0 << 2;
    local_44 = v0;

IMP_DMIC_GetFrame0xc8:
    /* fragment 14: CallSetup */
    v1 = local_34;
    v0 = local_38;
    v0 = v0 - v1;
    v1 = local_30;
    v0 = v0 - s7;
    v0 = v0 << 3;
    v1 = s8 + v1;
    v0 = v0 + v1;
    local_3c = v1;
    local_40 = v0;
    s3 = s6 + v0;

IMP_DMIC_GetFrame0xf4:
    /* fragment 15: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -31776);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_lock)(s0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)audio_buf_get_node)(*(uint32_t *)((char *)(s3) + 560), 1); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_28;
    if (s5 != 0) { goto IMP_DMIC_GetFrame0x180; }

    /* fragment 19: Branch */
    v0 = -1;
    if (s4 == 0) { goto IMP_DMIC_GetFrame0x16c; }

IMP_DMIC_GetFrame0x13c:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_GetFrame0x16c:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_polling_frame_wait)(s0); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_28;
    goto IMP_DMIC_GetFrame0xf4;

IMP_DMIC_GetFrame0x180:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)audio_buf_node_get_data)(s5); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    a2 = v0 + 20;

    /* fragment 25: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s3 + 192) = a2;
    a1 = v0;
    v1 = local_3c;
    v0 = *(uint32_t *)((char *)v0 + 16);
    v1 = s2 + v1;
    *(uint32_t *)((char *)s3 + 212) = v0;
    v0 = local_40;
    t0 = *(uint32_t *)((char *)a1 + 8);
    t1 = *(uint32_t *)((char *)a1 + 12);
    a3 = *(uint32_t *)((char *)v1 + 28);
    a0 = *(uint32_t *)((char *)v1 + 32);
    v0 = v0 + 184;
    *(uint32_t *)((char *)s3 + 200) = t0;
    *(uint32_t *)((char *)s3 + 204) = t1;
    *(uint32_t *)((char *)s3 + 184) = a3;
    *(uint32_t *)((char *)s3 + 188) = a0;
    s2 = s2 + v0;
    t4 = *(uint32_t *)((char *)s2 + 0);
    t3 = *(uint32_t *)((char *)s2 + 4);
    v0 = *(uint32_t *)((char *)s2 + 28);
    t0 = *(uint32_t *)((char *)s2 + 16);
    a3 = *(uint32_t *)((char *)s2 + 20);
    a0 = *(uint32_t *)((char *)s2 + 24);
    t1 = *(uint32_t *)((char *)s2 + 12);
    t2 = *(uint32_t *)((char *)s2 + 8);

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e980:	aa2c0003 	swl	t4,3(s1) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e984:	ba2c0000 	swr	t4,0(s1) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e988:	aa2b0007 	swl	t3,7(s1) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e98c:	ba2b0004 	swr	t3,4(s1) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e990:	aa2a000b 	swl	t2,11(s1) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e994:	ba2a0008 	swr	t2,8(s1) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e998:	aa29000f 	swl	t1,15(s1) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e99c:	ba29000c 	swr	t1,12(s1) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e9a0:	aa280013 	swl	t0,19(s1) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e9a4:	ba280010 	swr	t0,16(s1) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e9a8:	aa270017 	swl	a3,23(s1) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e9ac:	ba270014 	swr	a3,20(s1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e9b0:	aa24001b 	swl	a0,27(s1) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e9b4:	ba240018 	swr	a0,24(s1) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e9b8:	aa22001f 	swl	v0,31(s1) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16e9bc:	ba22001c 	swr	v0,28(s1) */

    /* fragment 42: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 28);
    v0 = 24;

    /* fragment 43: Branch */
    if (v1 == v0) { goto IMP_DMIC_GetFrame0x374; }

IMP_DMIC_GetFrame0x248:
    /* fragment 44: StackAccess */
    v0 = local_38;
    v1 = local_34;
    v1 = v0 - v1;
    v0 = local_30;
    v1 = v1 - s7;
    v1 = v1 << 3;
    s5 = s8 + v0;
    v1 = v1 + s5;
    s6 = s6 + v1;
    v0 = *(uint32_t *)((char *)s6 + 540);

    /* fragment 45: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -31776);
    if (v0 == 0) { goto IMP_DMIC_GetFrame0x13c; }

    /* fragment 46: Arithmetic */
    s5 = a0 + s5;

    /* fragment 47: MemoryAccess */
    a3 = *(uint32_t *)((char *)s5 + 44);
    v0 = local_44;
    t1 = *(uint32_t *)((char *)s5 + 28);
    t0 = *(uint32_t *)((char *)s5 + 32);
    t2 = a3 * v0;
    v1 = v1 + 216;
    v1 = a0 + v1;
    a0 = s1 + 32;
    v0 = 0;
    a2 = t2 + a2;
    *(uint32_t *)((char *)s6 + 224) = a2;
    a2 = *(uint32_t *)((char *)a1 + 16);

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16ea34:	00c7001a 	div	zero,a2,a3 */

    /* fragment 49: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 50: MemoryAccess */
    *(uint32_t *)((char *)s6 + 244) = a2;
    a2 = *(uint32_t *)((char *)a1 + 8);
    a3 = *(uint32_t *)((char *)a1 + 12);
    *(uint32_t *)((char *)s6 + 216) = t1;
    *(uint32_t *)((char *)s6 + 220) = t0;
    *(uint32_t *)((char *)s6 + 232) = a2;
    *(uint32_t *)((char *)s6 + 236) = a3;
    t3 = *(uint32_t *)((char *)v1 + 0);
    t2 = *(uint32_t *)((char *)v1 + 4);
    t1 = *(uint32_t *)((char *)v1 + 12);
    t0 = *(uint32_t *)((char *)v1 + 16);
    a3 = *(uint32_t *)((char *)v1 + 20);
    a2 = *(uint32_t *)((char *)v1 + 24);
    a1 = *(uint32_t *)((char *)v1 + 28);
    v1 = *(uint32_t *)((char *)v1 + 8);

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16ea7c:	a88b0003 	swl	t3,3(a0) */

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16ea80:	b88b0000 	swr	t3,0(a0) */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16ea84:	a88a0007 	swl	t2,7(a0) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16ea88:	b88a0004 	swr	t2,4(a0) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16ea8c:	a883000b 	swl	v1,11(a0) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16ea90:	b8830008 	swr	v1,8(a0) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16ea94:	a889000f 	swl	t1,15(a0) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16ea98:	b889000c 	swr	t1,12(a0) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16ea9c:	a8880013 	swl	t0,19(a0) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16eaa0:	b8880010 	swr	t0,16(a0) */

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16eaa4:	a8870017 	swl	a3,23(a0) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16eaa8:	b8870014 	swr	a3,20(a0) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16eaac:	a886001b 	swl	a2,27(a0) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16eab0:	b8860018 	swr	a2,24(a0) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16eab4:	a885001f 	swl	a1,31(a0) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16eab8:	b885001c 	swr	a1,28(a0) */

    /* fragment 67: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_GetFrame0x364:
    /* fragment 68: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 40);
    v0 = v0 << 1;

    /* fragment 69: Branch */
    local_44 = v0;
    goto IMP_DMIC_GetFrame0xc8;

IMP_DMIC_GetFrame0x374:
    /* fragment 70: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 28);
    v1 = v0 + 3;
    a0 = v0 < 0;
    v1 = (int32_t)v1 >> 2;

    /* fragment 71: Branch */
    v0 = 0;
    if (v1 <= 0) { goto IMP_DMIC_GetFrame0x3e0; }

    /* fragment 72: Arithmetic */
    a3 = 0;

IMP_DMIC_GetFrame0x394:
    /* fragment 73: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8);
    a0 = v0 << 2;
    v0 = v0 + 1;
    a0 = v1 + a0;
    t0 = *(uint8_t *)((char *)a0 + 0);
    v1 = v1 + a3;
    *(uint8_t *)((char *)v1 + 0) = t0;
    t0 = *(uint8_t *)((char *)a0 + 1);
    *(uint8_t *)((char *)v1 + 1) = t0;
    a0 = *(uint8_t *)((char *)a0 + 2);
    *(uint8_t *)((char *)v1 + 2) = a0;
    v1 = *(uint32_t *)((char *)s1 + 28);
    a0 = v1 < 0;
    t0 = v1 + 3;
    v1 = (int32_t)v1 >> 2;
    a0 = v0 < v1;

    /* fragment 74: Branch */
    a3 = a3 + 3;
    if (a0 != 0) { goto IMP_DMIC_GetFrame0x394; }

IMP_DMIC_GetFrame0x3e0:
    /* fragment 75: Arithmetic */
    v0 = v1 << 1;
    v1 = v0 + v1;

    /* fragment 76: Branch */
    *(uint32_t *)((char *)s1 + 28) = v1;
    goto IMP_DMIC_GetFrame0x248;

IMP_DMIC_GetFrame0x3f0:
    /* fragment 77: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19540;
    a0 = a0 + 16440;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 1824;

IMP_DMIC_GetFrame0x420:
    /* fragment 79: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 80: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 81: Arithmetic */
    v0 = -1;

    /* fragment 82: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_GetFrame0x47c:
    /* fragment 83: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 84: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19540;
    a0 = a0 + 17188;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 85: Branch */
    v1 = 1828;
    goto IMP_DMIC_GetFrame0x420;

IMP_DMIC_GetFrame0x4b0:
    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 87: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19540;
    a0 = a0 + 17460;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 88: Branch */
    v1 = 1832;
    goto IMP_DMIC_GetFrame0x420;

IMP_DMIC_GetFrame0x4e4:
    /* fragment 89: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_28;
    local_24 = 858;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 19524;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 19524;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 18780;
    local_14 = 858;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 91: Branch */
    v0 = -1;
    goto IMP_DMIC_GetFrame0x13c;

IMP_DMIC_GetFrame0x548:
    /* fragment 92: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 93: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19540;
    a0 = a0 + 17848;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 94: Branch */
    v1 = 1836;
    goto IMP_DMIC_GetFrame0x420;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
