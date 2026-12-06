
int64_t i264e_sps_init(uintptr_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1a503c;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 60);
    v0 = *(uint32_t *)((char *)a2 + 64);
    t0 = *(uint32_t *)((char *)a2 + 220);
    v1 = v1 + 15;
    v0 = v0 + 15;
    v1 = (int32_t)v1 >> 4;
    v0 = (int32_t)v0 >> 4;
    a3 = 1;
    *(uint32_t *)((char *)a0 + 0) = a1;
    *(uint32_t *)((char *)a0 + 48) = v1;
    *(uint32_t *)((char *)a0 + 52) = v0;

    /* fragment 2: Branch */
    *(uint32_t *)((char *)a0 + 264) = a3;
    if (t0 != 0) { goto i264e_sps_init0x2c8; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 224);

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 != 0;
    v0 = 244;
    if (_bc_v0_4) { goto i264e_sps_init0x2c8; }

    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)a0 + 260) = a3;
    *(uint32_t *)((char *)a0 + 4) = v0;

i264e_sps_init0x54:
    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 72);

    /* fragment 7: Branch */
    if (v0 < 0) { goto i264e_sps_init0x2e8; }

i264e_sps_init0x60:
    /* fragment 8: MemoryAccess */
    a1 = *(uint32_t *)((char *)a2 + 76);
    v1 = v0 ^ 66;
    v1 = v1 < 1;
    t0 = v0 < 78;
    a3 = 9;
    *(uint32_t *)((char *)a0 + 4) = v0;
    *(uint32_t *)((char *)a0 + 12) = v1;
    *(uint32_t *)((char *)a0 + 16) = t0;
    *(uint32_t *)((char *)a0 + 20) = 0;
    *(uint32_t *)((char *)a0 + 24) = 0;

    /* fragment 9: Branch */
    int _bc_a1_9 = a1 == a3;
    *(uint32_t *)((char *)a0 + 8) = a1;
    if (_bc_a1_9) { goto i264e_sps_init0x318; }

i264e_sps_init0x90:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 280);
    a1 = 1;

    /* fragment 11: Branch */
    v0 = v0 < 101;
    if (v1 == a1) { goto i264e_sps_init0x34c; }

i264e_sps_init0xa0:
    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 132);
    a3 = *(uint32_t *)((char *)a2 + 136);
    *(uint32_t *)((char *)a0 + 252) = 0;
    v1 = a3 < v0;
    v1 = 0 < v0;
    a1 = v0 < 3;
    v1 = 2;
    v1 = *(uint32_t *)((char *)a2 + 640);
    *(uint32_t *)((char *)a0 + 40) = v0;
    *(uint32_t *)((char *)a0 + 256) = v0;
    v0 = 10;
    *(uint32_t *)((char *)a0 + 28) = v0;
    a1 = 2;
    v0 = 1;
    *(uint32_t *)((char *)a0 + 32) = a1;
    *(uint32_t *)((char *)a0 + 88) = v0;
    *(uint32_t *)((char *)a0 + 44) = v0;
    *(uint32_t *)((char *)a0 + 56) = v0;
    *(uint32_t *)((char *)a0 + 60) = 0;

    /* fragment 13: Branch */
    *(uint32_t *)((char *)a0 + 64) = v0;
    if (v1 == 0) { goto i264e_sps_init0x394; }

i264e_sps_init0x100:
    /* fragment 14: MemoryAccess */
    a1 = *(uint32_t *)((char *)a2 + 644);
    a3 = *(uint32_t *)((char *)a2 + 648);
    v1 = *(uint16_t *)((char *)a2 + 856);
    v0 = *(uint16_t *)((char *)a2 + 858);
    t1 = *(uint32_t *)((char *)a2 + 652);
    t0 = *(uint32_t *)((char *)a2 + 656);
    v1 = v1 - a1;
    v0 = v0 - a3;
    v1 = v1 - t1;
    v0 = v0 - t0;
    *(uint32_t *)((char *)a0 + 72) = a1;
    *(uint32_t *)((char *)a0 + 80) = a3;
    *(uint32_t *)((char *)a0 + 76) = v1;
    *(uint32_t *)((char *)a0 + 84) = v0;

