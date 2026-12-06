
int64_t determineLevel(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_5f = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1434e0;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 36);
    v1 = *(uint32_t *)((char *)a0 + 608);
    v0 = v0 ^ 1;
    v1 = v1 < 2;
    local_18 = gp;
    local_78 = s0;
    v0 = v0 < 1;
    s0 = 1;
    local_98 = s8;
    local_88 = s4;
    local_7c = s1;
    local_9c = ra;
    local_94 = s7;
    local_90 = s6;
    local_8c = s5;
    local_84 = s3;
    local_80 = s2;

    /* fragment 2: CallSetup */
    s8 = a0;
    *(uint8_t *)((char *)a1 + 94) = v0;
    *(uint8_t *)((char *)a1 + 93) = v0;
    *(uint32_t *)((char *)a1 + 48) = 8;
    s4 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_csp_unified)(*(uint32_t *)((char *)(a0) + 40)); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    v1 = *(uint8_t *)((char *)s8 + 602);
    s1 = v0;
    v0 = 2;
    gp = local_18;
    *(uint32_t *)((char *)s4 + 52) = s1;
    *(uint8_t *)((char *)s4 + 95) = s0;

    /* fragment 4: Branch */
    *(uint32_t *)((char *)s4 + 96) = v0;
    if (s1 == s0) { goto determineLevel0x4f4; }

    /* fragment 5: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27872);
    v0 = 4;

determineLevel0xc0:
    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)s4 + 32) = v0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s4 + 61), 0, 32); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = 1;

    /* fragment 8: StackAccess */
    gp = local_18;
    *(uint8_t *)((char *)s4 + 65) = v0;
    v0 = *(uint32_t *)((char *)s8 + 24);
    s3 = *(uint32_t *)((char *)s8 + 44);
    v1 = *(uint32_t *)((char *)s8 + 48);

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: c66ac:	44820000 	mtc1	v0,$f0 */

    /* fragment 10: Arithmetic */
    s3 = s3 * v1;

    /* fragment 11: Branch */
    if (v0 < 0) { goto determineLevel0x54c; }

determineLevel0xfc:
    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 28);

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: c66c0:	44821000 	mtc1	v0,$f2 */

    /* fragment 14: Branch */
    if (v0 < 0) { goto determineLevel0x568; }

determineLevel0x10c:
    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: c66cc:	46220003 	div.d	$f0,$f0,$f2 */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: c66d0:	44931000 	mtc1	s3,$f2 */

    /* fragment 17: Branch */
    if (s3 < 0) { goto determineLevel0x584; }

determineLevel0x11c:
    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: c66dc:	46220002 	mul.d	$f0,$f0,$f2 */

    /* fragment 19: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: c66e4:	d4427e50 	ldc1	$f2,32336(v0) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: c66e8:	4620103e 	c.le.d	$f2,$f0 */

    /* fragment 22: Branch */
    /* unmatched fragment 22 (Branch): branch missing lhs register */
    /* asm: c66ec:	450100e0 	bc1t	c6a70 <determineLevel+0x4b0> */
    /* asm: c66f0:	3c028000 	lui	v0,0x8000 */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: c66f4:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: c66f8:	44030000 	mfc1	v1,$f0 */

determineLevel0x13c:
    /* fragment 25: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 152);

    /* fragment 26: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32704);
    if (a0 != 0) { goto determineLevel0x14c; }

    /* fragment 27: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 96);

determineLevel0x14c:
    /* fragment 28: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -32740);
    *(uint32_t *)((char *)s4 + 36) = 0;

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6714:	d458b070 	ldc1	$f24,-20368(v0) */

    /* fragment 30: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);
    s6 = s6 - 20024;

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6720:	4620c786 	mov.d	$f30,$f24 */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6724:	c442f2bc 	lwc1	$f2,-3396(v0) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6728:	4620c706 	mov.d	$f28,$f24 */

    /* fragment 34: MemoryAccess */
    *(uint8_t *)((char *)s4 + 56) = 0;
    s0 = s6;
    s2 = 36864;
    s1 = 0;
    a1 = -1;

    /* fragment 35: Branch */
    a2 = 8;
    goto determineLevel0x18c;

