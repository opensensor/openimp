
int64_t osd_draw_line_isra_3(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_0 = 0;
    uint32_t local_8 = 0;
    uint32_t local_c = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x93708;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a1 + 4);
    v1 = *(uint32_t *)((char *)a1 + 12);
    local_0 = gp;
    local_34 = s8;
    local_30 = s7;
    local_2c = s6;
    local_28 = s5;
    local_24 = s4;
    local_20 = s3;
    local_1c = s2;
    local_18 = s1;
    local_14 = s0;
    t0 = *(uint32_t *)((char *)a1 + 8);

    /* fragment 2: Branch */
    v0 = *(uint32_t *)((char *)(a1) + 16);
    if (a3 == v1) { goto osd_draw_line_isra_30x458; }

osd_draw_line_isra_30x4c:
    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1763e4:	44870000 	mtc1	a3,$f0 */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1763e8:	c4c4000c 	lwc1	$f4,12(a2) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1763ec:	46800060 	cvt.s.w	$f1,$f0 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1763f0:	44880000 	mtc1	t0,$f0 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1763f4:	c4c30010 	lwc1	$f3,16(a2) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1763f8:	468000a0 	cvt.s.w	$f2,$f0 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1763fc:	44830000 	mtc1	v1,$f0 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176400:	44822800 	mtc1	v0,$f5 */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176404:	46040842 	mul.s	$f1,$f1,$f4 */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176408:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17640c:	46802960 	cvt.s.w	$f5,$f5 */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176410:	46040002 	mul.s	$f0,$f0,$f4 */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176414:	46031082 	mul.s	$f2,$f2,$f3 */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176418:	460328c2 	mul.s	$f3,$f5,$f3 */

    /* fragment 17: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 8);

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176420:	4600084d 	trunc.w.s	$f1,$f1 */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176424:	44110800 	mfc1	s1,$f1 */

    /* fragment 20: Arithmetic */
    t0 = a3 - 1;

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17642c:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176430:	4600104d 	trunc.w.s	$f1,$f2 */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176434:	440c0000 	mfc1	t4,$f0 */

    /* fragment 24: Arithmetic */
    v0 = t0 < s1;

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17643c:	4600180d 	trunc.w.s	$f0,$f3 */

    /* fragment 26: MemoryAccess */
    t1 = *(uint32_t *)((char *)a0 + 12);

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176444:	440a0800 	mfc1	t2,$f1 */

    /* fragment 28: Branch */
    if (v0 != 0) { goto osd_draw_line_isra_30x114; }

    /* fragment 29: Arithmetic */
    v0 = t0 < t4;

    /* fragment 30: Branch */
    v1 = t1 - 1;
    if (v0 == 0) { goto osd_draw_line_isra_30x468; }

    /* fragment 31: Arithmetic */
    t4 = t0;

osd_draw_line_isra_30xc8:
    /* fragment 32: Arithmetic */
    t3 = v1 < t2;

osd_draw_line_isra_30xcc:
    /* fragment 33: Arithmetic */
    v0 = v1 < t7;

osd_draw_line_isra_30xd0:
    /* fragment 34: Arithmetic */
    if (t3 != 0) { t2 = v1; }
    if (v0 != 0) { t7 = v1; }

    /* fragment 35: MemoryAccess */
    t3 = *(uint32_t *)((char *)a1 + 28);

osd_draw_line_isra_30xdc:
    /* fragment 36: Arithmetic */
    v0 = 8;

    /* fragment 37: Branch */
    if (t3 == v0) { goto osd_draw_line_isra_30x128; }

osd_draw_line_isra_30xe8:
    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

osd_draw_line_isra_30xf0:
    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

osd_draw_line_isra_30x114:
    /* fragment 40: Arithmetic */
    v0 = t0 < t4;
    s1 = t0;
    v1 = t1 - 1;

    /* fragment 41: Branch */
    goto osd_draw_line_isra_30xc8;