i264e_sps_init0x138:
    /* fragment 15: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 856);
    v0 = 983040;
    v0 = v0 + 15;
    v0 = v1 & v0;

    /* fragment 16: Branch */
    if (v0 == 0) { goto i264e_sps_init0x190; }

    /* fragment 17: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 48);
    v0 = *(uint32_t *)((char *)a0 + 52);
    t1 = *(uint16_t *)((char *)a2 + 856);
    a3 = *(uint16_t *)((char *)a2 + 858);
    t2 = *(uint32_t *)((char *)a0 + 76);
    t0 = *(uint32_t *)((char *)a0 + 84);
    v1 = v1 << 4;
    v0 = v0 << 4;
    t1 = v1 - t1;
    a3 = v0 - a3;
    t1 = t2 + t1;
    a3 = t0 + a3;
    *(uint32_t *)((char *)a0 + 76) = t1;
    *(uint32_t *)((char *)a0 + 84) = a3;
    *(uint32_t *)((char *)a2 + 60) = v1;
    *(uint32_t *)((char *)a2 + 64) = v0;

i264e_sps_init0x190:
    /* fragment 18: Branch */
    v1 = 1;
    if (a1 != 0) { goto i264e_sps_init0x1a4; }

    /* fragment 19: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 80);

    /* fragment 20: Branch */
    if (v0 == 0) { goto i264e_sps_init0x508; }

i264e_sps_init0x1a4:
    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 84);
    *(uint32_t *)((char *)a0 + 68) = v1;

    /* fragment 22: Branch */
    *(uint32_t *)((char *)a0 + 92) = 0;
    if (v0 <= 0) { goto i264e_sps_init0x1cc; }

    /* fragment 23: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 80);

    /* fragment 24: Branch */
    a1 = 1;
    if (v1 <= 0) { goto i264e_sps_init0x1cc; }

    /* fragment 25: MemoryAccess */
    *(uint32_t *)((char *)a0 + 92) = a1;
    *(uint32_t *)((char *)a0 + 96) = v0;
    *(uint32_t *)((char *)a0 + 100) = v1;

i264e_sps_init0x1cc:
    /* fragment 26: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 88);
    v0 = v1 - 1;
    v0 = v0 < 2;

    /* fragment 27: Branch */
    int _bc_v0_27 = v0 == 0;
    *(uint32_t *)((char *)a0 + 104) = v0;
    if (_bc_v0_27) { goto i264e_sps_init0x1ec; }

    /* fragment 28: Arithmetic */
    v1 = v1 ^ 2;
    v1 = v1 < 1;

    /* fragment 29: MemoryAccess */
    *(uint32_t *)((char *)a0 + 108) = v1;

i264e_sps_init0x1ec:
    /* fragment 30: MemoryAccess */
    t0 = *(uint32_t *)((char *)a2 + 92);
    a1 = *(uint32_t *)((char *)a2 + 96);
    v0 = *(uint32_t *)((char *)a2 + 100);
    v1 = *(uint32_t *)((char *)a2 + 104);
    a3 = *(uint32_t *)((char *)a2 + 108);
    t2 = 2;
    t1 = t0 < 6;
    t6 = a1 < 2;
    t5 = v0 < 10;
    t4 = v1 < 16;
    t3 = a3 < 11;
    t7 = 5;
    *(uint32_t *)((char *)a0 + 112) = 0;
    *(uint32_t *)((char *)a0 + 116) = t0;
    *(uint32_t *)((char *)a0 + 120) = a1;
    *(uint32_t *)((char *)a0 + 124) = 0;
    *(uint32_t *)((char *)a0 + 128) = v0;
    *(uint32_t *)((char *)a0 + 132) = v1;

    /* fragment 31: Branch */
    *(uint32_t *)((char *)a0 + 136) = a3;
    if (v0 == t2) { goto i264e_sps_init0x4f0; }

    /* fragment 32: Arithmetic */
    v0 = 1;

i264e_sps_init0x254:
    /* fragment 33: MemoryAccess */
    *(uint32_t *)((char *)a0 + 124) = v0;
    v0 = 5;

i264e_sps_init0x25c:
    /* fragment 34: Branch */
    int _bc_t0_34 = t0 == v0;
    v0 = 1;
    if (_bc_t0_34) { goto i264e_sps_init0x4d4; }

