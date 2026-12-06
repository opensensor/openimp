
int64_t osd_update(uint32_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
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
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_c0 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uintptr_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x90bac;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_a0 = s4;
    local_94 = s1;
    local_b4 = ra;
    local_b0 = s8;
    local_ac = s7;
    local_a8 = s6;
    local_a4 = s5;
    local_9c = s3;
    local_98 = s2;
    local_90 = s0;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 178f30:	f7b400b8 	sdc1	$f20,184(sp) */

    /* fragment 3: Arithmetic */
    s4 = a0;

    /* fragment 4: Branch */
    s1 = a1;
    if (a0 == 0) { goto osd_update0xddc; }

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 == 0) { goto osd_update0xde0; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 4);
    v1 = *(uint32_t *)((char *)v0 + 84);

    /* fragment 7: Branch */
    int _bc_v1_7 = v1 == 0;
    v1 = 1;
    if (_bc_v1_7) { goto osd_update0x860; }

osd_update0x64:
    /* fragment 8: CallSetup */
    s0 = *(uint32_t *)((char *)(s4) + 8);
    local_4c = *(uint32_t *)((char *)(s4) + 0);
    s3 = *(uint32_t *)((char *)(s4) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    s2 = 131072;
    local_48 = s3 + 88;
    local_50 = (s3 + 88) + (s2 + 17712);
    local_54 = v0;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)((s3 + 88) + (131072 + 17712)); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    v0 = s0 << 3;
    v1 = s0 << 5;
    v1 = v0 + v1;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v1 = v0 << 5;
    v0 = v0 + v1;
    v0 = s3 + v0;

    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 9316);

    /* fragment 12: Branch */
    gp = local_28;
    if (v1 == 0) { goto osd_update0x2cc; }

    /* fragment 13: Arithmetic */
    s2 = s3 + s2;

    /* fragment 14: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 17888);

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31980);
    if (v1 == 0) { goto osd_update0x2d0; }

    /* fragment 16: MemoryAccess */
    s2 = *(uint32_t *)((char *)v0 + 9308);
    local_3c = 0;

    /* fragment 17: Branch */
    local_30 = 0;
    if (s5 == 0) { goto osd_update0x884; }

osd_update0xfc:
    /* fragment 18: Arithmetic */
    s6 = 0;

    /* fragment 19: Branch */
    s3 = 0;
    if (s2 == 0) { goto osd_update0x2cc; }

    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);
    v1 = *(uint32_t *)((char *)gp + -32604);
    local_c0 = s4;
    local_68 = v0;

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17900c:	c4548014 	lwc1	$f20,-32748(v0) */

    /* fragment 22: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);
    local_58 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 + 28692;
    local_5c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    local_64 = v1;
    v0 = v0 + 29504;
    local_60 = v0;

osd_update0x140:
    /* fragment 23: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    s0 = 65536;
    s0 = s0 | 45344;
    v1 = a0 << 2;
    v0 = a0 << 5;
    v0 = v1 + v0;
    v1 = local_4c;
    v0 = v0 + a0;
    v0 = v0 << 3;
    s4 = v1 + v0;
    v1 = 131072;
    s0 = v0 + s0;
    s4 = v1 + s4;
    v0 = local_48;
    a0 = *(uint32_t *)((char *)s4 + -19812);
    s5 = *(uint32_t *)((char *)s2 + 68);
    s0 = v0 + s0;

    /* fragment 24: Branch */
    s0 = s0 + 4;
    if (a0 == 0) { goto osd_update0x23c; }

    /* fragment 25: CallSetup */
    s8 = (uintptr_t)&local_3c;
    s7 = (uintptr_t)&local_30;

osd_update0x194:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fifo_pre_get_ptr)(a0); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    gp = local_28;
    if (v0 != 0) { goto osd_update0x69c; }

    /* fragment 28: CallSetup */
    v0 = local_3c;
    s6 = *(uint32_t *)((char *)v0 + 272);
    s3 = *(uint32_t *)((char *)v0 + 276);

