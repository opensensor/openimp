
int64_t encoder_get_fps_mask(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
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
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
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
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x133378;

    /* fragment 1: StackAccess */
    local_48 = gp;
    local_68 = s0;
    local_8c = ra;
    local_88 = s8;
    local_84 = s7;
    local_80 = s6;
    local_7c = s5;
    local_78 = s4;
    local_74 = s3;
    local_70 = s2;
    local_6c = s1;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6764:	f7b40090 	sdc1	$f20,144(sp) */

    /* fragment 3: Branch */
    s0 = a0;
    if (a1 == 0) { goto encoder_get_fps_mask0x2dc; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 48);

    /* fragment 5: Branch */
    s3 = a1;
    if (v0 == 0) { goto encoder_get_fps_mask0x6c8; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 52);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v0 == 0) { goto encoder_get_fps_mask0x6c8; }

    /* fragment 8: CallSetup */
    s2 = a0 + 384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 384); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 260);
    gp = local_48;

    /* fragment 10: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 256);
    if (v0 <= 0) { goto encoder_get_fps_mask0x698; }

encoder_get_fps_mask0x7c:
    /* fragment 11: MemoryAccess */
    s1 = *(uint32_t *)((char *)s3 + 40);
    s8 = *(uint32_t *)((char *)s3 + 44);
    a0 = s1 - a0;
    v0 = s8 - v0;
    a1 = s1 < a0;
    a1 = v0 - a1;
    v0 = a0 | a1;

    /* fragment 12: Branch */
    s4 = *(uint32_t *)((char *)(s0) + 228);
    if (v0 == 0) { goto encoder_get_fps_mask0x394; }

    /* fragment 13: Branch */
    if (s4 == 0) { goto encoder_get_fps_mask0x4d0; }

    /* fragment 14: MemoryAccess */
    s6 = *(uint32_t *)((char *)s0 + 232);

    /* fragment 15: Branch */
    if (s6 == 0) { goto encoder_get_fps_mask0x4d0; }

    /* fragment 16: MemoryAccess */
    s7 = *(uint32_t *)((char *)s3 + 52);
    s5 = *(uint32_t *)((char *)s3 + 48);
    v1 = s4 * s7;
    v0 = s6 * s5;

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32656);
    if (v1 != v0) { goto encoder_get_fps_mask0x4d8; }

    /* fragment 18: CallSetup */
    local_64 = v0;
    local_60 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__floatdisf)(a0); /* jalr target resolved by relocation */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6800:	02b7001b 	divu	zero,s5,s7 */

    /* fragment 20: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 21: StackAccess */
    gp = local_48;
    v1 = local_60;
    v0 = local_64;

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6818:	44840800 	mtc1	a0,$f1 */

    /* fragment 23: Branch */
    if (a0 < 0) { goto encoder_get_fps_mask0x8e8; }

encoder_get_fps_mask0xfc:
    /* fragment 24: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6828:	462010a0 	cvt.s.d	$f2,$f2 */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: d682c:	44951800 	mtc1	s5,$f3 */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6830:	c48177e0 	lwc1	$f1,30688(a0) */

    /* fragment 28: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6838:	46801921 	cvt.d.w	$f4,$f3 */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: d683c:	46020883 	div.s	$f2,$f1,$f2 */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6840:	46011042 	mul.s	$f1,$f2,$f1 */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6844:	c48277e4 	lwc1	$f2,30692(a0) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6848:	46010043 	div.s	$f1,$f0,$f1 */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: d684c:	46020842 	mul.s	$f1,$f1,$f2 */

    /* fragment 35: Branch */
    if (s5 < 0) { goto encoder_get_fps_mask0x8d8; }

encoder_get_fps_mask0x130:
    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6858:	44970000 	mtc1	s7,$f0 */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: d685c:	46202120 	cvt.s.d	$f4,$f4 */

    /* fragment 38: Branch */
    if (s7 < 0) { goto encoder_get_fps_mask0x8c8; }