osd_draw_line_isra_30x128:
    /* fragment 42: MemoryAccess */
    t8 = *(uint32_t *)((char *)a1 + 32);
    t9 = *(uint32_t *)((char *)a2 + 4);
    s0 = *(uint32_t *)((char *)a2 + 8);
    s7 = t6 << 2;
    s6 = t6 << 5;
    s4 = t3 << 4;
    s6 = s7 + s6;
    s8 = t3 << 2;
    a2 = t6 << 4;
    v0 = t6 << 6;
    s8 = s8 + s4;
    local_c = s6;
    v0 = v0 - a2;
    s3 = t3 << 7;
    a2 = t9 + s1;
    s5 = t3 << 1;
    s2 = t3 << 6;
    s8 = t3 - s8;
    t3 = local_c;
    s7 = a2 < 0;
    t9 = t9 + t4;
    local_8 = s7;
    t4 = t6 << 7;
    t3 = t3 + t6;
    v0 = t6 - v0;
    t4 = t4 + t6;
    t6 = local_8;
    t5 = t8 & 255;

    /* fragment 43: Arithmetic */
    s3 = s3 - s4;
    s1 = t5 << 5;
    s4 = t5 << 3;
    s6 = t5 << 4;
    if (t6 != 0) { a2 = 0; }
    s7 = t5 << 1;
    s2 = s5 + s2;
    s1 = s1 - s4;
    v0 = v0 << 1;
    s4 = a2;
    v0 = s3 + v0;
    s1 = s1 + t5;
    a2 = t9 < 0;
    t4 = s2 + t4;
    s7 = s7 + s6;
    if (a2 != 0) { t9 = 0; }
    t5 = t5 << 7;
    a2 = s8 - t3;
    t4 = t4 + s1;
    t3 = v0 - s7;
    s2 = t0 < s4;
    v0 = a2 << 1;
    t6 = t0 < t9;
    a2 = t5 - s6;
    t3 = t3 + 128;
    t5 = s4;
    t4 = t4 + 128;
    if (s2 != 0) { t5 = t0; }
    if (t6 != 0) { t9 = t0; }
    a2 = v0 + a2;

    /* fragment 44: Arithmetic */
    t4 = (int32_t)t4 >> 8;
    t3 = (int32_t)t3 >> 8;
    s2 = s0 + t2;
    t7 = s0 + t7;
    t2 = t4 << 16;

    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 36);
    t8 = t8 >> 24;
    t6 = t9;
    a2 = a2 + 128;
    t9 = t9 - t5;
    t3 = t3 + 128;
    s3 = s2 < 0;
    t3 = t3 | t2;
    s1 = (int32_t)t9 >> 31;
    t4 = t7 < 0;
    t2 = t8 << 24;
    a2 = (int32_t)a2 >> 8;
    t8 = s2;
    s0 = s1 ^ t9;
    a2 = a2 + 128;
    s3 = v1 < t7;
    t4 = t7;
    t2 = t3 | t2;
    a2 = a2 << 8;
    s1 = s0 - s1;
    t3 = v0 << 1;
    s2 = v1 < t8;
    t2 = t2 | a2;
    s0 = -16;
    t1 = t1 + 15;
    a3 = a3 + 15;
    a2 = s1 < t3;

    /* fragment 46: Arithmetic */
    if (s2 != 0) { t8 = v1; }
    t7 = a3 & s0;
    s3 = t4;
    s0 = t1 & s0;
    s4 = v0 >> 1;

    /* fragment 47: MemoryAccess */
    t1 = *(uint32_t *)((char *)a0 + 28);
    s2 = t8;
    t4 = t2 >> 16;

    /* fragment 48: Branch */
    t3 = t2 >> 8;
    if (a2 != 0) { goto osd_draw_line_isra_30x488; }

    /* fragment 49: Arithmetic */
    a2 = s3 - t8;

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176668:	44860000 	mtc1	a2,$f0 */

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17666c:	44991000 	mtc1	t9,$f2 */

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176670:	46800021 	cvt.d.w	$f0,$f0 */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176674:	468010a1 	cvt.d.w	$f2,$f2 */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176678:	46220003 	div.d	$f0,$f0,$f2 */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17667c:	46200060 	cvt.s.d	$f1,$f0 */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176680:	4600080d 	trunc.w.s	$f0,$f1 */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176684:	44060000 	mfc1	a2,$f0 */

    /* fragment 58: Arithmetic */
    a3 = (int32_t)a2 >> 31;
    a2 = a3 ^ a2;
    a2 = a2 - a3;

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176694:	44860000 	mtc1	a2,$f0 */

    /* fragment 60: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17669c:	468000a1 	cvt.d.w	$f2,$f0 */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1766a0:	d4c48020 	ldc1	$f4,-32736(a2) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1766a4:	4624103c 	c.lt.d	$f2,$f4 */

    /* fragment 64: Branch */
    /* unmatched fragment 64 (Branch): branch missing lhs register */
    /* asm: 1766a8:	450100a9 	bc1t	176950 <osd_draw_line.isra.3+0x5b8> */
    /* asm: 1766ac:	0313302a 	slt	a2,t8,s3 */

    /* fragment 65: Branch */
    s5 = 1;
    if (a2 != 0) { goto osd_draw_line_isra_30x328; }

    /* fragment 66: Branch */
    s5 = -1;
    if (t8 == s3) { goto osd_draw_line_isra_30xe8; }