osd_update0x1b8:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fifo_pre_get_ptr)(*(uint32_t *)((char *)(s4) + -19812), 1, s7); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_28;
    if (v0 != 0) { goto osd_update0x660; }

    /* fragment 31: StackAccess */
    v0 = local_30;
    t1 = local_3c;
    a1 = *(uint32_t *)((char *)s1 + 40);
    a2 = *(uint32_t *)((char *)v0 + 272);
    a0 = *(uint32_t *)((char *)v0 + 276);

    /* fragment 32: Branch */
    v0 = *(uint32_t *)((char *)(s1) + 44);
    if (t1 == 0) { goto osd_update0x2c0; }

    /* fragment 33: Arithmetic */
    v1 = v0 < s3;

    /* fragment 34: Branch */
    if (v1 != 0) { goto osd_update0x2c0; }

    /* fragment 35: Branch */
    v1 = v0 < a0;
    if (s3 != v0) { goto osd_update0x210; }

    /* fragment 36: Arithmetic */
    v1 = a1 < s6;

    /* fragment 37: Branch */
    int _bc_v1_37 = v1 != 0;
    v1 = v0 < a0;
    if (_bc_v1_37) { goto osd_update0x2c0; }

osd_update0x210:
    /* fragment 38: Branch */
    if (v1 != 0) { goto osd_update0x8ac; }

    /* fragment 39: Branch */
    a1 = a1 < a2;
    if (a0 == v0) { goto osd_update0x8a4; }

    /* fragment 40: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27104);

osd_update0x224:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fifo_get)(*(uint32_t *)((char *)(s4) + -19812), 0); /* jalr target resolved by relocation */

    /* fragment 42: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + -19812);

    /* fragment 43: Branch */
    gp = local_28;
    if (a0 != 0) { goto osd_update0x194; }

osd_update0x23c:
    /* fragment 44: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 128);

osd_update0x240:
    /* fragment 45: Branch */
    v1 = 5;
    if (v0 != 0) { goto osd_update0x6e0; }

osd_update0x248:
    /* fragment 46: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 8);

osd_update0x24c:
    /* fragment 47: Branch */
    int _bc_v0_47 = v0 == 0;
    v0 = local_58;
    if (_bc_v0_47) { goto osd_update0x2ac; }

    /* fragment 48: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    v1 = v0 < 14;

    /* fragment 49: Branch */
    a2 = s2 + 8;
    if (v1 == 0) { goto osd_update0x2a8; }

    /* fragment 50: StackAccess */
    v1 = local_5c;
    v0 = v0 << 2;
    v0 = v1 + v0;
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + gp;

    /* fragment 51: IndirectTailCall */
    /* unmatched fragment 51 (IndirectTailCall): indirect tail call target register v0 has no known symbol */
    /* asm: 17916c:	00400008 	jr	v0 */
    /* asm: 179170:	00000000 	nop */

    /* fragment 52: StackAccess */
    v1 = local_54;
    v0 = 1;

    /* fragment 53: Branch */
    int _bc_v1_53 = v1 != v0;
    v0 = local_58;
    if (_bc_v1_53) { goto osd_update0x2ac; }

    /* fragment 54: CallSetup */
    /* unmatched fragment 54 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 179184:	8f998534 	lw	t9,-31436(gp) */
    /* asm: 179188:	afa00010 	sw	zero,16(sp) */
    /* asm: 17918c:	2647002c 	addiu	a3,s2,44 */
    /* asm: 179190:	02002825 	move	a1,s0 */
    /* asm: 179194:	0320f809 	jalr	t9 */
    /* asm: 179198:	02202025 	move	a0,s1 */

osd_update0x2a8:
    /* fragment 55: CallSetup */
    v0 = local_58;

osd_update0x2ac:
    /* fragment 56: CallSetup */
    t9 = v0 + 25064;
    v0 = (uintptr_t)nv12_osd_dump_isra_9(s0, *(uint32_t *)((char *)(s2) + 0));

    /* fragment 57: StackAccess */
    gp = local_28;

osd_update0x2c0:
    /* fragment 58: Branch */
    s2 = s5;
    if (s5 != 0) { goto osd_update0x140; }

    /* fragment 59: Epilogue */
    /* function epilogue: restore registers and return */