encoder_get_fps_mask0x140:
    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6868:	462010a0 	cvt.s.d	$f2,$f2 */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: d686c:	46022103 	div.s	$f4,$f4,$f2 */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6870:	4604a101 	sub.s	$f4,$f20,$f4 */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6874:	4600200d 	trunc.w.s	$f0,$f4 */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6878:	44040000 	mfc1	a0,$f0 */

    /* fragment 44: Arithmetic */
    a0 = a0 + 1;
    a0 = a0 < 3;

    /* fragment 45: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto encoder_get_fps_mask0xa08; }

    /* fragment 46: MemoryAccess */
    *(uint32_t *)((char *)s0 + 256) = s1;

    /* fragment 47: Branch */
    *(uint32_t *)((char *)s0 + 260) = s8;
    if (v1 != v0) { goto encoder_get_fps_mask0x3b0; }

    /* fragment 48: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 60);

encoder_get_fps_mask0x174:
    /* fragment 49: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 56);
    a1 = *(uint32_t *)((char *)s0 + 240);
    v1 = *(uint32_t *)((char *)s0 + 236);
    a3 = a1 * a0;
    v0 = v1 * a2;

    /* fragment 50: Branch */
    if (a3 == v0) { goto encoder_get_fps_mask0x240; }

    /* fragment 51: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 64);
    v0 = a2 * v0;

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: d68c0:	0044001b 	divu	zero,v0,a0 */

    /* fragment 53: Arithmetic */
    /* trap/BUG_ON check */
    v1 = v1 * s6;
    a1 = s4 * a1;
    v1 = a1 < v1;

    /* fragment 54: Branch */
    s5 = 0;
    if (v1 != 0) { goto encoder_get_fps_mask0x474; }

encoder_get_fps_mask0x1b8:
    /* fragment 55: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 264);
    a0 = *(uint32_t *)((char *)s0 + 248);
    a2 = *(uint32_t *)((char *)s0 + 252);
    v0 = *(uint32_t *)((char *)s0 + 268);
    t0 = *(uint32_t *)((char *)s0 + 236);
    a3 = *(uint32_t *)((char *)s0 + 240);
    a1 = v1 - a0;
    v1 = v1 < a1;
    v0 = v0 - a2;
    v0 = v0 - v1;
    *(uint32_t *)((char *)s0 + 56) = t0;

    /* fragment 56: Branch */
    *(uint32_t *)((char *)s0 + 60) = a3;
    if (v0 <= 0) { goto encoder_get_fps_mask0x4b4; }

encoder_get_fps_mask0x1ec:
    /* fragment 57: CallSetup */
    s4 = 0;

encoder_get_fps_mask0x1f0:
    /* fragment 58: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29900);

encoder_get_fps_mask0x1f4:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_reduce_fraction)(s0 + 56, s0 + 60); /* jalr target resolved by relocation */

    /* fragment 60: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    v1 = 1;

    /* fragment 61: Branch */
    gp = local_48;
    if (v0 == v1) { goto encoder_get_fps_mask0x904; }

    /* fragment 62: Arithmetic */
    v1 = 2;

    /* fragment 63: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32448);
    if (v0 == v1) { goto encoder_get_fps_mask0x830; }

encoder_get_fps_mask0x21c:
    /* fragment 64: Branch */
    if (s4 == 0) { goto encoder_get_fps_mask0x670; }

    /* fragment 65: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 244);

    /* fragment 66: Branch */
    if (v1 != 0) { goto encoder_get_fps_mask0xb20; }

    /* fragment 67: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 56);
    a0 = *(uint32_t *)((char *)s0 + 60);

    /* fragment 68: Branch */
    s4 = 1;
    goto encoder_get_fps_mask0x278;

encoder_get_fps_mask0x240:
    /* fragment 69: Arithmetic */
    s5 = 0;