determineLevel0x188:
    /* fragment 36: MemoryAccess */
    s2 = *(uint32_t *)((char *)s0 + 0);

determineLevel0x18c:
    /* fragment 37: Arithmetic */
    v0 = s2 < s3;

    /* fragment 38: Branch */
    if (v0 != 0) { goto determineLevel0x1cc; }

    /* fragment 39: MemoryAccess */
    s5 = *(uint32_t *)((char *)s0 + 4);
    v0 = s5 < v1;

    /* fragment 40: Branch */
    if (v0 != 0) { goto determineLevel0x1cc; }

    /* fragment 41: MemoryAccess */
    s7 = *(uint32_t *)((char *)s0 + 8);
    s7 = s7 < a0;

    /* fragment 42: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 12);
    if (s7 == 0) { goto determineLevel0x1c0; }

    /* fragment 43: Branch */
    if (v0 == a1) { goto determineLevel0x1cc; }

determineLevel0x1c0:
    /* fragment 44: Arithmetic */
    a3 = v0 < a0;

    /* fragment 45: Branch */
    if (a3 == 0) { goto determineLevel0x340; }

determineLevel0x1cc:
    /* fragment 46: Arithmetic */
    s1 = s1 + 1;
    v0 = 14;

    /* fragment 47: Branch */
    s0 = s0 + 40;
    if (s1 != v0) { goto determineLevel0x188; }

determineLevel0x1dc:
    /* fragment 48: CallSetup */
    s2 = *(uint32_t *)((char *)(s4) + 32);
    s0 = (uintptr_t)&local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(&local_20, *(uint32_t *)((char *)((s2 << 2) + ((*(uint32_t *)((char *)(gp) + -32740)) - 20044)) + 0), 63); /* jalr target resolved by relocation */

    /* fragment 49: Arithmetic */
    v0 = 4;

    /* fragment 50: StackAccess */
    gp = local_18;

    /* fragment 51: Branch */
    local_5f = 0;
    if (s2 != v0) { goto determineLevel0x2a8; }

    /* fragment 52: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 48);
    a0 = v0 < 13;

    /* fragment 53: Branch */
    a1 = 1;
    if (a0 == 0) { goto determineLevel0x4c4; }

    /* fragment 54: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 52);

    /* fragment 55: Branch */
    int _bc_v1_55 = v1 == a1;
    a1 = 2;
    if (_bc_v1_55) { goto determineLevel0x640; }

    /* fragment 56: Branch */
    int _bc_v1_56 = v1 == a1;
    a1 = 3;
    if (_bc_v1_56) { goto determineLevel0x724; }

    /* fragment 57: Branch */
    int _bc_v1_57 = v1 == a1;
    a1 = *(uint32_t *)((char *)(gp) + -32720);
    if (_bc_v1_57) { goto determineLevel0x5f4; }

    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s0, a1 + 29520, 63); /* jalr target resolved by relocation */

    /* fragment 59: StackAccess */
    gp = local_18;
    s2 = *(uint8_t *)((char *)s4 + 93);

    /* fragment 60: Branch */
    v0 = s1 << 3;
    if (s2 == 0) { goto determineLevel0x2ac; }

    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s0); /* jalr target resolved by relocation */

    /* fragment 62: StackAccess */
    gp = local_18;
    v0 = s0 + v0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    v1 = a0 - 4340;
    a0 = *(uint32_t *)((char *)a0 + -4340);
    a2 = *(uint8_t *)((char *)v1 + 4);
    a1 = *(uint8_t *)((char *)v1 + 5);
    v1 = *(uint8_t *)((char *)v1 + 6);

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6854:	a8440003 	swl	a0,3(v0) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6858:	b8440000 	swr	a0,0(v0) */

    /* fragment 65: MemoryAccess */
    *(uint8_t *)((char *)v0 + 4) = a2;
    *(uint8_t *)((char *)v0 + 5) = a1;
    *(uint8_t *)((char *)v0 + 6) = v1;

determineLevel0x2a8:
    /* fragment 66: CallSetup */
    v0 = s1 << 3;

