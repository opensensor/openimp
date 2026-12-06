
int64_t sub_1788ec(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uintptr_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg16)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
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
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_88 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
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

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1788ec:	c4408014 	lwc1	$f0,-32748(v0) */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1788f0:	e4c00010 	swc1	$f0,16(a2) */

    /* fragment 2: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 28);
    v0 = v1 < 26;

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto osd_draw_pic0xc4; }

    /* fragment 4: Arithmetic */
    v0 = 1;
    v0 = v0 << v1;
    v1 = 36372480;
    v1 = v1 | 49152;
    v1 = v0 & v1;

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29940);
    if (v1 != 0) { goto osd_draw_pic0x414; }

    /* fragment 6: Arithmetic */
    v0 = v0 & 1024;

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto osd_draw_pic0x154; }

osd_draw_pic0xc4:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    /* unmatched fragment 9 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 178934:	8e23001c 	lw	v1,28(s1) */
    /* asm: 178938:	8fbc0028 	lw	gp,40(sp) */
    /* asm: 17893c:	24060002 	li	a2,2 */
    /* asm: 178940:	afa30020 	sw	v1,32(sp) */
    /* asm: 178944:	8f838048 	lw	v1,-32696(gp) */
    /* asm: 178948:	8f878048 	lw	a3,-32696(gp) */
    /* asm: 17894c:	8f998808 	lw	t9,-30712(gp) */
    /* asm: 178950:	24636350 	addiu	v1,v1,25424 */
    /* asm: 178954:	afa3001c 	sw	v1,28(sp) */
    /* asm: 178958:	8f838048 	lw	v1,-32696(gp) */
    /* asm: 17895c:	24e7dfb4 	addiu	a3,a3,-8268 */
    /* asm: 178960:	00402825 	move	a1,v0 */
    /* asm: 178964:	246373d0 	addiu	v1,v1,29648 */
    /* asm: 178968:	afa30018 	sw	v1,24(sp) */
    /* asm: 17896c:	24030560 	li	v1,1376 */
    /* asm: 178970:	afa30014 	sw	v1,20(sp) */
    /* asm: 178974:	8f838048 	lw	v1,-32696(gp) */
    /* asm: 178978:	24040005 	li	a0,5 */
    /* asm: 17897c:	24636068 	addiu	v1,v1,24680 */
    /* asm: 178980:	0320f809 	jalr	t9 */
    /* asm: 178984:	afa30010 	sw	v1,16(sp) */

osd_draw_pic0x120:
    /* fragment 10: Arithmetic */
    v0 = 0;

osd_draw_pic0x124:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

osd_draw_pic0x154:
    /* fragment 12: MemoryAccess */
    t6 = *(uint32_t *)((char *)s1 + 4);
    t1 = *(uint32_t *)((char *)s1 + 12);
    v0 = t6 < t1;

    /* fragment 13: Branch */
    t3 = *(uint32_t *)((char *)(a0) + 8);
    if (v0 == 0) { goto osd_draw_pic0x518; }

    /* fragment 14: MemoryAccess */
    t7 = *(uint32_t *)((char *)s1 + 8);
    t0 = *(uint32_t *)((char *)s1 + 16);
    v0 = t7 < t0;

    /* fragment 15: Branch */
    if (v0 == 0) { goto osd_draw_pic0x518; }

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1789e4:	c4c0000c 	lwc1	$f0,12(a2) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1789e8:	468008e0 	cvt.s.w	$f3,$f1 */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1789ec:	44890800 	mtc1	t1,$f1 */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1789f0:	460018c2 	mul.s	$f3,$f3,$f0 */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1789f4:	468008a0 	cvt.s.w	$f2,$f1 */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1789f8:	46001082 	mul.s	$f2,$f2,$f0 */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1789fc:	448f0000 	mtc1	t7,$f0 */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a00:	c4c40010 	lwc1	$f4,16(a2) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a04:	46800060 	cvt.s.w	$f1,$f0 */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a08:	44880000 	mtc1	t0,$f0 */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a0c:	46040842 	mul.s	$f1,$f1,$f4 */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a10:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a14:	46040002 	mul.s	$f0,$f0,$f4 */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a18:	4600108d 	trunc.w.s	$f2,$f2 */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a1c:	460018cd 	trunc.w.s	$f3,$f3 */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a20:	44071800 	mfc1	a3,$f3 */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a24:	44051000 	mfc1	a1,$f2 */

    /* fragment 33: MemoryAccess */
    t8 = *(uint32_t *)((char *)a2 + 4);

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a2c:	44191000 	mfc1	t9,$f2 */

    /* fragment 35: Arithmetic */
    t4 = a1 < a3;
    t2 = a3 < a1;

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a38:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a3c:	4600084d 	trunc.w.s	$f1,$f1 */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a40:	44030800 	mfc1	v1,$f1 */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a44:	44020000 	mfc1	v0,$f0 */

    /* fragment 40: Arithmetic */
    if (t4 == 0) { t9 = a3; }
    if (t2 != 0) { a3 = a1; }
    t4 = t9 + t8;
    a3 = a3 + t8;

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178a58:	44180000 	mfc1	t8,$f0 */

    /* fragment 42: Arithmetic */
    a1 = v0 < v1;

    /* fragment 43: MemoryAccess */
    t5 = *(uint32_t *)((char *)a2 + 8);
    t2 = v1 < v0;
    a1 = t8;
    v1 = v0 + t5;
    a1 = a1 + t5;
    t8 = *(uint32_t *)((char *)a0 + 12);
    t5 = t4 < 0;
    t5 = t4;
    t2 = a3 < 0;
    t4 = a1 < 0;
    v0 = t3 - 1;
    s0 = t8 - 1;
    t2 = v1 < 0;
    t4 = a1 < s0;
    s2 = t5 < v0;
    t2 = a3 < v0;
    t9 = v1 < s0;
    t4 = a1;

    /* fragment 44: Branch */
    if (t5 == a3) { goto osd_draw_pic0x518; }

    /* fragment 45: Branch */
    v0 = 2147614720;
    if (a1 == v1) { goto osd_draw_pic0x51c; }

    /* fragment 46: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 20);

    /* fragment 47: Branch */
    s0 = 255;
    if (v0 <= 0) { goto osd_draw_pic0x28c; }

    /* fragment 48: MemoryAccess */
    s0 = *(uint8_t *)((char *)a2 + 24);

    /* fragment 49: Branch */
    v0 = 0;
    if (s0 == 0) { goto osd_draw_pic0x124; }