encoder_get_fps_mask0x244:
    /* fragment 70: Arithmetic */
    s4 = 0;

encoder_get_fps_mask0x248:
    /* fragment 71: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 244);

    /* fragment 72: Branch */
    a0 = 0;
    if (v1 == 0) { goto encoder_get_fps_mask0x2a8; }

encoder_get_fps_mask0x254:
    /* fragment 73: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 60);
    v0 = *(uint32_t *)((char *)s0 + 56);
    v1 = a0 * v1;

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6988:	0062001b 	divu	zero,v1,v0 */

    /* fragment 75: Arithmetic */
    /* trap/BUG_ON check */
    v1 = 0 < v1;
    s1 = a1 + v1;

encoder_get_fps_mask0x278:
    /* fragment 76: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 8);
    v0 = s1 * v0;
    s6 = 1;
    *(uint32_t *)((char *)s0 + 244) = 0;

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: d69b0:	0044001b 	divu	zero,v0,a0 */

    /* fragment 78: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 79: Branch */
    *(uint32_t *)((char *)s0 + 64) = v0;
    if (v1 == s6) { goto encoder_get_fps_mask0x768; }

    /* fragment 80: Arithmetic */
    a1 = 2;

    /* fragment 81: Branch */
    a0 = 1;
    if (v1 == a1) { goto encoder_get_fps_mask0x7d8; }

encoder_get_fps_mask0x2a8:
    /* fragment 82: Arithmetic */
    v0 = 1;

    /* fragment 83: Branch */
    if (s5 == v0) { goto encoder_get_fps_mask0x4f8; }

    /* fragment 84: Branch */
    if (s4 == v0) { goto encoder_get_fps_mask0x690; }

    /* fragment 85: Branch */
    if (a0 == v0) { goto encoder_get_fps_mask0x688; }

    /* fragment 86: MemoryAccess */
    v1 = *(uint8_t *)((char *)s3 + 101);

    /* fragment 87: Branch */
    if (v1 == v0) { goto encoder_get_fps_mask0x688; }

encoder_get_fps_mask0x2d0:
    /* fragment 88: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

encoder_get_fps_mask0x2dc:
    /* fragment 89: MemoryAccess */
    t0 = *(uint32_t *)((char *)s0 + 224);
    a1 = *(uint32_t *)((char *)s0 + 220);
    v0 = *(uint32_t *)((char *)s0 + 216);
    a0 = t0 - 1;
    t2 = a1 << 1;
    t3 = a0 & 32;
    v1 = v0 >> a0;
    a2 = ~(0 | a0);
    a0 = a1 >> a0;
    a1 = 1;
    a2 = t2 << a2;
    a1 = a1 << t0;
    t1 = t0 & 32;
    v1 = a2 | v1;
    a3 = v0 >> 31;
    a2 = a1;
    ra = local_8c;
    a3 = a3 | t2;
    v0 = v0 << 1;
    v1 = v1 | v0;
    a0 = a0 | a3;
    v0 = ~(0 | a1);
    a1 = ~(0 | a2);
    v0 = v1 & v0;
    a0 = a0 & a1;
    v1 = 3;

    /* fragment 90: MemoryAccess */
    *(uint32_t *)((char *)s0 + 216) = v0;
    *(uint32_t *)((char *)s0 + 5760) = v1;
    *(uint32_t *)((char *)s0 + 220) = a0;
    s8 = local_88;
    s7 = local_84;
    s6 = local_80;
    s5 = local_7c;
    s4 = local_78;
    s3 = local_74;
    s2 = local_70;
    s1 = local_6c;
    s0 = local_68;

    /* fragment 91: Unknown */
    /* unmatched fragment 91 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6aac:	d7b40090 	ldc1	$f20,144(sp) */

    /* fragment 92: Arithmetic */
    v0 = v0 & 1;

    /* fragment 93: Epilogue */
    /* function epilogue: restore registers and return */