i264e_sps_init0x264:
    /* fragment 35: MemoryAccess */
    *(uint32_t *)((char *)a0 + 112) = v0;

i264e_sps_init0x268:
    /* fragment 36: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 112);
    v0 = v1 - 1;
    v0 = v0 < 5;

    /* fragment 37: Branch */
    a1 = 1;
    if (v0 == 0) { goto i264e_sps_init0x288; }

    /* fragment 38: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 264);

    /* fragment 39: Branch */
    if (v0 == a1) { goto i264e_sps_init0x4b0; }

i264e_sps_init0x288:
    /* fragment 40: MemoryAccess */
    *(uint32_t *)((char *)a0 + 140) = 0;

i264e_sps_init0x28c:
    /* fragment 41: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 684);

    /* fragment 42: Branch */
    if (v1 == 0) { goto i264e_sps_init0x2a4; }

    /* fragment 43: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 688);

    /* fragment 44: Branch */
    int _bc_v0_44 = v0 != 0;
    v0 = v0 << 1;
    if (_bc_v0_44) { goto i264e_sps_init0x3ac; }

i264e_sps_init0x2a4:
    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 116);
    *(uint32_t *)((char *)a0 + 152) = 0;
    *(uint32_t *)((char *)a0 + 172) = 0;
    *(uint32_t *)((char *)a0 + 168) = 0;
    *(uint32_t *)((char *)a0 + 224) = 0;

    /* fragment 46: Branch */
    int _bc_v0_46 = v0 != 0;
    *(uint32_t *)((char *)a0 + 228) = v0;
    if (_bc_v0_46) { goto i264e_sps_init0x3e0; }

i264e_sps_init0x2c0:
    /* fragment 47: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64d28:	00000000 	nop */

i264e_sps_init0x2c8:
    /* fragment 49: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 164);

    /* fragment 50: Branch */
    *(uint32_t *)((char *)a0 + 260) = 0;
    if (v0 == 0) { goto i264e_sps_init0x4c0; }

    /* fragment 51: Arithmetic */
    v0 = 100;

    /* fragment 52: MemoryAccess */
    *(uint32_t *)((char *)a0 + 4) = v0;
    v0 = *(uint32_t *)((char *)a2 + 72);

    /* fragment 53: Branch */
    if (v0 >= 0) { goto i264e_sps_init0x60; }

i264e_sps_init0x2e8:
    /* fragment 54: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 4);
    a1 = *(uint32_t *)((char *)a2 + 76);
    a3 = 9;
    v1 = v0 ^ 66;
    v1 = v1 < 1;
    t0 = v0 < 78;
    *(uint32_t *)((char *)a0 + 12) = v1;
    *(uint32_t *)((char *)a0 + 16) = t0;
    *(uint32_t *)((char *)a0 + 20) = 0;
    *(uint32_t *)((char *)a0 + 24) = 0;

    /* fragment 55: Branch */
    int _bc_a1_55 = a1 != a3;
    *(uint32_t *)((char *)a0 + 8) = a1;
    if (_bc_a1_55) { goto i264e_sps_init0x90; }

i264e_sps_init0x318:
    /* fragment 56: Arithmetic */
    v1 = 66;

    /* fragment 57: Branch */
    int _bc_v0_57 = v0 == v1;
    v1 = 77;
    if (_bc_v0_57) { goto i264e_sps_init0x32c; }

    /* fragment 58: Branch */
    if (v0 != v1) { goto i264e_sps_init0x90; }

i264e_sps_init0x32c:
    /* fragment 59: Arithmetic */
    v1 = 1;

    /* fragment 60: MemoryAccess */
    *(uint32_t *)((char *)a0 + 24) = v1;
    v1 = 11;
    *(uint32_t *)((char *)a0 + 8) = v1;
    v1 = *(uint32_t *)((char *)a2 + 280);
    a1 = 1;

    /* fragment 61: Branch */
    v0 = v0 < 101;
    if (v1 != a1) { goto i264e_sps_init0xa0; }

i264e_sps_init0x34c:
    /* fragment 62: Branch */
    if (v0 != 0) { goto i264e_sps_init0x358; }

    /* fragment 63: MemoryAccess */
    *(uint32_t *)((char *)a0 + 24) = v1;

