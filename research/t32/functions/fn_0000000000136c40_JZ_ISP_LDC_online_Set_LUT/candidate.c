
int64_t JZ_ISP_LDC_online_Set_LUT(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_50 = 0;
    uint32_t local_58 = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd2e60;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_6c = s1;
    s1 = *(uint32_t *)((char *)v0 + 21204);
    local_58 = gp;
    local_84 = ra;
    v0 = *(uint32_t *)((char *)s1 + 0);
    local_80 = s6;
    local_7c = s5;
    local_78 = s4;
    local_74 = s3;
    local_70 = s2;
    local_68 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto JZ_ISP_LDC_online_Set_LUT0x438; }

    /* fragment 3: Arithmetic */
    v0 = a0 + 10;
    v0 = v0 << 2;
    v0 = s1 + v0;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 3;

    /* fragment 5: Branch */
    s2 = a0;
    if (v0 != 0) { goto JZ_ISP_LDC_online_Set_LUT0x4c0; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29764);
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 7: Branch */
    if (v0 != 0) { goto JZ_ISP_LDC_online_Set_LUT0x56c; }

    /* fragment 8: Branch */
    s0 = a1;
    if (a1 == 0) { goto JZ_ISP_LDC_online_Set_LUT0x5f4; }

    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)a1 + 0);
    v0 = 4092329984;
    v0 = v0 | 34311;
    v0 = a0 + v0;
    v0 = v0 < 2;

    /* fragment 10: Branch */
    s5 = s2 << 5;
    if (v0 == 0) { goto JZ_ISP_LDC_online_Set_LUT0x2e0; }

    /* fragment 11: Arithmetic */
    s4 = s2 << 8;
    s3 = s5 + s4;
    v0 = 65536;
    s3 = s1 + s3;
    s3 = v0 + s3;

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + -932);
    v1 = 2;

    /* fragment 13: Branch */
    int _bc_v0_13 = v0 == v1;
    v1 = 4;
    if (_bc_v0_13) { goto JZ_ISP_LDC_online_Set_LUT0x104; }

    /* fragment 14: Branch */
    if (v0 != v1) { goto JZ_ISP_LDC_online_Set_LUT0x38c; }

JZ_ISP_LDC_online_Set_LUT0xc4:
    /* fragment 15: ConstantLoad */
    v0 = 0xc130000;

JZ_ISP_LDC_online_Set_LUT0xc8:
    /* fragment 16: Arithmetic */
    v1 = v0 + 31225;

    /* fragment 17: Branch */
    int _bc_a0_17 = a0 == v1;
    v1 = v0 + 31226;
    if (_bc_a0_17) { goto JZ_ISP_LDC_online_Set_LUT0x218; }

    /* fragment 18: Branch */
    v0 = 0;
    if (a0 == v1) { goto JZ_ISP_LDC_online_Set_LUT0x148; }

JZ_ISP_LDC_online_Set_LUT0xdc:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_LDC_online_Set_LUT0x104:
    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + -752);

    /* fragment 21: Branch */
    int _bc_v0_21 = v0 != 0;
    v0 = 202571776;
    if (_bc_v0_21) { goto JZ_ISP_LDC_online_Set_LUT0xc8; }

    /* fragment 22: CallSetup */
    s6 = 1;
    local_64 = s6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 36), 3221487616 + 21692, &local_60); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_58;
    if (v0 != 0) { goto JZ_ISP_LDC_online_Set_LUT0x6a0; }

    /* fragment 24: MemoryAccess */
    *(uint32_t *)((char *)s3 + -752) = s6;

    /* fragment 25: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 0);
    goto JZ_ISP_LDC_online_Set_LUT0xc4;

JZ_ISP_LDC_online_Set_LUT0x148:
    /* fragment 26: Arithmetic */
    v0 = s0 + 24;
    v1 = (uintptr_t)&local_10;
    a0 = s0 + 72;

JZ_ISP_LDC_online_Set_LUT0x154:
    /* fragment 27: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a1 = *(uint32_t *)((char *)v0 + 12);
    a3 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 4) = t0;
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 28: Branch */
    v1 = v1 + 16;
    if (v0 != a0) { goto JZ_ISP_LDC_online_Set_LUT0x154; }

    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateLut_v2)(s2); /* jalr target resolved by relocation */

    /* fragment 30: Arithmetic */
    v0 = s5 + s4;
    v1 = 64792;
    v0 = v0 + v1;
    v0 = s1 + v0;
    a3 = s0 + 96;

