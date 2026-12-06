
int64_t JZ_ISP_BinUpdate(uint32_t a0, uint32_t a1, uint32_t a2)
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
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t local_dd = 0;
    uint32_t local_e0 = 0;
    uint32_t local_e4 = 0;
    uint32_t local_e8 = 0;
    uint32_t local_ec = 0;
    uint32_t local_f0 = 0;
    uint32_t local_f4 = 0;
    uint32_t local_f8 = 0;
    uint32_t local_fc = 0;
    uint32_t local_100 = 0;
    uint32_t local_104 = 0;
    uint32_t local_108 = 0;
    uint32_t local_10c = 0;
    uint32_t local_110 = 0;
    uint32_t local_114 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x105a3c;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    v0 = a1 < 4;
    local_30 = gp;
    local_f0 = s0;
    local_dc = 0;
    local_114 = ra;
    local_110 = s8;
    local_10c = s7;
    local_108 = s6;
    local_104 = s5;
    local_100 = s4;
    local_fc = s3;
    local_f8 = s2;
    local_f4 = s1;
    s0 = *(uint32_t *)((char *)v1 + 21204);
    local_cc = 0;
    local_d0 = 0;
    local_d4 = 0;
    local_d8 = 0;

    /* fragment 2: Branch */
    local_dd = a0;
    if (v0 == 0) { goto JZ_ISP_BinUpdate0x6a8; }

    /* fragment 3: Arithmetic */
    s3 = a0 << 2;
    s6 = a0 << 4;
    v1 = s3 + s6;
    v0 = v1 << 4;
    v0 = v0 - v1;
    v0 = v0 + a0;
    v1 = a1 << 7;
    v0 = v0 << 2;
    v0 = v1 + v0;
    s1 = v0 + 1456;
    s1 = s0 + s1;

    /* fragment 4: MemoryAccess */
    v1 = *(uint8_t *)((char *)s1 + 8);
    local_e0 = a2;
    s2 = a0;
    s4 = a1;

    /* fragment 5: Branch */
    s1 = s1 + 8;
    if (v1 == 0) { goto JZ_ISP_BinUpdate0x3ac; }

JZ_ISP_BinUpdate0xa8:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s1, (*(uint32_t *)((char *)(gp) + -32716)) + 31232); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    s5 = v0;

    /* fragment 8: Branch */
    gp = local_30;
    if (v0 == 0) { goto JZ_ISP_BinUpdate0xa3c; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseeko)(v0, 0, 2); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ftello)(s5); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_30;
    s7 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)rewind)(s5); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    v1 = 1;

    /* fragment 13: Branch */
    gp = local_30;
    if (v0 == v1) { goto JZ_ISP_BinUpdate0x47c; }

    /* fragment 14: Arithmetic */
    t0 = 196608;

    /* fragment 15: Branch */
    s8 = t0 + 8192;
    if (v0 != 0) { goto JZ_ISP_BinUpdate0x8f0; }

JZ_ISP_BinUpdate0x11c:
    /* fragment 16: Arithmetic */
    v0 = s8 < s7;

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v0 != 0) { goto JZ_ISP_BinUpdate0x6b0; }

    /* fragment 18: CallSetup */
    s1 = s3 + s6;
    s1 = (s1 << 4) - s1;
    s1 = s1 + s2;
    s1 = s1 << 2;
    s1 = s0 + s1;
    s1 = s1 + 1976;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 1976); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 5740);
    gp = local_30;

    /* fragment 20: Branch */
    v0 = 0;
    if (v1 == 0) { goto JZ_ISP_BinUpdate0x488; }

JZ_ISP_BinUpdate0x15c:
    /* fragment 21: Arithmetic */
    a0 = s3 + s6;
    v1 = a0 << 4;
    v1 = v1 - a0;
    v1 = v1 + s2;
    v1 = v1 << 2;
    a0 = s0 + v1;

    /* fragment 22: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 932);

    /* fragment 23: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32696);
    if (a0 == 0) { goto JZ_ISP_BinUpdate0x3e8; }

    /* fragment 24: Arithmetic */
    v1 = (uintptr_t)&local_38;
    a0 = v1;

    /* fragment 25: StackAccess */
    local_e4 = v1;
    t1 = s0 + 5756;
    v1 = s0 + 5612;