determineLevel0x2ac:
    /* fragment 67: CallSetup */
    s1 = s1 << 5;
    s1 = v0 + s1;
    s6 = s6 + s1;
    local_14 = *(uint32_t *)((char *)(((*(uint8_t *)((char *)(s4) + 56)) << 2) + ((*(uint32_t *)((char *)(gp) + -32740)) - 20052)) + 0);
    local_10 = *(uint32_t *)((char *)(s6) + 32);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s8, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 4372, s0); /* jalr target resolved by relocation */

    /* fragment 68: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: c68e0:	d7be00c8 	ldc1	$f30,200(sp) */

    /* fragment 70: Unknown */
    /* unmatched fragment 70 (Unknown): no deterministic matcher for Unknown */
    /* asm: c68e4:	d7bc00c0 	ldc1	$f28,192(sp) */

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: c68e8:	d7ba00b8 	ldc1	$f26,184(sp) */

    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: c68ec:	d7b800b0 	ldc1	$f24,176(sp) */

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: c68f0:	d7b600a8 	ldc1	$f22,168(sp) */

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: c68f4:	d7b400a0 	ldc1	$f20,160(sp) */

    /* fragment 75: Epilogue */
    /* function epilogue: restore registers and return */

determineLevel0x340:
    /* fragment 76: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 44);

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6904:	44870000 	mtc1	a3,$f0 */

    /* fragment 78: Branch */
    if (a3 < 0) { goto determineLevel0x638; }

    /* fragment 79: Unknown */
    /* unmatched fragment 79 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6910:	44920000 	mtc1	s2,$f0 */

    /* fragment 80: Branch */
    if (s2 < 0) { goto determineLevel0x630; }

    /* fragment 81: Unknown */
    /* unmatched fragment 81 (Unknown): no deterministic matcher for Unknown */
    /* asm: c691c:	46200520 	cvt.s.d	$f20,$f0 */

    /* fragment 82: Unknown */
    /* unmatched fragment 82 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6920:	4602a502 	mul.s	$f20,$f20,$f2 */

    /* fragment 83: Unknown */
    /* unmatched fragment 83 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6924:	4600a521 	cvt.d.s	$f20,$f20 */

    /* fragment 84: Unknown */
    /* unmatched fragment 84 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6928:	4620a584 	sqrt.d	$f22,$f20 */

    /* fragment 85: Unknown */
    /* unmatched fragment 85 (Unknown): no deterministic matcher for Unknown */
    /* asm: c692c:	4636b132 	c.eq.d	$fcc1,$f22,$f22 */

    /* fragment 86: Unknown */
    /* unmatched fragment 86 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6930:	45040122 	bc1f	$fcc1,c6dbc <determineLevel+0x7fc> */

    /* fragment 87: Unknown */
    /* unmatched fragment 87 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6934:	4620b006 	mov.d	$f0,$f22 */

    /* fragment 88: Unknown */
    /* unmatched fragment 88 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6938:	463a023c 	c.lt.d	$fcc2,$f0,$f26 */

    /* fragment 89: Branch */
    /* unmatched fragment 89 (Branch): branch missing lhs register */
    /* asm: c693c:	4509ff93 	bc1t	$fcc2,c678c <determineLevel+0x1cc> */
    /* asm: c6940:	00000000 	nop */

    /* fragment 90: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 48);

    /* fragment 91: Unknown */
    /* unmatched fragment 91 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6948:	44870000 	mtc1	a3,$f0 */

    /* fragment 92: Branch */
    if (a3 < 0) { goto determineLevel0x628; }

    /* fragment 93: Unknown */
    /* unmatched fragment 93 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6954:	4636b332 	c.eq.d	$fcc3,$f22,$f22 */

    /* fragment 94: Unknown */
    /* unmatched fragment 94 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6958:	450c0129 	bc1f	$fcc3,c6e00 <determineLevel+0x840> */

    /* fragment 95: Unknown */
    /* unmatched fragment 95 (Unknown): no deterministic matcher for Unknown */
    /* asm: c695c:	4620b006 	mov.d	$f0,$f22 */

    /* fragment 96: Unknown */
    /* unmatched fragment 96 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6960:	463a043c 	c.lt.d	$fcc4,$f0,$f26 */

    /* fragment 97: Branch */
    /* unmatched fragment 97 (Branch): branch missing lhs register */
    /* asm: c6964:	4511ff89 	bc1t	$fcc4,c678c <determineLevel+0x1cc> */
    /* asm: c6968:	00000000 	nop */

    /* fragment 98: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 588);

    /* fragment 99: Branch */
    t0 = s2 >> 2;
    if (a3 == 0) { goto determineLevel0x3c4; }

    /* fragment 100: MemoryAccess */
    t0 = *(uint32_t *)((char *)s0 + 36);

    /* fragment 101: Branch */
    int _bc_a3_101 = a3 != t0;
    t0 = s2 >> 2;
    if (_bc_a3_101) { goto determineLevel0x1cc; }