osd_update0x2cc:
    /* fragment 60: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31980);

osd_update0x2d0:
    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_50); /* jalr target resolved by relocation */

    /* fragment 62: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 4);
    v0 = *(uint32_t *)((char *)a0 + 60);

    /* fragment 63: Branch */
    gp = local_28;
    if (v0 <= 0) { goto osd_update0x330; }

    /* fragment 64: Arithmetic */
    s0 = 0;
    s0 = s0 + 1;
    v1 = s0 < v0;

    /* fragment 65: MemoryAccess */
    *(uint32_t *)((char *)s4 + 16) = s1;

    /* fragment 66: Branch */
    s2 = s4 + 20;
    if (v1 == 0) { goto osd_update0x330; }

osd_update0x300:
    /* fragment 67: Branch */
    *(uint32_t *)((char *)s2 + 0) = s1;
    if (s0 <= 0) { goto osd_update0x320; }

    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(s1) + 24)); /* jalr target resolved by relocation */

    /* fragment 69: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 4);
    gp = local_28;
    v0 = *(uint32_t *)((char *)a0 + 60);

osd_update0x320:
    /* fragment 70: Arithmetic */
    s0 = s0 + 1;
    v1 = s0 < v0;

    /* fragment 71: Branch */
    s2 = s2 + 4;
    if (v1 != 0) { goto osd_update0x300; }

osd_update0x330:
    /* fragment 72: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 84);

    /* fragment 73: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30956);
    if (v0 == 0) { goto osd_update0x348; }

    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(s1) + 24)); /* jalr target resolved by relocation */

    /* fragment 75: StackAccess */
    gp = local_28;

osd_update0x348:
    /* fragment 76: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    s0 = *(uint32_t *)((char *)v0 + 25140);

    /* fragment 77: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto osd_update0x11b4; }

    /* fragment 78: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 8);
    v0 = a0 << 3;
    v1 = a0 << 5;
    v1 = v0 + v1;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v1 = v0 << 5;
    v0 = v0 + v1;
    v0 = s0 + v0;
    v0 = *(uint32_t *)((char *)v0 + 9236);

    /* fragment 79: Branch */
    int _bc_v0_79 = v0 == 0;
    v0 = 1515847680;
    if (_bc_v0_79) { goto osd_update0x6a4; }

    /* fragment 80: Arithmetic */
    v0 = v0 + 23130;
    s2 = (uintptr_t)&local_3c;
    v1 = 4;

    /* fragment 81: StackAccess */
    local_3c = v0;
    local_30 = v1;
    *(uint32_t *)((char *)s2 + 4) = v0;
    *(uint32_t *)((char *)s2 + 8) = v0;
    local_34 = a0;
    local_38 = 0;

    /* fragment 82: Branch */
    s3 = (uintptr_t)&local_30;
    if (v0 != 0) { goto osd_update0x3d8; }

    /* fragment 83: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32464);
    goto osd_update0x3f4;

osd_update0x3bc:
    /* fragment 84: StackAccess */
    v1 = local_40;
    v0 = local_3c;
    local_34 = v1;
    v1 = local_44;
    local_30 = v0;

    /* fragment 85: Branch */
    local_38 = v1;
    if (v0 == 0) { goto osd_update0x3f0; }

osd_update0x3d8:
    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)system_get_bind_src)(s3, s2); /* jalr target resolved by relocation */

    /* fragment 87: Branch */
    gp = local_28;
    if (v0 >= 0) { goto osd_update0x3bc; }

osd_update0x3f0:
    /* fragment 88: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -32464);

osd_update0x3f4:
    /* fragment 89: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 90: StackAccess */
    t2 = local_40;
    gp = local_28;
    t3 = t2 << 2;
    t4 = t2 << 4;
    v1 = t3 + t4;
    v1 = v1 - t2;
    v1 = v1 << 6;
    a0 = *(uint32_t *)((char *)gp + -29640);
    v1 = v1 + 1032;
    v1 = v0 + v1;

    /* fragment 91: Branch */
    *(uint32_t *)((char *)a0 + 0) = v0;
    if (v1 == 0) { goto osd_update0xe48; }

    /* fragment 92: ConstantLoad */
    a1 = 0x24558;