osd_draw_line_isra_30x328:
    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1766c0:	448d0000 	mtc1	t5,$f0 */

    /* fragment 68: Arithmetic */
    t4 = t4 & 255;
    t3 = t3 & 255;
    t2 = t2 & 255;

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1766d0:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 70: Arithmetic */
    s1 = 0;
    s6 = s2 - s4;
    t5 = -2;

osd_draw_line_isra_30x348:
    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1766e0:	44911000 	mtc1	s1,$f2 */

    /* fragment 72: Arithmetic */
    a2 = s6 + s1;

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1766e8:	468010a0 	cvt.s.w	$f2,$f2 */

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1766ec:	46011083 	div.s	$f2,$f2,$f1 */

    /* fragment 75: Arithmetic */
    a3 = a2 < 0;
    if (a3 != 0) { a2 = 0; }
    t6 = v1 < a2;
    if (t6 != 0) { a2 = v1; }
    v0 = v0 - 1;
    a3 = a2 + v0;
    t6 = a2;
    a2 = a3 < 0;
    if (a2 != 0) { a3 = 0; }
    t8 = a3 < v1;
    if (t8 != 0) { v1 = a3; }
    a3 = v1 < t6;

    /* fragment 76: Unknown */
    /* unmatched fragment 76 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176720:	46001080 	add.s	$f2,$f2,$f0 */

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176724:	4600108d 	trunc.w.s	$f2,$f2 */

    /* fragment 78: Unknown */
    /* unmatched fragment 78 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176728:	44061000 	mfc1	a2,$f2 */

    /* fragment 79: Arithmetic */
    a2 = a2 - s4;
    s7 = a2 < 0;
    if (s7 != 0) { a2 = 0; }
    s7 = a2 < t0;
    if (s7 == 0) { a2 = t0; }
    v0 = a2 + v0;
    t9 = v0 < 0;
    if (t9 != 0) { v0 = 0; }
    s7 = a2;
    t9 = v0;
    a2 = v0 < t0;

    /* fragment 80: Branch */
    if (a3 != 0) { goto osd_draw_line_isra_30x430; }

    /* fragment 81: Arithmetic */
    v0 = t6 * t7;
    s8 = t9 < s7;
    t8 = v1 + 1;
    t9 = t9 + 1;
    t0 = v0 + s7;