determineLevel0x3c4:
    /* fragment 102: Arithmetic */
    t0 = t0 < s3;

    /* fragment 103: Branch */
    a3 = 16;
    if (t0 == 0) { goto determineLevel0x3fc; }

    /* fragment 104: Arithmetic */
    t0 = s2 >> 1;
    t0 = t0 < s3;

    /* fragment 105: Branch */
    a3 = 12;
    if (t0 == 0) { goto determineLevel0x3fc; }

    /* fragment 106: Arithmetic */
    a3 = s2 << 1;
    a3 = a3 + s2;
    a3 = a3 >> 2;
    a3 = a3 < s3;
    t0 = 6;
    if (a3 == 0) { t0 = a2; }
    a3 = t0;

determineLevel0x3fc:
    /* fragment 107: MemoryAccess */
    t0 = *(uint32_t *)((char *)s4 + 104);
    a3 = a3 < t0;

    /* fragment 108: Branch */
    if (a3 != 0) { goto determineLevel0x1cc; }

    /* fragment 109: MemoryAccess */
    t0 = *(uint32_t *)((char *)s0 + 28);
    a3 = t0 < 150;

    /* fragment 110: Branch */
    if (a3 != 0) { goto determineLevel0x42c; }

    /* fragment 111: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 612);
    a3 = a3 < 32;

    /* fragment 112: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28592);
    if (a3 != 0) { goto determineLevel0x7d8; }

determineLevel0x42c:
    /* fragment 113: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 596);
    t1 = *(uint32_t *)((char *)s4 + 100);
    a3 = a3 + t1;
    a3 = a3 < 9;

    /* fragment 114: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28592);
    if (a3 == 0) { goto determineLevel0x780; }

    /* fragment 115: Branch */
    if (v0 == a1) { goto determineLevel0x454; }

    /* fragment 116: Branch */
    if (s7 != 0) { goto determineLevel0x47c; }

determineLevel0x454:
    /* fragment 117: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 20);

    /* fragment 118: Branch */
    if (v0 == a1) { goto determineLevel0x778; }

    /* fragment 119: MemoryAccess */
    t1 = *(uint32_t *)((char *)s8 + 156);
    a3 = *(uint32_t *)((char *)s0 + 16);
    a3 = a3 < t1;

    /* fragment 120: Branch */
    v0 = v0 < t1;
    if (a3 == 0) { goto determineLevel0x778; }

    /* fragment 121: Branch */
    if (v0 != 0) { goto determineLevel0x778; }

determineLevel0x47c:
    /* fragment 122: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 592);

    /* fragment 123: Branch */
    int _bc_v0_123 = v0 == 0;
    v0 = 1;
    if (_bc_v0_123) { goto determineLevel0x1cc; }

    /* fragment 124: MemoryAccess */
    *(uint8_t *)((char *)s4 + 56) = v0;
    v0 = s1 << 3;
    v1 = s1 << 5;
    v0 = v0 + v1;
    v0 = s6 + v0;
    v0 = *(uint32_t *)((char *)v0 + 24);
    *(uint32_t *)((char *)s4 + 36) = t0;
    *(uint32_t *)((char *)s4 + 44) = s5;

    /* fragment 125: Branch */
    *(uint32_t *)((char *)s4 + 40) = v0;
    goto determineLevel0x1dc;