encoder_get_fps_mask0x394:
    /* fragment 94: MemoryAccess */
    s7 = *(uint32_t *)((char *)s3 + 52);
    s5 = *(uint32_t *)((char *)s3 + 48);

encoder_get_fps_mask0x39c:
    /* fragment 95: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29900);
    if (s4 == 0) { goto encoder_get_fps_mask0x3b4; }

    /* fragment 96: MemoryAccess */
    s6 = *(uint32_t *)((char *)s0 + 232);

    /* fragment 97: Branch */
    v1 = s4 * s7;
    if (s6 != 0) { goto encoder_get_fps_mask0x4e4; }

encoder_get_fps_mask0x3b0:
    /* fragment 98: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29900);

encoder_get_fps_mask0x3b4:
    /* fragment 99: CallSetup */
    *(uint32_t *)((char *)s0 + 228) = s5;
    *(uint32_t *)((char *)s0 + 232) = s7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_reduce_fraction)(s0 + 228, s0 + 232); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_48;
    s5 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 48);
    gp = local_48;
    a0 = *(uint32_t *)((char *)s3 + 52);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 13132;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a1 = v0;
    local_24 = a0;
    v1 = v1 + 30448;
    local_18 = v1;
    v1 = 714;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a2 = 2;
    a0 = 4;
    v1 = v1 - 284;
    local_10 = v1;

    /* fragment 102: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 103: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 60);
    v0 = *(uint32_t *)((char *)s0 + 64);
    a0 = *(uint32_t *)((char *)s0 + 56);
    v1 = *(uint32_t *)((char *)s0 + 236);
    v0 = a2 * v0;
    s6 = *(uint32_t *)((char *)s0 + 232);
    a1 = *(uint32_t *)((char *)s0 + 240);
    s4 = *(uint32_t *)((char *)s0 + 228);

    /* fragment 104: Unknown */
    /* unmatched fragment 104 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6b7c:	0044001b 	divu	zero,v0,a0 */

    /* fragment 105: Arithmetic */
    /* trap/BUG_ON check */
    v1 = v1 * s6;
    a1 = s4 * a1;
    v1 = a1 < v1;

    /* fragment 106: Branch */
    gp = local_48;
    if (v1 == 0) { goto encoder_get_fps_mask0x1b8; }

encoder_get_fps_mask0x474:
    /* fragment 107: Arithmetic */
    a0 = a0 * s6;
    a2 = s4 * a2;

    /* fragment 108: Branch */
    if (a0 == a2) { goto encoder_get_fps_mask0x244; }

    /* fragment 109: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 264);
    a0 = *(uint32_t *)((char *)s0 + 248);
    a2 = *(uint32_t *)((char *)s0 + 252);
    v0 = *(uint32_t *)((char *)s0 + 268);
    a3 = *(uint32_t *)((char *)s0 + 232);
    a1 = v1 - a0;
    v1 = v1 < a1;
    v0 = v0 - a2;
    v0 = v0 - v1;
    *(uint32_t *)((char *)s0 + 56) = s4;

    /* fragment 110: Branch */
    *(uint32_t *)((char *)s0 + 60) = a3;
    if (v0 > 0) { goto encoder_get_fps_mask0x1ec; }

encoder_get_fps_mask0x4b4:
    /* fragment 111: Branch */
    a1 = a1 < 3;
    if (v0 == 0) { goto encoder_get_fps_mask0x678; }

    /* fragment 112: Arithmetic */
    a0 = a0 | a2;

encoder_get_fps_mask0x4c0:
    /* fragment 113: Branch */
    s4 = 1;
    if (a0 == 0) { goto encoder_get_fps_mask0x1ec; }

    /* fragment 114: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29900);
    goto encoder_get_fps_mask0x1f4;

encoder_get_fps_mask0x4d0:
    /* fragment 115: MemoryAccess */
    s7 = *(uint32_t *)((char *)s3 + 52);
    s5 = *(uint32_t *)((char *)s3 + 48);