osd_draw_line_isra_30x3dc:
    /* fragment 82: Branch */
    if (s8 != 0) { goto osd_draw_line_isra_30x424; }

    /* fragment 83: Arithmetic */
    a3 = t6 >> 31;
    a3 = a3 + t6;
    a3 = (int32_t)a3 >> 1;
    a3 = a3 + s0;
    a3 = a3 * t7;
    a2 = t1 + t0;
    v1 = s7 + a3;
    a3 = t9 + a3;

osd_draw_line_isra_30x404:
    /* fragment 84: Arithmetic */
    v0 = v1 & t5;
    v0 = t1 + v0;
    v1 = v1 + 1;

    /* fragment 85: MemoryAccess */
    *(uint8_t *)((char *)a2 + 0) = t4;
    *(uint8_t *)((char *)v0 + 0) = t3;
    *(uint8_t *)((char *)v0 + 1) = t2;

    /* fragment 86: Branch */
    a2 = a2 + 1;
    if (a3 != v1) { goto osd_draw_line_isra_30x404; }

osd_draw_line_isra_30x424:
    /* fragment 87: Arithmetic */
    t6 = t6 + 1;

    /* fragment 88: Branch */
    t0 = t0 + t7;
    if (t6 != t8) { goto osd_draw_line_isra_30x3dc; }

osd_draw_line_isra_30x430:
    /* fragment 89: Arithmetic */
    s1 = s1 + s5;
    v0 = s2 + s1;

    /* fragment 90: Branch */
    if (v0 == s3) { goto osd_draw_line_isra_30xe8; }

    /* fragment 91: MemoryAccess */
    t0 = *(uint32_t *)((char *)a0 + 8);
    v1 = *(uint32_t *)((char *)a0 + 12);
    v0 = *(uint32_t *)((char *)a1 + 36);
    t0 = t0 - 1;

    /* fragment 92: Branch */
    v1 = v1 - 1;
    goto osd_draw_line_isra_30x348;

osd_draw_line_isra_30x458:
    /* fragment 93: Branch */
    s8 = local_34;
    if (t0 != v0) { goto osd_draw_line_isra_30x4c; }

    /* fragment 94: Branch */
    s7 = local_30;
    goto osd_draw_line_isra_30xf0;

osd_draw_line_isra_30x468:
    /* fragment 95: Arithmetic */
    v0 = v1 < t2;

    /* fragment 96: Branch */
    t3 = v1 < t2;
    if (v0 != 0) { goto osd_draw_line_isra_30xcc; }

    /* fragment 97: Arithmetic */
    v0 = v1 < t7;

    /* fragment 98: Branch */
    int _bc_v0_98 = v0 != 0;
    v0 = v1 < t7;
    if (_bc_v0_98) { goto osd_draw_line_isra_30xd0; }

    /* fragment 99: Branch */
    t3 = *(uint32_t *)((char *)(a1) + 28);
    goto osd_draw_line_isra_30xdc;

