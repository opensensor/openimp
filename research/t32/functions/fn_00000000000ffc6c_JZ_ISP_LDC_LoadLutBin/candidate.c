
int64_t JZ_ISP_LDC_LoadLutBin(uint32_t a0)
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
    uint32_t local_90 = 0;
    uint32_t local_a0 = 0;
    uint32_t local_f8 = 0;
    uint32_t local_100 = 0;
    uint32_t local_110 = 0;
    uint32_t local_114 = 0;
    uint32_t local_118 = 0;
    uint32_t local_120 = 0;
    uint32_t local_124 = 0;
    uint32_t local_128 = 0;
    uint32_t local_12c = 0;
    uint32_t local_130 = 0;
    uint32_t local_134 = 0;
    uint32_t local_138 = 0;
    uint32_t local_13c = 0;
    uint32_t local_140 = 0;
    uint32_t local_144 = 0;
    uint32_t a1 = 0;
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
    uintptr_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x109e34;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_124 = s1;
    s1 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_144 = ra;
    local_140 = s8;
    local_13c = s7;
    local_138 = s6;
    local_134 = s5;
    local_130 = s4;
    local_12c = s3;
    local_128 = s2;
    local_120 = s0;
    local_110 = 0;
    local_114 = 0;

    /* fragment 2: Branch */
    local_118 = 0;
    if (s1 == 0) { goto JZ_ISP_LDC_LoadLutBin0x6c8; }

    /* fragment 3: Arithmetic */
    s4 = a0;

    /* fragment 4: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 680);

    /* fragment 5: Branch */
    s0 = s4 << 5;
    if (a0 < 0) { goto JZ_ISP_LDC_LoadLutBin0x618; }

    /* fragment 6: Arithmetic */
    s6 = s4 << 8;
    v0 = s0 + s6;
    v1 = s1 + v0;
    v0 = 65536;
    v0 = v0 + v1;

    /* fragment 7: MemoryAccess */
    a1 = *(uint16_t *)((char *)v0 + -910);
    v1 = 1;

    /* fragment 8: Branch */
    if (a1 == v1) { goto JZ_ISP_LDC_LoadLutBin0x230; }

    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + -896);
    a1 = *(uint32_t *)((char *)v0 + -908);

    /* fragment 10: Branch */
    if (a1 == v1) { goto JZ_ISP_LDC_LoadLutBin0x238; }

JZ_ISP_LDC_LoadLutBin0x98:
    /* fragment 11: CallSetup */
    *(uint32_t *)((char *)v0 + -908) = v1;

JZ_ISP_LDC_LoadLutBin0x9c:
    /* fragment 12: CallSetup */
    s8 = s0 + s6;
    s3 = 65536;
    s3 = s3 + (s1 + s8);
    local_10 = a0;
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, *(uint32_t *)((char *)(s3) + -900), 3, 1); /* jalr target resolved by relocation */

    /* fragment 13: Arithmetic */
    s5 = v0;
    v0 = -1;

    /* fragment 14: Branch */
    gp = local_30;
    if (s5 == v0) { goto JZ_ISP_LDC_LoadLutBin0x498; }

    /* fragment 15: CallSetup */
    s7 = 64656;
    s7 = s8 + s7;
    s7 = s1 + s7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s7, (*(uint32_t *)((char *)(gp) + -32716)) + 31232); /* jalr target resolved by relocation */

    /* fragment 16: Arithmetic */
    s2 = v0;

    /* fragment 17: Branch */
    gp = local_30;
    if (v0 == 0) { goto JZ_ISP_LDC_LoadLutBin0x550; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseek)(v0, 0, 2); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ftell)(s2); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_30;
    s7 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseek)(s2, 0, 0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s5, 1, *(uint32_t *)((char *)(s3) + -900), s2); /* jalr target resolved by relocation */

    /* fragment 22: MemoryAccess */
    a1 = *(uint32_t *)((char *)s3 + -900);

    /* fragment 23: Branch */
    gp = local_30;
    if (s7 == a1) { goto JZ_ISP_LDC_LoadLutBin0x244; }

    /* fragment 24: Arithmetic */
    v0 = a1 + 96;

    /* fragment 25: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32440);
    if (s7 == v0) { goto JZ_ISP_LDC_LoadLutBin0x348; }

JZ_ISP_LDC_LoadLutBin0x17c:
    /* fragment 26: CallSetup */
    v0 = 202571776;
    v0 = v0 + 31224;
    *(uint32_t *)((char *)s3 + -744) = v0;
    t9 = *(uint32_t *)((char *)gp + -28556);