determineLevel0x4b0:
    /* fragment 126: Unknown */
    /* unmatched fragment 126 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6a70:	46220001 	sub.d	$f0,$f0,$f2 */

    /* fragment 127: Unknown */
    /* unmatched fragment 127 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6a74:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 128: Unknown */
    /* unmatched fragment 128 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6a78:	44030000 	mfc1	v1,$f0 */

    /* fragment 129: Branch */
    v1 = v1 | v0;
    goto determineLevel0x13c;

determineLevel0x4c4:
    /* fragment 130: MemoryAccess */
    v1 = *(uint8_t *)((char *)s4 + 93);

    /* fragment 131: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29724);
    if (v1 == 0) { goto determineLevel0x594; }

    /* fragment 132: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 94);

    /* fragment 133: Branch */
    a2 = 63;
    if (v0 == 0) { goto determineLevel0x670; }

    /* fragment 134: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strncpy)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 4532); /* jalr target resolved by relocation */

    /* fragment 135: Branch */
    gp = local_18;
    goto determineLevel0x2a8;

determineLevel0x4f4:
    /* fragment 136: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 94);

    /* fragment 137: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (v0 != 0) { goto determineLevel0x5c8; }

    /* fragment 138: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 93);

    /* fragment 139: Branch */
    int _bc_v0_139 = v0 != 0;
    v0 = 4;
    if (_bc_v0_139) { goto determineLevel0xc0; }

    /* fragment 140: CallSetup */
    *(uint32_t *)((char *)s4 + 32) = s1;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s4 + 61), 0, 32); /* jalr target resolved by relocation */

    /* fragment 141: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 24);
    s3 = *(uint32_t *)((char *)s8 + 44);
    v1 = *(uint32_t *)((char *)s8 + 48);

    /* fragment 142: Unknown */
    /* unmatched fragment 142 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6af0:	44820000 	mtc1	v0,$f0 */

    /* fragment 143: StackAccess */
    gp = local_18;
    *(uint8_t *)((char *)s4 + 62) = s1;
    *(uint8_t *)((char *)s4 + 63) = s1;
    s3 = s3 * v1;

    /* fragment 144: Branch */
    if (v0 >= 0) { goto determineLevel0xfc; }

determineLevel0x54c:
    /* fragment 145: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 146: Unknown */
    /* unmatched fragment 146 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6b10:	d442b070 	ldc1	$f2,-20368(v0) */

    /* fragment 147: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 28);

    /* fragment 148: Unknown */
    /* unmatched fragment 148 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6b18:	46220000 	add.d	$f0,$f0,$f2 */

    /* fragment 149: Unknown */
    /* unmatched fragment 149 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6b1c:	44821000 	mtc1	v0,$f2 */

    /* fragment 150: Branch */
    if (v0 >= 0) { goto determineLevel0x10c; }

determineLevel0x568:
    /* fragment 151: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 152: Unknown */
    /* unmatched fragment 152 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6b2c:	d444b070 	ldc1	$f4,-20368(v0) */

    /* fragment 153: Unknown */
    /* unmatched fragment 153 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6b30:	46241080 	add.d	$f2,$f2,$f4 */

    /* fragment 154: Unknown */
    /* unmatched fragment 154 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6b34:	46220003 	div.d	$f0,$f0,$f2 */

    /* fragment 155: Unknown */
    /* unmatched fragment 155 (Unknown): no deterministic matcher for Unknown */
    /* asm: c6b38:	44931000 	mtc1	s3,$f2 */

    /* fragment 156: Branch */
    if (s3 >= 0) { goto determineLevel0x11c; }

determineLevel0x584:
    ;
determineLevel0x594:
    ;
determineLevel0x5c8:
    ;
determineLevel0x5f4:
    ;
determineLevel0x628:
    ;
determineLevel0x630:
    ;
determineLevel0x638:
    ;
determineLevel0x640:
    ;
determineLevel0x670:
    ;
determineLevel0x724:
    ;
determineLevel0x778:
    ;
determineLevel0x780:
    ;
determineLevel0x7d8:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