encoder_get_fps_mask0x4d8:
    /* fragment 116: MemoryAccess */
    *(uint32_t *)((char *)s0 + 256) = s1;

    /* fragment 117: Branch */
    *(uint32_t *)((char *)s0 + 260) = s8;
    goto encoder_get_fps_mask0x39c;

encoder_get_fps_mask0x4e4:
    /* fragment 118: Arithmetic */
    v0 = s6 * s5;

    /* fragment 119: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29900);
    if (v1 != v0) { goto encoder_get_fps_mask0x3b4; }

    /* fragment 120: Branch */
    a2 = *(uint32_t *)((char *)(s0) + 60);
    goto encoder_get_fps_mask0x174;

encoder_get_fps_mask0x4f8:
    /* fragment 121: MemoryAccess */
    *(uint32_t *)((char *)s0 + 332) = s5;

encoder_get_fps_mask0x4fc:
    /* fragment 122: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 228);
    s3 = *(uint32_t *)((char *)s0 + 60);
    v0 = *(uint32_t *)((char *)s0 + 56);
    t1 = *(uint32_t *)((char *)s0 + 232);
    t0 = s3 * s1;
    v1 = v0 * t1;

    /* fragment 123: Branch */
    v0 = t0 < 65;
    if (t0 == v1) { goto encoder_get_fps_mask0x7c0; }

    /* fragment 124: Branch */
    t1 = t0 << 2;
    if (v0 == 0) { goto encoder_get_fps_mask0x964; }

    /* fragment 125: Arithmetic */
    v0 = t0 << 7;
    t1 = v0 - t1;
    t1 = t1 + t0;
    t1 = t1 << 3;

    /* fragment 126: Unknown */
    /* unmatched fragment 126 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6c5c:	0123001b 	divu	zero,t1,v1 */

    /* fragment 127: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 128: MemoryAccess */
    *(uint32_t *)((char *)s0 + 224) = t0;

    /* fragment 129: Branch */
    if (t0 == 0) { goto encoder_get_fps_mask0x8f8; }

    /* fragment 130: Arithmetic */
    t3 = 274857984;
    t2 = 0;
    a3 = 0;
    a1 = 0;
    a0 = 0;
    v0 = 0;

    /* fragment 131: Branch */
    t3 = t3 + 19923;
    goto encoder_get_fps_mask0x574;

encoder_get_fps_mask0x568:
    /* fragment 132: Arithmetic */
    a1 = a1 + 1;

    /* fragment 133: Branch */
    if (a1 == t0) { goto encoder_get_fps_mask0x5c0; }

encoder_get_fps_mask0x574:
    /* fragment 134: Arithmetic */
    a2 = a0 >> 31;
    v1 = v0 << 1;
    v0 = a2 | v1;

    /* fragment 135: Branch */
    a0 = a0 << 1;
    if (a3 != a1) { goto encoder_get_fps_mask0x568; }

    /* fragment 136: Arithmetic */
    t2 = t2 + 1;
    a3 = t1 * t2;
    v1 = a0 + 1;
    a0 = v1 < a0;
    v0 = a0 + v0;
    a0 = v1;
    a1 = a1 + 1;
    a3 = a3 + 500;
    a3 = (int32_t)a3 >> 31;
    v1 = (int32_t)v1 >> 6;

    /* fragment 137: Branch */
    a3 = v1 - a3;
    if (a1 != t0) { goto encoder_get_fps_mask0x574; }

encoder_get_fps_mask0x5c0:
    /* fragment 138: CallSetup */
    *(uint32_t *)((char *)s0 + 216) = a0;
    *(uint32_t *)((char *)s0 + 220) = v0;