osd_draw_line_isra_30x488:
    /* fragment 100: Arithmetic */
    a1 = t5 + t6;
    a0 = a1 >> 31;
    a1 = a0 + a1;
    a1 = (int32_t)a1 >> 1;
    a1 = a1 - s4;
    a0 = t8 < s3;
    a3 = s3;
    t6 = a1 < 0;
    a2 = s3 < t8;
    if (a0 == 0) { a3 = t8; }
    v0 = v0 - 1;
    a0 = a3 - s4;
    if (t6 != 0) { a1 = 0; }
    if (a2 != 0) { s2 = s3; }
    a0 = a0 + v0;
    t6 = t0 < a1;
    s4 = s2 - s4;
    if (t6 != 0) { a1 = t0; }
    t5 = s4 < 0;
    a2 = a0 < 0;
    if (a2 != 0) { a0 = 0; }
    if (t5 != 0) { s4 = 0; }
    t6 = a1;
    a1 = a1 + v0;
    t5 = v1 < s4;
    v0 = v1 < a0;
    a2 = a1 < 0;
    if (t5 != 0) { s4 = v1; }
    if (a2 != 0) { a1 = 0; }
    if (v0 == 0) { v1 = a0; }

    /* fragment 101: Arithmetic */
    a0 = v1 < s4;
    v0 = t0 < a1;
    t5 = s4;
    if (v0 == 0) { t0 = a1; }
    a3 = t4 & 255;
    t3 = t3 & 255;

    /* fragment 102: Branch */
    t2 = t2 & 255;
    if (a0 != 0) { goto osd_draw_line_isra_30xe8; }

    /* fragment 103: Arithmetic */
    v0 = s4 * t7;
    t9 = t0 < t6;
    t8 = v1 + 1;
    t0 = t0 + 1;
    a2 = -2;
    t4 = v0 + t6;

osd_draw_line_isra_30x538:
    /* fragment 104: Branch */
    if (t9 != 0) { goto osd_draw_line_isra_30x580; }

    /* fragment 105: Arithmetic */
    a1 = t5 >> 31;
    a1 = a1 + t5;
    a1 = (int32_t)a1 >> 1;
    a1 = a1 + s0;
    a1 = a1 * t7;
    a0 = t1 + t4;
    v1 = t6 + a1;
    a1 = t0 + a1;

osd_draw_line_isra_30x560:
    /* fragment 106: Arithmetic */
    v0 = v1 & a2;
    v0 = t1 + v0;
    v1 = v1 + 1;

    /* fragment 107: MemoryAccess */
    *(uint8_t *)((char *)a0 + 0) = a3;
    *(uint8_t *)((char *)v0 + 0) = t3;
    *(uint8_t *)((char *)v0 + 1) = t2;

    /* fragment 108: Branch */
    a0 = a0 + 1;
    if (a1 != v1) { goto osd_draw_line_isra_30x560; }

osd_draw_line_isra_30x580:
    /* fragment 109: Arithmetic */
    t5 = t5 + 1;

    /* fragment 110: Branch */
    t4 = t4 + t7;
    if (t5 != t8) { goto osd_draw_line_isra_30x538; }

    /* fragment 111: Epilogue */
    /* function epilogue: restore registers and return */

osd_draw_line_isra_30x5b8:
    /* fragment 112: Arithmetic */
    a2 = t5 < t6;

    /* fragment 113: Branch */
    s6 = 1;
    if (a2 == 0) { goto osd_draw_line_isra_30x6f4; }

    /* fragment 114: Unknown */
    /* unmatched fragment 114 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17695c:	44920000 	mtc1	s2,$f0 */

osd_draw_line_isra_30x5c8:
    /* fragment 115: Arithmetic */
    t4 = t4 & 255;

    /* fragment 116: Unknown */
    /* unmatched fragment 116 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176964:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 117: Arithmetic */
    t3 = t3 & 255;
    t2 = t2 & 255;
    s5 = 0;
    s7 = t5 - s4;
    t8 = -2;