osd_draw_pic0x28c:
    /* fragment 50: Arithmetic */
    s4 = -16;
    t3 = t3 + 15;
    t8 = t8 + 15;
    s5 = t3 & s4;
    s4 = t8 & s4;
    v0 = s4 * s5;
    t1 = t1 - t6;
    s3 = t0 - t7;
    s6 = t1 + 1;
    s3 = s3 + 1;
    v1 = v1 - t4;
    t2 = a3 - t5;
    t1 = v1 + 1;
    s7 = t2 + 1;

    /* fragment 51: MemoryAccess */
    t6 = *(uint32_t *)((char *)a0 + 28);
    s2 = *(uint32_t *)((char *)s1 + 32);
    local_44 = v0;
    v0 = s3 * s6;

    /* fragment 52: Branch */
    local_48 = v0;
    if (t1 <= 0) { goto osd_draw_pic0x348; }

    /* fragment 53: Arithmetic */
    v0 = t4 * s5;
    a3 = t5 + t6;
    s3 = 255;
    s4 = s2;
    s8 = 0;
    s1 = s3 - s0;
    a3 = v0 + a3;

osd_draw_pic0x2f8:
    /* fragment 54: Branch */
    a0 = a3;
    if (s0 == s3) { goto osd_draw_pic0x44c; }

    /* fragment 55: Branch */
    if (s7 <= 0) { goto osd_draw_pic0x338; }

    /* fragment 56: Arithmetic */
    a2 = s7 + a3;
    a1 = s4;

osd_draw_pic0x310:
    /* fragment 57: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 0);
    v1 = *(uint8_t *)((char *)a1 + 0);
    a0 = a0 + 1;
    a1 = a1 + 1;

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178b8c:	70700000 	madd	v1,s0 */

    /* fragment 59: Arithmetic */
    v0 = (int32_t)v0 >> 8;

    /* fragment 60: Branch */
    *(uint8_t *)((char *)a0 + -1) = v0;
    if (a0 != a2) { goto osd_draw_pic0x310; }

osd_draw_pic0x338:
    /* fragment 61: Arithmetic */
    s8 = s8 + 1;
    a3 = a3 + s5;

    /* fragment 62: Branch */
    s4 = s4 + s6;
    if (s8 != t1) { goto osd_draw_pic0x2f8; }

osd_draw_pic0x348:
    /* fragment 63: Arithmetic */
    s1 = t1 >> 31;
    t1 = s1 + t1;
    s1 = (int32_t)t1 >> 1;

    /* fragment 64: Branch */
    v1 = local_44;
    if (s1 <= 0) { goto osd_draw_pic0x120; }

    /* fragment 65: Arithmetic */
    v0 = t4 >> 31;
    t4 = v0 + t4;
    a3 = t6 + v1;
    t5 = a3 + t5;
    a3 = (int32_t)t4 >> 1;
    v0 = a3 * s5;
    t0 = t2 >> 1;
    t0 = t0 << 1;
    s8 = 255;
    t0 = t0 + 3;
    s3 = 0;
    s4 = s8 - s0;
    a3 = v0 + t5;

    /* fragment 66: StackAccess */
    v0 = local_48;
    s2 = s2 + v0;