i264e_sps_init0x358:
    /* fragment 64: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 640);
    v0 = 10;
    *(uint32_t *)((char *)a0 + 28) = v0;
    a1 = 2;
    v0 = 1;
    *(uint32_t *)((char *)a0 + 252) = 0;
    *(uint32_t *)((char *)a0 + 40) = 0;
    *(uint32_t *)((char *)a0 + 256) = 0;
    *(uint32_t *)((char *)a0 + 32) = a1;
    *(uint32_t *)((char *)a0 + 88) = v0;
    *(uint32_t *)((char *)a0 + 44) = v0;
    *(uint32_t *)((char *)a0 + 56) = v0;
    *(uint32_t *)((char *)a0 + 60) = 0;

    /* fragment 65: Branch */
    *(uint32_t *)((char *)a0 + 64) = v0;
    if (v1 != 0) { goto i264e_sps_init0x100; }

i264e_sps_init0x394:
    /* fragment 66: MemoryAccess */
    *(uint32_t *)((char *)a0 + 72) = 0;
    *(uint32_t *)((char *)a0 + 80) = 0;
    *(uint32_t *)((char *)a0 + 76) = 0;
    *(uint32_t *)((char *)a0 + 84) = 0;

    /* fragment 67: Branch */
    a1 = 0;
    goto i264e_sps_init0x138;

i264e_sps_init0x3ac:
    /* fragment 68: MemoryAccess */
    a1 = *(uint32_t *)((char *)a2 + 672);
    *(uint32_t *)((char *)a0 + 160) = v0;
    v0 = *(uint32_t *)((char *)a2 + 116);
    a1 = a1 < 1;
    a3 = 1;
    *(uint32_t *)((char *)a0 + 152) = a3;
    *(uint32_t *)((char *)a0 + 156) = v1;
    *(uint32_t *)((char *)a0 + 164) = a1;
    *(uint32_t *)((char *)a0 + 172) = 0;
    *(uint32_t *)((char *)a0 + 168) = 0;
    *(uint32_t *)((char *)a0 + 224) = 0;

    /* fragment 69: Branch */
    int _bc_v0_69 = v0 == 0;
    *(uint32_t *)((char *)a0 + 228) = v0;
    if (_bc_v0_69) { goto i264e_sps_init0x2c0; }

i264e_sps_init0x3e0:
    /* fragment 70: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 824);
    a3 = *(uint32_t *)((char *)a2 + 120);
    a1 = *(uint32_t *)((char *)a2 + 124);
    v0 = v0 << 2;
    v1 = *(uint32_t *)((char *)a2 + 128);
    v0 = v0 - 1;

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64e60:	44820000 	mtc1	v0,$f0 */

    /* fragment 72: StackAccess */
    local_10 = gp;
    local_24 = ra;
    local_20 = s2;
    local_1c = s1;
    local_18 = s0;
    *(uint32_t *)((char *)a0 + 232) = a3;
    *(uint32_t *)((char *)a0 + 236) = a1;
    *(uint32_t *)((char *)a0 + 240) = v1;

    /* fragment 73: Branch */
    if (v0 < 0) { goto i264e_sps_init0x548; }

i264e_sps_init0x428:
    /* fragment 74: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32704);
    s0 = a0;
    s2 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)logf)(a0); /* jalr target resolved by relocation */

    /* fragment 75: Unknown */
    /* unmatched fragment 75 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64ea4:	c6214540 	lwc1	$f1,17728(s1) */

    /* fragment 76: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 828);
    gp = local_10;

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64eb0:	46010003 	div.s	$f0,$f0,$f1 */

    /* fragment 78: Arithmetic */
    v1 = v1 << 2;
    v1 = v1 - 1;

    /* fragment 79: Unknown */
    /* unmatched fragment 79 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64ebc:	44830800 	mtc1	v1,$f1 */

    /* fragment 80: Unknown */
    /* unmatched fragment 80 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64ec0:	46800b21 	cvt.d.w	$f12,$f1 */

    /* fragment 81: Unknown */
    /* unmatched fragment 81 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64ec4:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 82: Unknown */
    /* unmatched fragment 82 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64ec8:	44020000 	mfc1	v0,$f0 */

    /* fragment 83: Arithmetic */
    v0 = v0 + 1;

    /* fragment 84: Branch */
    *(uint32_t *)((char *)s0 + 244) = v0;
    if (v1 < 0) { goto i264e_sps_init0x538; }