osd_draw_line_isra_30x5e4:
    /* fragment 118: Unknown */
    /* unmatched fragment 118 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17697c:	44951000 	mtc1	s5,$f2 */

    /* fragment 119: Arithmetic */
    a2 = s7 + s5;

    /* fragment 120: Unknown */
    /* unmatched fragment 120 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176984:	468010a0 	cvt.s.w	$f2,$f2 */

    /* fragment 121: Unknown */
    /* unmatched fragment 121 (Unknown): no deterministic matcher for Unknown */
    /* asm: 176988:	46011082 	mul.s	$f2,$f2,$f1 */

    /* fragment 122: Arithmetic */
    a3 = a2 < 0;
    if (a3 != 0) { a2 = 0; }
    s3 = a2 < t0;
    v0 = v0 - 1;
    if (s3 == 0) { a2 = t0; }
    s3 = a2;

    /* fragment 123: Unknown */
    /* unmatched fragment 123 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1769a4:	46001080 	add.s	$f2,$f2,$f0 */

    /* fragment 124: Arithmetic */
    a2 = a2 + v0;
    s2 = a2 < 0;
    if (s2 != 0) { a2 = 0; }

    /* fragment 125: Unknown */
    /* unmatched fragment 125 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1769b4:	4600108d 	trunc.w.s	$f2,$f2 */

    /* fragment 126: Arithmetic */
    s2 = a2;

    /* fragment 127: Unknown */
    /* unmatched fragment 127 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1769bc:	44061000 	mfc1	a2,$f2 */

    /* fragment 128: Arithmetic */
    a2 = a2 - s4;
    t9 = a2 < 0;
    if (t9 != 0) { a2 = 0; }
    t9 = a2 < v1;
    if (t9 == 0) { a2 = v1; }
    v0 = a2 + v0;
    t9 = a2;
    a2 = v0 < 0;
    if (a2 != 0) { v0 = 0; }
    a2 = v0 < v1;
    if (a2 != 0) { v1 = v0; }
    a2 = v1 < t9;
    v0 = s2 < t0;

    /* fragment 129: Branch */
    if (a2 != 0) { goto osd_draw_line_isra_30x6cc; }

    /* fragment 130: Arithmetic */
    v0 = t9 * t7;
    s8 = s2 < s3;
    s1 = v1 + 1;
    s2 = s2 + 1;
    t0 = v0 + s3;

osd_draw_line_isra_30x678:
    /* fragment 131: Branch */
    if (s8 != 0) { goto osd_draw_line_isra_30x6c0; }

    /* fragment 132: Arithmetic */
    a3 = t9 >> 31;
    a3 = a3 + t9;
    a3 = (int32_t)a3 >> 1;
    a3 = a3 + s0;
    a3 = a3 * t7;
    a2 = t1 + t0;
    v1 = s3 + a3;
    a3 = s2 + a3;

osd_draw_line_isra_30x6a0:
    /* fragment 133: Arithmetic */
    v0 = v1 & t8;
    v0 = t1 + v0;
    v1 = v1 + 1;

    /* fragment 134: MemoryAccess */
    *(uint8_t *)((char *)a2 + 0) = t4;
    *(uint8_t *)((char *)v0 + 0) = t3;
    *(uint8_t *)((char *)v0 + 1) = t2;

    /* fragment 135: Branch */
    a2 = a2 + 1;
    if (a3 != v1) { goto osd_draw_line_isra_30x6a0; }

osd_draw_line_isra_30x6c0:
    /* fragment 136: Arithmetic */
    t9 = t9 + 1;

    /* fragment 137: Branch */
    t0 = t0 + t7;
    if (t9 != s1) { goto osd_draw_line_isra_30x678; }

osd_draw_line_isra_30x6cc:
    /* fragment 138: Arithmetic */
    s5 = s5 + s6;
    v0 = t5 + s5;

    /* fragment 139: Branch */
    if (v0 == t6) { goto osd_draw_line_isra_30xe8; }

    /* fragment 140: MemoryAccess */
    t0 = *(uint32_t *)((char *)a0 + 8);
    v1 = *(uint32_t *)((char *)a0 + 12);
    v0 = *(uint32_t *)((char *)a1 + 36);
    t0 = t0 - 1;

    /* fragment 141: Branch */
    v1 = v1 - 1;
    goto osd_draw_line_isra_30x5e4;

osd_draw_line_isra_30x6f4:
    /* fragment 142: Branch */
    s6 = -1;
    if (t5 == t6) { goto osd_draw_line_isra_30xe8; }

    /* fragment 143: Branch */
    goto osd_draw_line_isra_30x5c8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