osd_update0x444:
    /* fragment 93: Unknown */
    /* unmatched fragment 93 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179338:	88890003 	lwl	t1,3(a0) */

    /* fragment 94: Unknown */
    /* unmatched fragment 94 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17933c:	88880007 	lwl	t0,7(a0) */

    /* fragment 95: Unknown */
    /* unmatched fragment 95 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179340:	8887000b 	lwl	a3,11(a0) */

    /* fragment 96: Unknown */
    /* unmatched fragment 96 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179344:	8886000f 	lwl	a2,15(a0) */

    /* fragment 97: Unknown */
    /* unmatched fragment 97 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179348:	98890000 	lwr	t1,0(a0) */

    /* fragment 98: Unknown */
    /* unmatched fragment 98 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17934c:	98880004 	lwr	t0,4(a0) */

    /* fragment 99: Unknown */
    /* unmatched fragment 99 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179350:	9886000c 	lwr	a2,12(a0) */

    /* fragment 100: Unknown */
    /* unmatched fragment 100 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179354:	98870008 	lwr	a3,8(a0) */

    /* fragment 101: Unknown */
    /* unmatched fragment 101 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179358:	a8690003 	swl	t1,3(v1) */

    /* fragment 102: Unknown */
    /* unmatched fragment 102 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17935c:	b8690000 	swr	t1,0(v1) */

    /* fragment 103: Unknown */
    /* unmatched fragment 103 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179360:	a8680007 	swl	t0,7(v1) */

    /* fragment 104: Unknown */
    /* unmatched fragment 104 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179364:	b8680004 	swr	t0,4(v1) */

    /* fragment 105: Unknown */
    /* unmatched fragment 105 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179368:	a867000b 	swl	a3,11(v1) */

    /* fragment 106: Unknown */
    /* unmatched fragment 106 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17936c:	b8670008 	swr	a3,8(v1) */

    /* fragment 107: Arithmetic */
    a0 = a0 + 16;

    /* fragment 108: Unknown */
    /* unmatched fragment 108 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179374:	a866000f 	swl	a2,15(v1) */

    /* fragment 109: Unknown */
    /* unmatched fragment 109 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179378:	b866000c 	swr	a2,12(v1) */

    /* fragment 110: Branch */
    v1 = v1 + 16;
    if (a0 != t5) { goto osd_update0x444; }

    /* fragment 111: Arithmetic */
    v1 = t3 + t4;
    v1 = v1 - t2;
    v1 = v1 << 6;
    v0 = v0 + v1;

    /* fragment 112: MemoryAccess */
    s2 = *(uint32_t *)((char *)v0 + 1032);

    /* fragment 113: Branch */
    a0 = 131072;
    if (s2 != 0) { goto osd_update0x558; }

    /* fragment 114: Arithmetic */
    v1 = 131072;
    v1 = s0 + v1;

    /* fragment 115: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 17764);
    a0 = *(uint32_t *)((char *)s1 + 16);
    a2 = -16;
    v0 = v0 + 15;
    v0 = v0 & a2;
    a2 = a0 < 2;

    /* fragment 116: Branch */
    *(uint32_t *)((char *)v1 + 17764) = v0;
    if (a2 != 0) { goto osd_update0x61c; }

    /* fragment 117: ConstantLoad */
    v1 = 0x3231564e;

    /* fragment 118: Branch */
    int _bc_a0_118 = a0 == v1;
    v1 = 825360384;
    if (_bc_a0_118) { goto osd_update0x61c; }

    /* fragment 119: Arithmetic */
    v1 = v1 + 22094;

    /* fragment 120: Branch */
    int _bc_a0_120 = a0 == v1;
    a0 = 131072;
    if (_bc_a0_120) { goto osd_update0x620; }