osd_draw_pic0x398:
    /* fragment 67: Branch */
    if (s0 == s8) { goto osd_draw_pic0x490; }

    /* fragment 68: Branch */
    if (s7 <= 0) { goto osd_draw_pic0x3fc; }

    /* fragment 69: Arithmetic */
    a2 = s2 + 1;
    t2 = s2 + t0;
    v0 = a3;

osd_draw_pic0x3b4:
    /* fragment 70: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + 0);
    a0 = *(uint8_t *)((char *)v0 + 1);
    a1 = *(uint8_t *)((char *)a2 + 0);
    t3 = v1 * s4;
    v0 = v0 + 2;
    a2 = a2 + 2;
    t1 = a0 * s4;
    a0 = *(uint8_t *)((char *)a2 + -3);
    v1 = a1 * s0;

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178c40:	01600013 	mtlo	t3 */

    /* fragment 72: Arithmetic */
    a1 = v1 + t1;

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178c48:	70900000 	madd	a0,s0 */

    /* fragment 74: Arithmetic */
    a0 = (int32_t)a1 >> 8;

    /* fragment 75: MemoryAccess */
    *(uint8_t *)((char *)v0 + -1) = a0;
    v1 = (int32_t)v1 >> 8;

    /* fragment 76: Branch */
    *(uint8_t *)((char *)v0 + -2) = v1;
    if (t2 != a2) { goto osd_draw_pic0x3b4; }

osd_draw_pic0x3fc:
    /* fragment 77: Arithmetic */
    s3 = s3 + 1;
    a3 = a3 + s5;

    /* fragment 78: Branch */
    s2 = s2 + s6;
    if (s1 != s3) { goto osd_draw_pic0x398; }

    /* fragment 79: Branch */
    v0 = 0;
    goto osd_draw_pic0x124;

osd_draw_pic0x414:
    /* fragment 80: StackAccess */
    local_88 = a1;
    ra = local_74;
    s8 = local_70;
    s7 = local_6c;
    s6 = local_68;
    s5 = local_64;
    s4 = local_60;
    s3 = local_5c;
    s2 = local_58;
    s0 = local_50;
    a1 = s1;
    s1 = local_54;

    /* fragment 81: IndirectTailCall */
    /* unmatched fragment 81 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 178cac:	03200008 	jr	t9 */
    /* asm: 178cb0:	27bd0078 	addiu	sp,sp,120 */

osd_draw_pic0x44c:
    /* fragment 82: CallSetup */
    /* unmatched fragment 82 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 178cb4:	8f998208 	lw	t9,-32248(gp) */
    /* asm: 178cb8:	afad0040 	sw	t5,64(sp) */
    /* asm: 178cbc:	afae003c 	sw	t6,60(sp) */
    /* asm: 178cc0:	afa90038 	sw	t1,56(sp) */
    /* asm: 178cc4:	afaa0034 	sw	t2,52(sp) */
    /* asm: 178cc8:	afac0030 	sw	t4,48(sp) */
    /* asm: 178ccc:	02e03025 	move	a2,s7 */
    /* asm: 178cd0:	0320f809 	jalr	t9 */
    /* asm: 178cd4:	02802825 	move	a1,s4 */

    /* fragment 83: Arithmetic */
    a3 = v0;

    /* fragment 84: StackAccess */
    gp = local_28;
    t4 = local_30;
    t2 = local_34;
    t1 = local_38;
    t6 = local_3c;

    /* fragment 85: Branch */
    t5 = local_40;
    goto osd_draw_pic0x338;

osd_draw_pic0x490:
    /* fragment 86: CallSetup */
    /* unmatched fragment 86 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 178cf8:	8f998208 	lw	t9,-32248(gp) */
    /* asm: 178cfc:	afa80030 	sw	t0,48(sp) */
    /* asm: 178d00:	00e02025 	move	a0,a3 */
    /* asm: 178d04:	02e03025 	move	a2,s7 */
    /* asm: 178d08:	0320f809 	jalr	t9 */
    /* asm: 178d0c:	02402825 	move	a1,s2 */

    /* fragment 87: Arithmetic */
    a3 = v0;

    /* fragment 88: StackAccess */
    gp = local_28;

    /* fragment 89: Branch */
    t0 = local_30;
    goto osd_draw_pic0x3fc;

    /* fragment 90: CallSetup */
    /* unmatched fragment 90 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 178d20:	8f998680 	lw	t9,-31104(gp) */
    /* asm: 178d24:	0320f809 	jalr	t9 */
    /* asm: 178d28:	00000000 	nop */

osd_draw_pic0x518:
    ;
osd_draw_pic0x51c:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