i264e_sps_init0x474:
    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)logf)(a0); /* jalr target resolved by relocation */

    /* fragment 86: Unknown */
    /* unmatched fragment 86 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64ee4:	c6214540 	lwc1	$f1,17728(s1) */

    /* fragment 87: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 88: Unknown */
    /* unmatched fragment 88 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64ef0:	46010003 	div.s	$f0,$f0,$f1 */

    /* fragment 89: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 90: Unknown */
    /* unmatched fragment 90 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64ef8:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 91: Unknown */
    /* unmatched fragment 91 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64efc:	44020000 	mfc1	v0,$f0 */

    /* fragment 92: Arithmetic */
    v0 = v0 + 1;

    /* fragment 93: MemoryAccess */
    *(uint32_t *)((char *)s0 + 248) = v0;
    s0 = local_18;

    /* fragment 94: Epilogue */
    /* function epilogue: restore registers and return */

i264e_sps_init0x4b0:
    /* fragment 95: MemoryAccess */
    *(uint32_t *)((char *)a0 + 140) = v0;
    *(uint32_t *)((char *)a0 + 144) = v1;

    /* fragment 96: Branch */
    *(uint32_t *)((char *)a0 + 148) = v1;
    goto i264e_sps_init0x28c;

i264e_sps_init0x4c0:
    /* fragment 97: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 152);

    /* fragment 98: Branch */
    int _bc_v0_98 = v0 == 0;
    v0 = 77;
    if (_bc_v0_98) { goto i264e_sps_init0x520; }

i264e_sps_init0x4cc:
    /* fragment 99: Branch */
    *(uint32_t *)((char *)a0 + 4) = v0;
    goto i264e_sps_init0x54;

i264e_sps_init0x4d4:
    /* fragment 100: Branch */
    if (a1 != 0) { goto i264e_sps_init0x264; }

    /* fragment 101: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 124);

    /* fragment 102: Branch */
    int _bc_v0_102 = v0 == 0;
    v0 = 1;
    if (_bc_v0_102) { goto i264e_sps_init0x268; }

    /* fragment 103: Branch */
    *(uint32_t *)((char *)a0 + 112) = v0;
    goto i264e_sps_init0x268;

i264e_sps_init0x4f0:
    /* fragment 104: Branch */
    int _bc_v1_104 = v1 != v0;
    v0 = 1;
    if (_bc_v1_104) { goto i264e_sps_init0x254; }

    /* fragment 105: Branch */
    if (a3 != v1) { goto i264e_sps_init0x254; }

    /* fragment 106: Branch */
    v0 = 5;
    goto i264e_sps_init0x25c;

i264e_sps_init0x508:
    /* fragment 107: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 76);

    /* fragment 108: Branch */
    if (v0 != 0) { goto i264e_sps_init0x1a4; }

    /* fragment 109: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 84);

    /* fragment 110: Branch */
    v1 = 0 < v1;
    goto i264e_sps_init0x1a4;

i264e_sps_init0x520:
    /* fragment 111: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 160);

    /* fragment 112: Branch */
    int _bc_v0_112 = v0 > 0;
    v0 = 77;
    if (_bc_v0_112) { goto i264e_sps_init0x4cc; }

    /* fragment 113: Arithmetic */
    v0 = 66;

    /* fragment 114: Branch */
    *(uint32_t *)((char *)a0 + 4) = v0;
    goto i264e_sps_init0x54;

i264e_sps_init0x538:
    /* fragment 115: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 116: Unknown */
    /* unmatched fragment 116 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64fa0:	d440b070 	ldc1	$f0,-20368(v0) */

    /* fragment 117: Branch */
    goto i264e_sps_init0x474;

i264e_sps_init0x548:
    /* fragment 118: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 119: Unknown */
    /* unmatched fragment 119 (Unknown): no deterministic matcher for Unknown */
    /* asm: 64fb0:	d440b070 	ldc1	$f0,-20368(v0) */

    /* fragment 120: Branch */
    goto i264e_sps_init0x428;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