osd_update0x4f0:
    /* fragment 121: CallSetup */
    /* unmatched fragment 121 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1793e4:	8e840008 	lw	a0,8(s4) */
    /* asm: 1793e8:	000410c0 	sll	v0,a0,0x3 */
    /* asm: 1793ec:	00041940 	sll	v1,a0,0x5 */
    /* asm: 1793f0:	00431821 	addu	v1,v0,v1 */
    /* asm: 1793f4:	000310c0 	sll	v0,v1,0x3 */
    /* asm: 1793f8:	00431023 	subu	v0,v0,v1 */
    /* asm: 1793fc:	00021940 	sll	v1,v0,0x5 */
    /* asm: 179400:	00431021 	addu	v0,v0,v1 */
    /* asm: 179404:	02028021 	addu	s0,s0,v0 */
    /* asm: 179408:	8e192414 	lw	t9,9236(s0) */
    /* asm: 17940c:	0320f809 	jalr	t9 */
    /* asm: 179410:	00000000 	nop */

    /* fragment 122: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 123: Arithmetic */
    v0 = s2;

    /* fragment 124: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 125: Unknown */
    /* unmatched fragment 125 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179440:	d7b400b8 	ldc1	$f20,184(sp) */

    /* fragment 126: Epilogue */
    /* function epilogue: restore registers and return */

osd_update0x558:
    /* fragment 127: Arithmetic */
    a0 = s0 + a0;

    /* fragment 128: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 1036);
    t0 = *(uint32_t *)((char *)a0 + 17760);
    a2 = *(uint32_t *)((char *)a0 + 17764);
    a3 = ~(0 | v1);
    v1 = v1 + t0;
    v1 = v1 & a3;
    *(uint32_t *)((char *)a0 + 17760) = v1;
    a3 = *(uint32_t *)((char *)v0 + 1040);
    t0 = *(uint32_t *)((char *)s1 + 16);
    v0 = a3 + a2;
    a3 = ~(0 | a3);
    v0 = v0 & a3;
    a2 = t0 < 2;

    /* fragment 129: Branch */
    *(uint32_t *)((char *)a0 + 17764) = v0;
    if (a2 != 0) { goto osd_update0x640; }

    /* fragment 130: ConstantLoad */
    a0 = 0x3231564e;

    /* fragment 131: Branch */
    int _bc_t0_131 = t0 == a0;
    a0 = 825360384;
    if (_bc_t0_131) { goto osd_update0x640; }

    /* fragment 132: Arithmetic */
    a0 = a0 + 22094;

    /* fragment 133: Branch */
    v1 = v1 * v0;
    if (t0 == a0) { goto osd_update0x644; }

osd_update0x5b4:
    /* fragment 134: CallSetup */
    /* unmatched fragment 134 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1794a8:	8e840008 	lw	a0,8(s4) */
    /* asm: 1794ac:	000410c0 	sll	v0,a0,0x3 */
    /* asm: 1794b0:	00041940 	sll	v1,a0,0x5 */
    /* asm: 1794b4:	00431821 	addu	v1,v0,v1 */
    /* asm: 1794b8:	000310c0 	sll	v0,v1,0x3 */
    /* asm: 1794bc:	00431023 	subu	v0,v0,v1 */
    /* asm: 1794c0:	00021940 	sll	v1,v0,0x5 */
    /* asm: 1794c4:	00431021 	addu	v0,v0,v1 */
    /* asm: 1794c8:	02028021 	addu	s0,s0,v0 */
    /* asm: 1794cc:	8e192414 	lw	t9,9236(s0) */
    /* asm: 1794d0:	0320f809 	jalr	t9 */
    /* asm: 1794d4:	00009025 	move	s2,zero */

    /* fragment 135: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 136: Arithmetic */
    v0 = s2;

    /* fragment 137: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 138: Unknown */
    /* unmatched fragment 138 (Unknown): no deterministic matcher for Unknown */
    /* asm: 179504:	d7b400b8 	ldc1	$f20,184(sp) */

    /* fragment 139: Epilogue */
    /* function epilogue: restore registers and return */

osd_update0x61c:
    /* fragment 140: Arithmetic */
    a0 = 131072;