JZ_ISP_LDC_LoadLutBin0x18c:
    /* fragment 27: CallSetup */
    s0 = s0 + s6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s2); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_30;
    s0 = s1 + s0;
    s0 = 65536 + s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(s5, *(uint32_t *)((char *)(s0) + -900)); /* jalr target resolved by relocation */

    /* fragment 29: MemoryAccess */
    v1 = *(uint16_t *)((char *)s0 + -910);
    v0 = 1;

    /* fragment 30: Branch */
    gp = local_30;
    if (v1 == v0) { goto JZ_ISP_LDC_LoadLutBin0x1fc; }

    /* fragment 31: CallSetup */
    local_114 = *(uint32_t *)((char *)(s0) + -908);
    local_118 = *(uint32_t *)((char *)(s0) + -904);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 36), 3221487616 + 21693, &local_110); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_30;
    if (v0 != 0) { goto JZ_ISP_LDC_LoadLutBin0x3e4; }

JZ_ISP_LDC_LoadLutBin0x1fc:
    /* fragment 33: Arithmetic */
    v0 = 0;

JZ_ISP_LDC_LoadLutBin0x200:
    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_LDC_LoadLutBin0x230:
    /* fragment 35: Branch */
    v1 = *(uint32_t *)((char *)(v0) + -896);
    goto JZ_ISP_LDC_LoadLutBin0x98;

JZ_ISP_LDC_LoadLutBin0x238:
    /* fragment 36: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + -892);

    /* fragment 37: Branch */
    *(uint32_t *)((char *)v0 + -908) = v1;
    goto JZ_ISP_LDC_LoadLutBin0x9c;