JZ_ISP_BinUpdate0x194:
    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1041f8:	88680003 	lwl	t0,3(v1) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1041fc:	88670007 	lwl	a3,7(v1) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104200:	8866000b 	lwl	a2,11(v1) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104204:	8865000f 	lwl	a1,15(v1) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104208:	98680000 	lwr	t0,0(v1) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10420c:	98670004 	lwr	a3,4(v1) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104210:	98660008 	lwr	a2,8(v1) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104214:	9865000c 	lwr	a1,12(v1) */

    /* fragment 34: Arithmetic */
    v1 = v1 + 16;

    /* fragment 35: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = t0;
    *(uint32_t *)((char *)a0 + 4) = a3;
    *(uint32_t *)((char *)a0 + 8) = a2;
    *(uint32_t *)((char *)a0 + 12) = a1;

    /* fragment 36: Branch */
    a0 = a0 + 16;
    if (v1 != t1) { goto JZ_ISP_BinUpdate0x194; }

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104234:	88650003 	lwl	a1,3(v1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104238:	98650000 	lwr	a1,0(v1) */

    /* fragment 39: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = a1;

JZ_ISP_BinUpdate0x1dc:
    /* fragment 40: Branch */
    s8 = local_b8;
    if (v0 != 0) { goto JZ_ISP_BinUpdate0x76c; }

    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s8, 1, s7, s5); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s5); /* jalr target resolved by relocation */

    /* fragment 43: StackAccess */
    v0 = local_bc;
    gp = local_30;
    local_d0 = s7;
    local_cc = v0;
    v0 = local_e0;

    /* fragment 44: Branch */
    int _bc_v0_44 = v0 != 0;
    v0 = 2;
    if (_bc_v0_44) { goto JZ_ISP_BinUpdate0x30c; }

    /* fragment 45: Branch */
    int _bc_s4_45 = s4 == v0;
    v0 = 3;
    if (_bc_s4_45) { goto JZ_ISP_BinUpdate0x560; }

    /* fragment 46: Branch */
    v1 = 1;
    if (s4 == v0) { goto JZ_ISP_BinUpdate0x62c; }

    /* fragment 47: Branch */
    a0 = s3 + s6;
    if (s4 == v1) { goto JZ_ISP_BinUpdate0x5bc; }

    /* fragment 48: Arithmetic */
    v0 = a0 << 4;
    v0 = v0 - a0;
    v0 = v0 + s2;
    v0 = v0 << 2;
    v0 = s0 + v0;

    /* fragment 49: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 796);
    a0 = -3;
    v0 = v0 & a0;

    /* fragment 50: Branch */
    if (v0 == v1) { goto JZ_ISP_BinUpdate0x6a0; }

JZ_ISP_BinUpdate0x268:
    /* fragment 51: CallSetup */
    local_d8 = 0;
    local_d4 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21704, &local_cc); /* jalr target resolved by relocation */

    /* fragment 52: StackAccess */
    gp = local_30;

JZ_ISP_BinUpdate0x28c:
    /* fragment 53: Branch */
    v1 = s3 + s6;
    if (v0 != 0) { goto JZ_ISP_BinUpdate0x97c; }

    /* fragment 54: Arithmetic */
    v0 = v1 << 4;
    v0 = v0 - v1;
    v0 = v0 + s2;
    v0 = v0 << 2;
    v1 = s0 + v0;

    /* fragment 55: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 932);

    /* fragment 56: Branch */
    a0 = s0 + 5612;
    if (s8 != v1) { goto JZ_ISP_BinUpdate0x4ec; }

    /* fragment 57: Arithmetic */
    v0 = s0 + v0;
    v0 = v0 + 804;

JZ_ISP_BinUpdate0x2bc:
    /* fragment 58: StackAccess */
    v1 = local_e4;
    t0 = (uintptr_t)&local_c8;

JZ_ISP_BinUpdate0x2c4:
    /* fragment 59: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104338:	a8470003 	swl	a3,3(v0) */

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10433c:	b8470000 	swr	a3,0(v0) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104340:	a8460007 	swl	a2,7(v0) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104344:	b8460004 	swr	a2,4(v0) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104348:	a845000b 	swl	a1,11(v0) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10434c:	b8450008 	swr	a1,8(v0) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104350:	a844000f 	swl	a0,15(v0) */

    /* fragment 67: Arithmetic */
    v1 = v1 + 16;

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104358:	b844000c 	swr	a0,12(v0) */

    /* fragment 69: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto JZ_ISP_BinUpdate0x2c4; }

    /* fragment 70: CallSetup */
    v1 = *(uint32_t *)((char *)v1 + 0);