osd_update0x620:
    /* fragment 141: Arithmetic */
    a0 = s0 + a0;

    /* fragment 142: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 17760);
    v1 = a2 << 1;
    v1 = v1 + a2;
    v0 = v1 * v0;
    v0 = v0 >> 1;

    /* fragment 143: Branch */
    *(uint32_t *)((char *)a0 + 17772) = v0;
    goto osd_update0x4f0;

osd_update0x640:
    /* fragment 144: Arithmetic */
    v1 = v1 * v0;

osd_update0x644:
    /* fragment 145: Arithmetic */
    a0 = 131072;
    a0 = s0 + a0;
    v0 = v1 << 1;
    v1 = v0 + v1;
    v0 = v1 >> 1;

    /* fragment 146: Branch */
    *(uint32_t *)((char *)a0 + 17772) = v0;
    goto osd_update0x5b4;

osd_update0x660:
    /* fragment 147: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 148: Branch */
    local_30 = 0;
    if (s0 == 0) { goto osd_update0x2c0; }

    /* fragment 149: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 44);
    v1 = v0 < s3;

    /* fragment 150: Branch */
    if (v1 != 0) { goto osd_update0x2c0; }

    /* fragment 151: Branch */
    if (v0 != s3) { goto osd_update0x23c; }

    /* fragment 152: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 40);
    v0 = v0 < s6;

    /* fragment 153: Branch */
    if (v0 != 0) { goto osd_update0x2c0; }

    /* fragment 154: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 128);
    goto osd_update0x240;

osd_update0x69c:
    /* fragment 155: Branch */
    local_3c = 0;
    goto osd_update0x1b8;

osd_update0x6a4:
    /* fragment 156: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 157: Arithmetic */
    s2 = 0;
    v0 = s2;

    /* fragment 158: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 159: Unknown */
    /* unmatched fragment 159 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1795c8:	d7b400b8 	ldc1	$f20,184(sp) */

    /* fragment 160: Epilogue */
    /* function epilogue: restore registers and return */

osd_update0x6e0:
    /* fragment 161: MemoryAccess */
    t8 = *(uint32_t *)((char *)s0 + 132);
    v0 = *(uint32_t *)((char *)s0 + 0);
    a0 = 200;
    a1 = t8 < 256;

    /* fragment 162: Branch */
    if (v0 == v1) { goto osd_update0x764; }

    /* fragment 163: Arithmetic */
    v0 = v0 - 7;
    v0 = v0 < 2;

    /* fragment 164: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto osd_update0x764; }

    /* fragment 165: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 166: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 25540;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 29520;
    local_14 = 874;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 24680;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 8268); /* jalr target resolved by relocation */

    /* fragment 167: Branch */
    gp = local_28;
    goto osd_update0x248;

osd_update0x764:
    /* fragment 168: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 136);
    v1 = v0 < 21;

    /* fragment 169: Branch */
    t6 = v0 + 39;
    if (v1 == 0) { goto osd_update0x1144; }

    /* fragment 170: MemoryAccess */
    t2 = *(uint32_t *)((char *)s0 + 140);
    t9 = *(uint32_t *)((char *)s0 + 144);
    ra = *(uint32_t *)((char *)s0 + 8);
    v1 = t9 * t2;
    a0 = t9 - 1;
    v0 = a0 >> 1;
    v0 = v0 << 1;
    t1 = *(uint32_t *)((char *)s0 + 4);
    t7 = t2 - 1;
    t3 = ra + 3;
    t7 = t7 >> 1;
    t3 = v0 + t3;
    t4 = *(uint32_t *)((char *)s1 + 8);
    t6 = t6 << 2;
    t7 = t7 << 1;
    t5 = s0 + 152;
    t1 = t1 + 1;
    t6 = s0 + t6;
    t7 = t7 + 2;
    a2 = -2;
    s4 = v1 + 3;
    v0 = v1 < 0;
    s4 = (int32_t)v1 >> 2;

osd_update0x7d4:
    /* fragment 171: Branch */
    a0 = 0;
    if (t9 <= 0) { goto osd_update0x858; }

    /* fragment 172: Arithmetic */
    t0 = ra + 1;
    a3 = t7 + t1;