encoder_get_fps_mask0x5c8:
    /* fragment 139: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 140: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);
    gp = local_48;
    a3 = *(uint32_t *)((char *)s0 + 232);
    a2 = *(uint32_t *)((char *)s0 + 228);
    a0 = *(uint32_t *)((char *)s0 + 216);
    a1 = *(uint32_t *)((char *)s0 + 220);
    t3 = *(uint32_t *)((char *)s0 + 60);
    t2 = *(uint32_t *)((char *)s0 + 56);
    t1 = *(uint32_t *)((char *)s0 + 240);
    t0 = *(uint32_t *)((char *)s0 + 236);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_34 = a3;
    a3 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 13436;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_30 = a2;
    v1 = v1 + 30448;
    local_18 = v1;
    v1 = 794;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_28 = a0;
    local_2c = a1;
    v1 = v1 - 284;
    local_44 = t3;
    local_40 = t2;
    local_3c = t1;

    /* fragment 141: CallSetup */
    local_38 = t0;
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, a3 - 368); /* jalr target resolved by relocation */

    /* fragment 142: Branch */
    gp = local_48;
    goto encoder_get_fps_mask0x2d0;

encoder_get_fps_mask0x670:
    /* fragment 143: Branch */
    s4 = 1;
    goto encoder_get_fps_mask0x248;

encoder_get_fps_mask0x678:
    /* fragment 144: Branch */
    a0 = a0 | a2;
    if (a1 != 0) { goto encoder_get_fps_mask0x4c0; }

    /* fragment 145: Branch */
    s4 = 0;
    goto encoder_get_fps_mask0x1f0;

encoder_get_fps_mask0x688:
    /* fragment 146: Branch */
    *(uint32_t *)((char *)s0 + 332) = v0;
    goto encoder_get_fps_mask0x2d0;

encoder_get_fps_mask0x690:
    /* fragment 147: Branch */
    *(uint32_t *)((char *)s0 + 332) = s4;
    goto encoder_get_fps_mask0x4fc;

encoder_get_fps_mask0x698:
    /* fragment 148: Branch */
    if (v0 != 0) { goto encoder_get_fps_mask0x6a8; }

    /* fragment 149: Branch */
    if (a0 != 0) { goto encoder_get_fps_mask0x7c; }

encoder_get_fps_mask0x6a8:
    /* fragment 150: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 40);
    v1 = *(uint32_t *)((char *)s3 + 44);
    s7 = *(uint32_t *)((char *)s3 + 52);
    s4 = *(uint32_t *)((char *)s0 + 228);
    *(uint32_t *)((char *)s0 + 256) = v0;
    *(uint32_t *)((char *)s0 + 260) = v1;

    /* fragment 151: Branch */
    s5 = *(uint32_t *)((char *)(s3) + 48);
    goto encoder_get_fps_mask0x39c;

encoder_get_fps_mask0x6c8:
    /* fragment 152: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 153: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 48);
    gp = local_48;
    a0 = *(uint32_t *)((char *)s3 + 52);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 12932;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a0;
    a1 = v0;
    v1 = v1 + 30448;
    local_18 = v1;
    v1 = 698;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = a3 - 368;
    a2 = 2;
    v1 = v1 - 284;
    local_10 = v1;

    /* fragment 154: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 155: Arithmetic */
    v0 = -1;

encoder_get_fps_mask0x734:
    /* fragment 156: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 157: Unknown */
    /* unmatched fragment 157 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6e84:	d7b40090 	ldc1	$f20,144(sp) */

    /* fragment 158: Epilogue */
    /* function epilogue: restore registers and return */

encoder_get_fps_mask0x768:
    /* fragment 159: CallSetup */
    local_50 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_set_param)(*(uint32_t *)((char *)(s0) + 3528), 7, &local_50); /* jalr target resolved by relocation */

    /* fragment 160: StackAccess */
    gp = local_48;

    /* fragment 161: Branch */
    a0 = 1;
    if (v0 >= 0) { goto encoder_get_fps_mask0x2a8; }

    /* fragment 162: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 163: StackAccess */
    gp = local_48;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 13272;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30448;
    local_18 = v1;

    /* fragment 164: Branch */
    v1 = 768;
    goto encoder_get_fps_mask0x888;