JZ_ISP_LDC_LoadLutBin0x244:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseek)(s2, 0, 0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    s3 = (uintptr_t)&local_100;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(&local_100, 16, 1, s2); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(&local_38, 104, 1, s2); /* jalr target resolved by relocation */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff00:	d7a00038 	ldc1	$f0,56(sp) */

    /* fragment 42: Arithmetic */
    v0 = 64792;
    s8 = s8 + v0;

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff0c:	f7a000b0 	sdc1	$f0,176(sp) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff10:	d7a00040 	ldc1	$f0,64(sp) */

    /* fragment 45: StackAccess */
    v0 = local_90;
    gp = local_30;

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff1c:	f7a000b8 	sdc1	$f0,184(sp) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff20:	d7a00048 	ldc1	$f0,72(sp) */

    /* fragment 48: StackAccess */
    local_f8 = v0;
    v0 = 202571776;

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff2c:	f7a000c0 	sdc1	$f0,192(sp) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff30:	d7a00050 	ldc1	$f0,80(sp) */

    /* fragment 51: Arithmetic */
    v0 = v0 + 31225;

    /* fragment 52: StackAccess */
    local_a0 = v0;

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff3c:	f7a000c8 	sdc1	$f0,200(sp) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff40:	d7a00058 	ldc1	$f0,88(sp) */

    /* fragment 55: Arithmetic */
    v0 = (uintptr_t)&local_a0;
    s8 = s1 + s8;

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff4c:	f7a000d0 	sdc1	$f0,208(sp) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff50:	d7a00060 	ldc1	$f0,96(sp) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff54:	f7a000d8 	sdc1	$f0,216(sp) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff58:	d7a00068 	ldc1	$f0,104(sp) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff5c:	f7a000e0 	sdc1	$f0,224(sp) */

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff60:	d7a00070 	ldc1	$f0,112(sp) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff64:	f7a000e8 	sdc1	$f0,232(sp) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff68:	d7a00078 	ldc1	$f0,120(sp) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff6c:	f7a000f0 	sdc1	$f0,240(sp) */

JZ_ISP_LDC_LoadLutBin0x304:
    /* fragment 65: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 0);
    a1 = *(uint32_t *)((char *)v0 + 4);
    a0 = *(uint32_t *)((char *)v0 + 8);
    v1 = *(uint32_t *)((char *)v0 + 12);

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff80:	abc60003 	swl	a2,3(s8) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff84:	bbc60000 	swr	a2,0(s8) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff88:	abc50007 	swl	a1,7(s8) */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff8c:	bbc50004 	swr	a1,4(s8) */

    /* fragment 70: Unknown */
    /* unmatched fragment 70 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff90:	abc4000b 	swl	a0,11(s8) */

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff94:	bbc40008 	swr	a0,8(s8) */

    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: fff98:	abc3000f 	swl	v1,15(s8) */

    /* fragment 73: Arithmetic */
    v0 = v0 + 16;

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: fffa0:	bbc3000c 	swr	v1,12(s8) */

    /* fragment 75: Branch */
    s8 = s8 + 16;
    if (v0 != s3) { goto JZ_ISP_LDC_LoadLutBin0x304; }

    /* fragment 76: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28556);
    goto JZ_ISP_LDC_LoadLutBin0x18c;

JZ_ISP_LDC_LoadLutBin0x348:
    /* fragment 77: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fseek)(s2); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    s7 = (uintptr_t)&local_a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(&local_a0, 1, 96, s2); /* jalr target resolved by relocation */

    /* fragment 79: ConstantLoad */
    v0 = 0xf3ec8607;

    /* fragment 80: StackAccess */
    v0 = local_a0;
    v0 = v0 + v1;
    v0 = v0 < 2;

    /* fragment 81: Branch */
    gp = local_30;
    if (v0 == 0) { goto JZ_ISP_LDC_LoadLutBin0x17c; }

    /* fragment 82: Arithmetic */
    v0 = 64792;
    v0 = s8 + v0;
    v0 = s1 + v0;
    a3 = (uintptr_t)&local_100;

JZ_ISP_LDC_LoadLutBin0x3a0:
    /* fragment 83: MemoryAccess */
    a2 = *(uint32_t *)((char *)s7 + 0);
    a1 = *(uint32_t *)((char *)s7 + 4);
    a0 = *(uint32_t *)((char *)s7 + 8);
    v1 = *(uint32_t *)((char *)s7 + 12);

    /* fragment 84: Unknown */
    /* unmatched fragment 84 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10001c:	a8460003 	swl	a2,3(v0) */

    /* fragment 85: Unknown */
    /* unmatched fragment 85 (Unknown): no deterministic matcher for Unknown */
    /* asm: 100020:	b8460000 	swr	a2,0(v0) */

    /* fragment 86: Unknown */
    /* unmatched fragment 86 (Unknown): no deterministic matcher for Unknown */
    /* asm: 100024:	a8450007 	swl	a1,7(v0) */

    /* fragment 87: Unknown */
    /* unmatched fragment 87 (Unknown): no deterministic matcher for Unknown */
    /* asm: 100028:	b8450004 	swr	a1,4(v0) */

    /* fragment 88: Unknown */
    /* unmatched fragment 88 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10002c:	a844000b 	swl	a0,11(v0) */

    /* fragment 89: Unknown */
    /* unmatched fragment 89 (Unknown): no deterministic matcher for Unknown */
    /* asm: 100030:	b8440008 	swr	a0,8(v0) */

    /* fragment 90: Unknown */
    /* unmatched fragment 90 (Unknown): no deterministic matcher for Unknown */
    /* asm: 100034:	a843000f 	swl	v1,15(v0) */

    /* fragment 91: Arithmetic */
    s7 = s7 + 16;

    /* fragment 92: Unknown */
    /* unmatched fragment 92 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10003c:	b843000c 	swr	v1,12(v0) */

    /* fragment 93: Branch */
    v0 = v0 + 16;
    if (s7 != a3) { goto JZ_ISP_LDC_LoadLutBin0x3a0; }

    /* fragment 94: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28556);
    goto JZ_ISP_LDC_LoadLutBin0x18c;

JZ_ISP_LDC_LoadLutBin0x3e4:
    /* fragment 95: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16780;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 97: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32660;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    v0 = -4095;
    goto JZ_ISP_LDC_LoadLutBin0x200;

JZ_ISP_LDC_LoadLutBin0x498:
    /* fragment 100: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6468;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16780;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 102: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 103: CallSetup */
    gp = local_30;
    local_20 = *(uint32_t *)((char *)(s3) + -908);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31840;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 104: Branch */
    v0 = -4087;
    goto JZ_ISP_LDC_LoadLutBin0x200;

JZ_ISP_LDC_LoadLutBin0x550:
    /* fragment 105: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(s5, *(uint32_t *)((char *)(s3) + -900)); /* jalr target resolved by relocation */

    /* fragment 106: CallSetup */
    gp = local_30;
    s2 = 6474;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 107: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16780;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 108: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 109: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31340;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 110: Branch */
    v0 = -4088;
    goto JZ_ISP_LDC_LoadLutBin0x200;

JZ_ISP_LDC_LoadLutBin0x618:
    /* fragment 111: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6453;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 112: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16780;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 113: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 114: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31588;

JZ_ISP_LDC_LoadLutBin0x6a0:
    /* fragment 115: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 116: Branch */
    v0 = -4088;
    goto JZ_ISP_LDC_LoadLutBin0x200;

JZ_ISP_LDC_LoadLutBin0x6c8:
    /* fragment 117: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6448;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 118: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16780;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 119: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 120: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 121: Branch */
    v1 = v1 + 32608;
    goto JZ_ISP_LDC_LoadLutBin0x6a0;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