JZ_ISP_LDC_online_Set_LUT0x1ac:
    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136dec:	8a060003 	lwl	a2,3(s0) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136df0:	8a050007 	lwl	a1,7(s0) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136df4:	8a04000b 	lwl	a0,11(s0) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136df8:	8a03000f 	lwl	v1,15(s0) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136dfc:	9a060000 	lwr	a2,0(s0) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e00:	9a050004 	lwr	a1,4(s0) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e04:	9a03000c 	lwr	v1,12(s0) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e08:	9a040008 	lwr	a0,8(s0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e0c:	a8460003 	swl	a2,3(v0) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e10:	b8460000 	swr	a2,0(v0) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e14:	a8450007 	swl	a1,7(v0) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e18:	b8450004 	swr	a1,4(v0) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e1c:	a844000b 	swl	a0,11(v0) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e20:	b8440008 	swr	a0,8(v0) */

    /* fragment 45: Arithmetic */
    s0 = s0 + 16;

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e28:	a843000f 	swl	v1,15(v0) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e2c:	b843000c 	swr	v1,12(v0) */

    /* fragment 48: Branch */
    v0 = v0 + 16;
    if (s0 != a3) { goto JZ_ISP_LDC_online_Set_LUT0x1ac; }

    /* fragment 49: Arithmetic */
    s4 = s5 + s4;

JZ_ISP_LDC_online_Set_LUT0x1fc:
    /* fragment 50: Arithmetic */
    v0 = 65536;
    s1 = s1 + s4;
    s1 = v0 + s1;
    v0 = 1;

    /* fragment 51: MemoryAccess */
    *(uint32_t *)((char *)s1 + -748) = v0;

    /* fragment 52: Branch */
    v0 = 0;
    goto JZ_ISP_LDC_online_Set_LUT0xdc;

JZ_ISP_LDC_online_Set_LUT0x218:
    /* fragment 53: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 88);

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e5c:	d60e0050 	ldc1	$f14,80(s0) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136e60:	d60c0048 	ldc1	$f12,72(s0) */

    /* fragment 56: CallSetup */
    local_50 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_ISP_LDC_OnlineCteateLut_isra_1)(s2); /* jalr target resolved by relocation */

    /* fragment 57: Arithmetic */
    v0 = s5 + s4;
    v1 = 64792;
    v0 = v0 + v1;
    v0 = s1 + v0;
    a3 = s0 + 96;

JZ_ISP_LDC_online_Set_LUT0x28c:
    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136ecc:	8a060003 	lwl	a2,3(s0) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136ed0:	8a050007 	lwl	a1,7(s0) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136ed4:	8a04000b 	lwl	a0,11(s0) */

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136ed8:	8a03000f 	lwl	v1,15(s0) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136edc:	9a060000 	lwr	a2,0(s0) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136ee0:	9a050004 	lwr	a1,4(s0) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136ee4:	9a03000c 	lwr	v1,12(s0) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136ee8:	9a040008 	lwr	a0,8(s0) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136eec:	a8460003 	swl	a2,3(v0) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136ef0:	b8460000 	swr	a2,0(v0) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136ef4:	a8450007 	swl	a1,7(v0) */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136ef8:	b8450004 	swr	a1,4(v0) */

    /* fragment 70: Unknown */
    /* unmatched fragment 70 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136efc:	a844000b 	swl	a0,11(v0) */

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136f00:	b8440008 	swr	a0,8(v0) */

    /* fragment 72: Arithmetic */
    s0 = s0 + 16;

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136f08:	a843000f 	swl	v1,15(v0) */

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: 136f0c:	b843000c 	swr	v1,12(v0) */

    /* fragment 75: Branch */
    v0 = v0 + 16;
    if (s0 != a3) { goto JZ_ISP_LDC_online_Set_LUT0x28c; }

    /* fragment 76: Branch */
    s4 = s5 + s4;
    goto JZ_ISP_LDC_online_Set_LUT0x1fc;

JZ_ISP_LDC_online_Set_LUT0x2e0:
    /* fragment 77: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 7160;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_58;
    local_28 = 4099;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_58;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 21620;

JZ_ISP_LDC_online_Set_LUT0x364:
    /* fragment 81: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 82: Branch */
    v0 = -4093;
    goto JZ_ISP_LDC_online_Set_LUT0xdc;

JZ_ISP_LDC_online_Set_LUT0x38c:
    /* fragment 83: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 7185;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31456;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 87: Branch */
    v0 = -4087;
    goto JZ_ISP_LDC_online_Set_LUT0xdc;

JZ_ISP_LDC_online_Set_LUT0x438:
    /* fragment 88: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 7136;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_58;
    local_28 = 4099;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: StackAccess */
    gp = local_58;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 92: Branch */
    v1 = v1 - 21816;
    goto JZ_ISP_LDC_online_Set_LUT0x364;

JZ_ISP_LDC_online_Set_LUT0x4c0:
    /* fragment 93: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 7146;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_58;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 21956;

JZ_ISP_LDC_online_Set_LUT0x544:
    /* fragment 97: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 98: Branch */
    v0 = -4087;
    goto JZ_ISP_LDC_online_Set_LUT0xdc;

JZ_ISP_LDC_online_Set_LUT0x56c:
    /* fragment 99: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 7150;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 102: StackAccess */
    gp = local_58;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 103: Branch */
    v1 = v1 + 31456;
    goto JZ_ISP_LDC_online_Set_LUT0x544;

JZ_ISP_LDC_online_Set_LUT0x5f4:
    /* fragment 104: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 7155;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 105: CallSetup */
    gp = local_58;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 106: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 107: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 21644;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 108: Branch */
    v0 = -4092;
    goto JZ_ISP_LDC_online_Set_LUT0xdc;

JZ_ISP_LDC_online_Set_LUT0x6a0:
    /* fragment 109: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 7170;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_58;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21356;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 111: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 112: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 21792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 113: Branch */
    v0 = -4095;
    goto JZ_ISP_LDC_online_Set_LUT0xdc;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