osd_update0x7e4:
    /* fragment 173: Branch */
    if (t2 <= 0) { goto osd_update0x81c; }

    /* fragment 174: Arithmetic */
    a1 = t0 & a2;
    s7 = a1 * t4;

    /* fragment 175: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 28);
    v0 = t1;
    a1 = s7 + v1;

osd_update0x800:
    /* fragment 176: Arithmetic */
    v1 = v0 & a2;
    v1 = v1 + a1;

    /* fragment 177: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);
    v0 = v0 + 2;
    v1 = v1 & 255;

    /* fragment 178: Branch */
    a0 = a0 + v1;
    if (a3 != v0) { goto osd_update0x800; }

osd_update0x81c:
    /* fragment 179: Arithmetic */
    t0 = t0 + 2;

    /* fragment 180: Branch */
    if (t0 != t3) { goto osd_update0x7e4; }

    /* fragment 181: Unknown */
    /* unmatched fragment 181 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17971c:	0094001a 	div	zero,a0,s4 */

    /* fragment 182: Arithmetic */
    /* trap/BUG_ON check */
    v0 = t8 < v0;

    /* fragment 183: Branch */
    int _bc_v0_183 = v0 == 0;
    v0 = 1;
    if (_bc_v0_183) { goto osd_update0x858; }

    /* fragment 184: MemoryAccess */
    *(uint32_t *)((char *)t5 + 0) = v0;

osd_update0x844:
    /* fragment 185: Arithmetic */
    t5 = t5 + 4;

    /* fragment 186: Branch */
    t1 = t1 + t2;
    if (t6 != t5) { goto osd_update0x7d4; }

    /* fragment 187: Branch */
    v0 = *(uint32_t *)((char *)(s2) + 8);
    goto osd_update0x24c;

osd_update0x858:
    /* fragment 188: Branch */
    *(uint32_t *)((char *)t5 + 0) = 0;
    goto osd_update0x844;

osd_update0x860:
    /* fragment 189: MemoryAccess */
    a0 = *(uint8_t *)((char *)a1 + 100);

    /* fragment 190: Branch */
    if (a0 != v1) { goto osd_update0x64; }

    /* fragment 191: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 60);

    /* fragment 192: Branch */
    int _bc_v1_192 = v1 == 0;
    v1 = *(uint32_t *)((char *)(gp) + -32604);
    if (_bc_v1_192) { goto osd_update0x64; }

    /* fragment 193: Arithmetic */
    v1 = v1 + 24888;

    /* fragment 194: Branch */
    *(uint32_t *)((char *)v0 + 84) = v1;
    goto osd_update0x64;

osd_update0x884:
    /* fragment 195: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    t9 = t9 + 29112;
    v0 = (uintptr_t)OSD_Draw_Layer_Cover_Pic_RectLine_constprop_12(s1, s2, local_48);

    /* fragment 196: Branch */
    gp = local_28;
    goto osd_update0xfc;

osd_update0x8a4:
    /* fragment 197: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27104);
    if (a1 == 0) { goto osd_update0x224; }

osd_update0x8ac:
    /* fragment 198: Branch */
    s0 = t1;
    goto osd_update0x23c;

    /* fragment 199: CallSetup */
    /* unmatched fragment 199 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1797a8:	8f9980a4 	lw	t9,-32604(gp) */
    /* asm: 1797ac:	02002825 	move	a1,s0 */
    /* asm: 1797b0:	27396398 	addiu	t9,t9,25496 */
    /* asm: 1797b4:	0411f2f8 	bal	176398 <osd_draw_line.isra.3> */
    /* asm: 1797b8:	02202025 	move	a0,s1 */

    /* fragment 200: Branch */
    v0 = local_58;
    goto osd_update0x2ac;

    /* fragment 201: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 8);
    v0 = *(uint32_t *)((char *)s1 + 12);
    a3 = *(uint32_t *)((char *)s0 + 4);
    v1 = a0 - 1;
    a1 = -16;
    a0 = a0 + 15;
    s4 = v0 + 15;
    a2 = v1 < a3;
    t7 = *(uint32_t *)((char *)s2 + 12);
    t5 = *(uint32_t *)((char *)s2 + 16);
    t3 = *(uint32_t *)((char *)s1 + 28);
    t4 = a0 & a1;
    s4 = s4 & a1;

    /* fragment 202: Branch */
    t1 = *(uint32_t *)((char *)(s0) + 12);
    if (a2 != 0) { goto osd_update0xdb4; }

    /* fragment 203: Arithmetic */
    a0 = v1 < t1;

    /* fragment 204: Branch */
    if (a0 != 0) { goto osd_update0xd98; }

    /* fragment 205: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 8);
    v0 = v0 - 1;
    a2 = v0 < a1;

    /* fragment 206: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 16);
    if (a2 != 0) { goto osd_update0x938; }

    /* fragment 207: Arithmetic */
    t0 = v0 < a0;

    /* fragment 208: Branch */
    t6 = t1 < a3;
    if (t0 == 0) { goto osd_update0x958; }