encoder_get_fps_mask0x7c0:
    /* fragment 165: Arithmetic */
    v0 = 1;
    v1 = 0;

    /* fragment 166: MemoryAccess */
    *(uint32_t *)((char *)s0 + 216) = v0;
    *(uint32_t *)((char *)s0 + 220) = v1;

    /* fragment 167: Branch */
    *(uint32_t *)((char *)s0 + 224) = v0;
    goto encoder_get_fps_mask0x5c8;

encoder_get_fps_mask0x7d8:
    /* fragment 168: CallSetup */
    local_50 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_set_param)(*(uint32_t *)((char *)(s0) + 1504), 7, &local_50); /* jalr target resolved by relocation */

    /* fragment 169: StackAccess */
    gp = local_48;

    /* fragment 170: Branch */
    a0 = s6;
    if (v0 >= 0) { goto encoder_get_fps_mask0x2a8; }

    /* fragment 171: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 172: StackAccess */
    gp = local_48;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 13312;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30448;
    local_18 = v1;

    /* fragment 173: Branch */
    v1 = 775;
    goto encoder_get_fps_mask0x888;

encoder_get_fps_mask0x830:
    /* fragment 174: CallSetup */
    local_50 = *(uint32_t *)((char *)(s0) + 56);
    local_54 = *(uint32_t *)((char *)(s0) + 60);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_set_param)(*(uint32_t *)((char *)(s0) + 1504), 5, &local_50); /* jalr target resolved by relocation */

    /* fragment 175: Branch */
    gp = local_48;
    if (v0 >= 0) { goto encoder_get_fps_mask0x21c; }

    /* fragment 176: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 177: CallSetup */
    gp = local_48;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 13228;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30448;
    local_18 = v1;
    v1 = 747;

encoder_get_fps_mask0x888:
    /* fragment 178: CallSetup */
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 284;
    local_10 = v1;
    a3 = a3 - 368;

encoder_get_fps_mask0x8a0:
    /* fragment 179: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2); /* jalr target resolved by relocation */

    /* fragment 180: CallSetup */
    gp = local_48;

encoder_get_fps_mask0x8b4:
    /* fragment 181: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 182: Branch */
    v0 = -1;
    goto encoder_get_fps_mask0x734;

encoder_get_fps_mask0x8c8:
    /* fragment 183: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 184: Unknown */
    /* unmatched fragment 184 (Unknown): no deterministic matcher for Unknown */
    /* asm: d6ff4:	d486b070 	ldc1	$f6,-20368(a0) */

    /* fragment 185: Branch */
    goto encoder_get_fps_mask0x140;

encoder_get_fps_mask0x8d8:
    /* fragment 186: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 187: Unknown */
    /* unmatched fragment 187 (Unknown): no deterministic matcher for Unknown */
    /* asm: d7004:	d482b070 	ldc1	$f2,-20368(a0) */

    /* fragment 188: Branch */
    goto encoder_get_fps_mask0x130;

encoder_get_fps_mask0x8e8:
    /* fragment 189: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 190: Unknown */
    /* unmatched fragment 190 (Unknown): no deterministic matcher for Unknown */
    /* asm: d7014:	d484b070 	ldc1	$f4,-20368(a0) */

    /* fragment 191: Branch */
    goto encoder_get_fps_mask0xfc;

encoder_get_fps_mask0x8f8:
    /* fragment 192: Arithmetic */
    a0 = 0;

    /* fragment 193: Branch */
    v0 = 0;
    goto encoder_get_fps_mask0x5c0;