JZ_ISP_BinUpdate0x30c:
    /* fragment 71: CallSetup */
    s3 = s3 + s6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 72: StackAccess */
    gp = local_30;
    s6 = s3 << 4;
    s3 = s6 - s3;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s2 = s3 + s2;
    s2 = s2 << 2;
    s1 = *(uint32_t *)((char *)v0 + 21400);
    s0 = s0 + s2;

    /* fragment 73: Branch */
    *(uint32_t *)((char *)s0 + 796) = s4;
    if (s1 == 0) { goto JZ_ISP_BinUpdate0x378; }

    /* fragment 74: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 75: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto JZ_ISP_BinUpdate0x374; }

    /* fragment 76: CallSetup */
    s0 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 - 68, a1 - 16704); /* jalr target resolved by relocation */

    /* fragment 77: Arithmetic */
    s1 = v0;

    /* fragment 78: Branch */
    gp = local_30;
    if (v0 == 0) { goto JZ_ISP_BinUpdate0x4a8; }

JZ_ISP_BinUpdate0x374:
    /* fragment 79: Arithmetic */
    s1 = 0;

JZ_ISP_BinUpdate0x378:
    /* fragment 80: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 81: Arithmetic */
    v0 = s1;

    /* fragment 82: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_BinUpdate0x3ac:
    /* fragment 83: CallSetup */
    s5 = (s0 + v0) + 952;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((s0 + v0) + 952, 0); /* jalr target resolved by relocation */

    /* fragment 84: Branch */
    gp = local_30;
    if (v0 != 0) { goto JZ_ISP_BinUpdate0x840; }

    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s1, s5, 128); /* jalr target resolved by relocation */

    /* fragment 86: Branch */
    gp = local_30;
    goto JZ_ISP_BinUpdate0xa8;

JZ_ISP_BinUpdate0x3e8:
    /* fragment 87: CallSetup */
    local_ec = s0 + (v1 + 800);
    local_e8 = (s0 + (v1 + 800)) + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ISP_MemoryAlloc)((s0 + (v1 + 800)) + 4, s8, a2 - 30544, (s0 + (v1 + 800)) + 4); /* jalr target resolved by relocation */

    /* fragment 88: Arithmetic */
    v1 = (uintptr_t)&local_38;

    /* fragment 89: StackAccess */
    local_e4 = v1;
    a3 = local_e8;
    a1 = v1;
    v1 = local_ec;
    gp = local_30;
    a0 = a3;
    v1 = v1 + 148;

JZ_ISP_BinUpdate0x430:
    /* fragment 90: Unknown */
    /* unmatched fragment 90 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104494:	88890003 	lwl	t1,3(a0) */

    /* fragment 91: Unknown */
    /* unmatched fragment 91 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104498:	88880007 	lwl	t0,7(a0) */

    /* fragment 92: Unknown */
    /* unmatched fragment 92 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10449c:	8887000b 	lwl	a3,11(a0) */

    /* fragment 93: Unknown */
    /* unmatched fragment 93 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1044a0:	8886000f 	lwl	a2,15(a0) */

    /* fragment 94: Unknown */
    /* unmatched fragment 94 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1044a4:	98890000 	lwr	t1,0(a0) */

    /* fragment 95: Unknown */
    /* unmatched fragment 95 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1044a8:	98880004 	lwr	t0,4(a0) */

    /* fragment 96: Unknown */
    /* unmatched fragment 96 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1044ac:	98870008 	lwr	a3,8(a0) */

    /* fragment 97: Unknown */
    /* unmatched fragment 97 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1044b0:	9886000c 	lwr	a2,12(a0) */

    /* fragment 98: Arithmetic */
    a0 = a0 + 16;

    /* fragment 99: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = t1;
    *(uint32_t *)((char *)a1 + 4) = t0;
    *(uint32_t *)((char *)a1 + 8) = a3;
    *(uint32_t *)((char *)a1 + 12) = a2;

    /* fragment 100: Branch */
    a1 = a1 + 16;
    if (a0 != v1) { goto JZ_ISP_BinUpdate0x430; }

    /* fragment 101: Unknown */
    /* unmatched fragment 101 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1044d0:	88830003 	lwl	v1,3(a0) */

    /* fragment 102: Unknown */
    /* unmatched fragment 102 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1044d4:	98830000 	lwr	v1,0(a0) */

    /* fragment 103: Branch */
    *(uint32_t *)((char *)a1 + 0) = v1;
    goto JZ_ISP_BinUpdate0x1dc;

JZ_ISP_BinUpdate0x47c:
    /* fragment 104: Arithmetic */
    t0 = 131072;

    /* fragment 105: Branch */
    s8 = t0 + 22528;
    goto JZ_ISP_BinUpdate0x11c;