osd_update0x938:
    /* fragment 209: Branch */
    int _bc_a2_209 = a2 == 0;
    a2 = v0 < a0;
    if (_bc_a2_209) { goto osd_update0x948; }

    /* fragment 210: MemoryAccess */
    *(uint32_t *)((char *)s0 + 8) = v0;
    a1 = v0;

osd_update0x948:
    /* fragment 211: Branch */
    t6 = t1 < a3;
    if (a2 == 0) { goto osd_update0x958; }

    /* fragment 212: MemoryAccess */
    *(uint32_t *)((char *)s0 + 16) = v0;
    a0 = v0;

osd_update0x958:
    /* fragment 213: Arithmetic */
    t0 = a3 < t1;
    t8 = t1;
    a2 = a0 < a1;
    t2 = a1 < a0;
    if (t6 == 0) { t8 = a3; }
    if (t0 != 0) { a3 = t1; }
    t0 = a0;
    if (a2 == 0) { t0 = a1; }
    if (t2 == 0) { a0 = a1; }
    t6 = t8 + t7;
    a1 = t0 + t5;
    a3 = a3 + t7;
    a0 = a0 + t5;
    t0 = t6 < 0;
    t1 = a1 < 0;
    a2 = a0 < 0;
    t2 = a3 < 0;
    if (a2 != 0) { a0 = 0; }
    if (t0 != 0) { t6 = 0; }
    if (t2 != 0) { a3 = 0; }
    if (t1 != 0) { a1 = 0; }
    t7 = v1 < t6;
    t1 = v0 < a1;
    a2 = v0 < a0;
    t0 = t6;
    t5 = v1 < a3;
    if (t7 != 0) { t0 = v1; }
    if (t1 != 0) { a1 = v0; }
    if (t5 == 0) { v1 = a3; }
    if (a2 == 0) { v0 = a0; }

    /* fragment 214: Arithmetic */
    ra = v1 - t0;
    a0 = v0 < a1;
    t7 = t0;
    t1 = a1;

    /* fragment 215: Branch */
    if (a0 != 0) { goto osd_update0x2a8; }

    /* fragment 216: Arithmetic */
    a0 = a1 * t4;
    t8 = v0 + 1;
    t9 = 0;
    t5 = v1 < t0;
    t2 = -128;
    t6 = a0 + t0;
    a0 = v1 + 1;
    v0 = a0 - t0;
    s7 = v0;

    /* fragment 217: Branch */
    v0 = t1 >> 31;
    if (t5 != 0) { goto osd_update0xa68; }

    /* fragment 218: Arithmetic */
    v0 = v0 + t1;
    v0 = (int32_t)v0 >> 1;
    v0 = v0 + s4;
    v0 = v0 * t4;
    a1 = t6 - t7;
    a3 = s7 + t6;
    v1 = t6;
    a2 = t9 - t6;

OSD_Draw_Layer_Cover_Pic_RectLine_constprop_12:
    ;
nv12_osd_dump_isra_9:
    ;
osd_draw_line_isra_3:
    ;
osd_update0x1144:
    ;
osd_update0x11b4:
    ;
osd_update0xa68:
    ;
osd_update0xd98:
    ;
osd_update0xdb4:
    ;
osd_update0xddc:
    ;
osd_update0xde0:
    ;
osd_update0xe48:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