encoder_get_fps_mask0x904:
    /* fragment 194: CallSetup */
    local_54 = *(uint32_t *)((char *)(s0) + 56);
    local_58 = *(uint32_t *)((char *)(s0) + 60);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_set_param)(*(uint32_t *)((char *)(s0) + 3528), 5, &local_50); /* jalr target resolved by relocation */

    /* fragment 195: Branch */
    gp = local_48;
    if (v0 >= 0) { goto encoder_get_fps_mask0x21c; }

    /* fragment 196: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 197: StackAccess */
    gp = local_48;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 13184;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30448;
    local_18 = v1;

    /* fragment 198: Branch */
    v1 = 738;
    goto encoder_get_fps_mask0x888;

encoder_get_fps_mask0x964:
    /* fragment 199: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 200: CallSetup */
    gp = local_48;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 13352;
    s0 = s0 - 284;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30400;
    local_14 = 621;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 368); /* jalr target resolved by relocation */

    /* fragment 201: CallSetup */
    gp = local_48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 202: StackAccess */
    gp = local_48;
    local_10 = s0;
    a3 = s4 - 368;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 13404;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30448;
    local_18 = v1;
    v1 = 789;

    /* fragment 203: Branch */
    local_14 = v1;
    goto encoder_get_fps_mask0x8a0;

encoder_get_fps_mask0xa08:
    /* fragment 204: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 205: StackAccess */
    gp = local_48;
    a0 = *(uint32_t *)((char *)s3 + 40);
    a1 = *(uint32_t *)((char *)s3 + 44);
    v1 = *(uint32_t *)((char *)gp + -32716);
    a2 = *(uint32_t *)((char *)s0 + 256);
    a3 = *(uint32_t *)((char *)s0 + 260);
    v1 = v1 + 13000;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    s4 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 30424;
    s4 = s4 - 284;
    local_18 = v1;
    v1 = 680;
    local_28 = a0;
    local_2c = a1;
    a0 = 6;
    a1 = v0;
    local_20 = a2;
    local_24 = a3;
    a2 = 2;
    a3 = s1 - 368;
    local_14 = v1;

    /* fragment 206: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 207: CallSetup */
    gp = local_48;
    *(uint32_t *)((char *)s0 + 260) = (*(uint32_t *)((char *)(s3) + 44));
    *(uint32_t *)((char *)s0 + 256) = (*(uint32_t *)((char *)(s3) + 40));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 208: StackAccess */
    gp = local_48;

    /* fragment 209: Unknown */
    /* unmatched fragment 209 (Unknown): no deterministic matcher for Unknown */
    /* asm: d71c4:	4600a021 	cvt.d.s	$f0,$f20 */

    /* fragment 210: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 232);
    v1 = *(uint32_t *)((char *)gp + -32720);
    a2 = *(uint32_t *)((char *)s0 + 228);
    a1 = *(uint32_t *)((char *)s3 + 52);

    /* fragment 211: Unknown */
    /* unmatched fragment 211 (Unknown): no deterministic matcher for Unknown */
    /* asm: d71d8:	d4627e48 	ldc1	$f2,32328(v1) */

    /* fragment 212: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)s3 + 48);

    /* fragment 213: Unknown */
    /* unmatched fragment 213 (Unknown): no deterministic matcher for Unknown */
    /* asm: d71e4:	46220000 	add.d	$f0,$f0,$f2 */

    /* fragment 214: Arithmetic */
    v1 = v1 + 13056;

    /* fragment 215: CallSetup */
    local_1c = v1;
    local_30 = a2;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30448;
    local_34 = a3;
    local_2c = 1;
    local_24 = a1;
    local_20 = a0;
    local_14 = 703;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 - 368); /* jalr target resolved by relocation */

    /* fragment 216: Branch */
    gp = local_48;
    goto encoder_get_fps_mask0x8b4;

encoder_get_fps_mask0xb20:
    /* fragment 217: Branch */
    s4 = 1;
    goto encoder_get_fps_mask0x254;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