JZ_ISP_BinUpdate0x488:
    /* fragment 106: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ISP_MemoryAlloc)(s0 + 5612, s8, (*(uint32_t *)((char *)(gp) + -32696)) - 30564); /* jalr target resolved by relocation */

    /* fragment 107: Branch */
    gp = local_30;
    goto JZ_ISP_BinUpdate0x15c;

JZ_ISP_BinUpdate0x4a8:
    /* fragment 108: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s0 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 109: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 110: Arithmetic */
    v0 = s1;

    /* fragment 111: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_BinUpdate0x4ec:
    /* fragment 112: Arithmetic */
    v0 = v0 + 800;
    v1 = s0 + v0;
    v0 = v1 + 4;
    a1 = v0;
    v1 = v1 + 148;

JZ_ISP_BinUpdate0x500:
    /* fragment 113: Unknown */
    /* unmatched fragment 113 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104564:	88a90003 	lwl	t1,3(a1) */

    /* fragment 114: Unknown */
    /* unmatched fragment 114 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104568:	88a80007 	lwl	t0,7(a1) */

    /* fragment 115: Unknown */
    /* unmatched fragment 115 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10456c:	88a7000b 	lwl	a3,11(a1) */

    /* fragment 116: Unknown */
    /* unmatched fragment 116 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104570:	88a6000f 	lwl	a2,15(a1) */

    /* fragment 117: Unknown */
    /* unmatched fragment 117 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104574:	98a90000 	lwr	t1,0(a1) */

    /* fragment 118: Unknown */
    /* unmatched fragment 118 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104578:	98a80004 	lwr	t0,4(a1) */

    /* fragment 119: Unknown */
    /* unmatched fragment 119 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10457c:	98a6000c 	lwr	a2,12(a1) */

    /* fragment 120: Unknown */
    /* unmatched fragment 120 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104580:	98a70008 	lwr	a3,8(a1) */

    /* fragment 121: Unknown */
    /* unmatched fragment 121 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104584:	a8890003 	swl	t1,3(a0) */

    /* fragment 122: Unknown */
    /* unmatched fragment 122 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104588:	b8890000 	swr	t1,0(a0) */

    /* fragment 123: Unknown */
    /* unmatched fragment 123 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10458c:	a8880007 	swl	t0,7(a0) */

    /* fragment 124: Unknown */
    /* unmatched fragment 124 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104590:	b8880004 	swr	t0,4(a0) */

    /* fragment 125: Unknown */
    /* unmatched fragment 125 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104594:	a887000b 	swl	a3,11(a0) */

    /* fragment 126: Unknown */
    /* unmatched fragment 126 (Unknown): no deterministic matcher for Unknown */
    /* asm: 104598:	b8870008 	swr	a3,8(a0) */

    /* fragment 127: Arithmetic */
    a1 = a1 + 16;

    /* fragment 128: Unknown */
    /* unmatched fragment 128 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1045a0:	a886000f 	swl	a2,15(a0) */

    /* fragment 129: Unknown */
    /* unmatched fragment 129 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1045a4:	b886000c 	swr	a2,12(a0) */

    /* fragment 130: Branch */
    a0 = a0 + 16;
    if (a1 != v1) { goto JZ_ISP_BinUpdate0x500; }

    /* fragment 131: Unknown */
    /* unmatched fragment 131 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1045b0:	88a30003 	lwl	v1,3(a1) */

    /* fragment 132: Unknown */
    /* unmatched fragment 132 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1045b4:	98a30000 	lwr	v1,0(a1) */

    /* fragment 133: Unknown */
    /* unmatched fragment 133 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1045b8:	a8830003 	swl	v1,3(a0) */

    /* fragment 134: Branch */
    goto JZ_ISP_BinUpdate0x2bc;

JZ_ISP_BinUpdate0x560:
    /* fragment 135: Arithmetic */
    v1 = s3 + s6;
    v0 = v1 << 4;
    v0 = v0 - v1;
    v0 = v0 + s2;
    v0 = v0 << 2;
    v0 = s0 + v0;

    /* fragment 136: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 796);
    a0 = -3;
    v1 = 1;
    v0 = v0 & a0;

    /* fragment 137: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 != v1) { goto JZ_ISP_BinUpdate0x594; }

    /* fragment 138: CallSetup */
    local_dc = v0;

JZ_ISP_BinUpdate0x594:
    /* fragment 139: CallSetup */
    local_d8 = 0;
    local_d4 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21704, &local_cc); /* jalr target resolved by relocation */

    /* fragment 140: Branch */
    gp = local_30;
    goto JZ_ISP_BinUpdate0x28c;

JZ_ISP_BinUpdate0x5bc:
    /* fragment 141: Arithmetic */
    v1 = s3 + s6;
    v0 = v1 << 4;
    v0 = v0 - v1;
    v0 = v0 + s2;
    v0 = v0 << 2;
    v0 = s0 + v0;

    /* fragment 142: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 796);
    a0 = -3;
    v1 = v1 & a0;

    /* fragment 143: Branch */
    if (v1 == 0) { goto JZ_ISP_BinUpdate0x620; }

    /* fragment 144: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 800);

    /* fragment 145: Branch */
    if (v0 == s4) { goto JZ_ISP_BinUpdate0x620; }

JZ_ISP_BinUpdate0x5f4:
    /* fragment 146: CallSetup */
    local_d8 = 1;
    local_d4 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21704, &local_cc); /* jalr target resolved by relocation */

    /* fragment 147: Branch */
    gp = local_30;
    goto JZ_ISP_BinUpdate0x28c;

JZ_ISP_BinUpdate0x620:
    /* fragment 148: Arithmetic */
    v0 = 1;

    /* fragment 149: Branch */
    local_dc = v0;
    goto JZ_ISP_BinUpdate0x5f4;

JZ_ISP_BinUpdate0x62c:
    /* fragment 150: Arithmetic */
    v1 = s3 + s6;
    v0 = v1 << 4;
    v0 = v0 - v1;
    v0 = v0 + s2;
    v0 = v0 << 2;
    v0 = s0 + v0;

    /* fragment 151: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 796);
    a0 = -3;
    v1 = v1 & a0;

    /* fragment 152: Branch */
    if (v1 == 0) { goto JZ_ISP_BinUpdate0x694; }

    /* fragment 153: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 800);
    v0 = 1;

    /* fragment 154: Branch */
    if (v1 == v0) { goto JZ_ISP_BinUpdate0x694; }

JZ_ISP_BinUpdate0x668:
    /* fragment 155: CallSetup */
    local_d8 = 1;
    local_d4 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21704, &local_cc); /* jalr target resolved by relocation */

    /* fragment 156: Branch */
    gp = local_30;
    goto JZ_ISP_BinUpdate0x28c;

JZ_ISP_BinUpdate0x694:
    /* fragment 157: Arithmetic */
    v0 = 1;

    /* fragment 158: Branch */
    local_dc = v0;
    goto JZ_ISP_BinUpdate0x668;

JZ_ISP_BinUpdate0x6a0:
    /* fragment 159: Branch */
    local_dc = v0;
    goto JZ_ISP_BinUpdate0x268;

JZ_ISP_BinUpdate0x6a8:
    /* fragment 160: Branch */
    s1 = -4095;
    goto JZ_ISP_BinUpdate0x378;

JZ_ISP_BinUpdate0x6b0:
    /* fragment 161: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1326;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 162: CallSetup */
    gp = local_30;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16704;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 163: CallSetup */
    gp = local_30;
    s7 = s7 >> 10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 164: CallSetup */
    gp = local_30;
    t0 = s8 >> 10;
    local_24 = t0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30636;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 165: Branch */
    s1 = -4089;
    goto JZ_ISP_BinUpdate0x378;

JZ_ISP_BinUpdate0x76c:
    /* fragment 166: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s5); /* jalr target resolved by relocation */

    /* fragment 167: CallSetup */
    gp = local_30;
    s2 = 1345;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 168: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 169: CallSetup */
    gp = local_30;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16704;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 170: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 171: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 30532;

JZ_ISP_BinUpdate0x818:
    /* fragment 172: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 173: Branch */
    s1 = -4089;
    goto JZ_ISP_BinUpdate0x378;

JZ_ISP_BinUpdate0x840:
    /* fragment 174: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1306;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 175: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16704;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 176: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 177: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30776;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 178: Branch */
    s1 = -4088;
    goto JZ_ISP_BinUpdate0x378;

JZ_ISP_BinUpdate0x8f0:
    /* fragment 179: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1323;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 180: CallSetup */
    gp = local_30;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16704;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 181: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 182: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 183: Branch */
    v1 = v1 - 30692;
    goto JZ_ISP_BinUpdate0x818;

JZ_ISP_BinUpdate0x97c:
    /* fragment 184: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 185: CallSetup */
    gp = local_30;
    s2 = 1405;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 186: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16704;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 187: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 188: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30476;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 189: Branch */
    s1 = -4095;
    goto JZ_ISP_BinUpdate0x378;

JZ_ISP_BinUpdate0xa3c:
    /* fragment 190: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1313;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 191: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16704;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 192: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 193: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30728;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 194: Branch */
    s1 = -4088;
    goto JZ_ISP_BinUpdate0x378;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
