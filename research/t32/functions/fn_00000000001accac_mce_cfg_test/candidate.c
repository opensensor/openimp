
int32_t mce_cfg_test(uint32_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8a = 0;
    uint32_t local_8c = 0;
    uint32_t local_8e = 0;
    uint32_t local_90 = 0;
    uint32_t local_92 = 0;
    uint32_t local_94 = 0;
    uint32_t local_96 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9a = 0;
    uint32_t local_9c = 0;
    uint32_t local_9e = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a2 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a6 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_aa = 0;
    uint32_t local_ac = 0;
    uint32_t local_ae = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t t3 = 0;
    uintptr_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uintptr_t t7 = 0;
    uintptr_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x5cdf4;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32724);
    a2 = a2 & 255;
    t3 = v0 - 24576;
    v1 = (uintptr_t)&local_88;
    local_10 = gp;
    local_bc = ra;
    local_b8 = s0;
    t2 = t3 + 32;

mce_cfg_test0x30:
    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1accdc:	89690003 	lwl	t1,3(t3) */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acce0:	89680007 	lwl	t0,7(t3) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acce4:	8967000b 	lwl	a3,11(t3) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acce8:	8964000f 	lwl	a0,15(t3) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1accec:	99690000 	lwr	t1,0(t3) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1accf0:	99680004 	lwr	t0,4(t3) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1accf4:	99670008 	lwr	a3,8(t3) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1accf8:	9964000c 	lwr	a0,12(t3) */

    /* fragment 10: Arithmetic */
    t3 = t3 + 16;

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = t1;
    *(uint32_t *)((char *)v1 + 4) = t0;
    *(uint32_t *)((char *)v1 + 8) = a3;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 12: Branch */
    v1 = v1 + 16;
    if (t3 != t2) { goto mce_cfg_test0x30; }

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd18:	896c0003 	lwl	t4,3(t3) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd1c:	896d0007 	lwl	t5,7(t3) */

    /* fragment 15: MemoryAccess */
    t6 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd24:	996c0000 	lwr	t4,0(t3) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd28:	996d0004 	lwr	t5,4(t3) */

    /* fragment 18: Arithmetic */
    v0 = t6 - 24536;
    t7 = (uintptr_t)&local_18;

    /* fragment 19: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = t4;
    *(uint32_t *)((char *)v1 + 4) = t5;
    t1 = t7;
    s0 = v0 + 112;

mce_cfg_test0x98:
    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd44:	88580003 	lwl	t8,3(v0) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd48:	88590007 	lwl	t9,7(v0) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd4c:	885f000b 	lwl	ra,11(v0) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd50:	884a000f 	lwl	t2,15(v0) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd54:	98580000 	lwr	t8,0(v0) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd58:	98590004 	lwr	t9,4(v0) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd5c:	985f0008 	lwr	ra,8(v0) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acd60:	984a000c 	lwr	t2,12(v0) */

    /* fragment 28: Arithmetic */
    v0 = v0 + 16;

    /* fragment 29: MemoryAccess */
    *(uint32_t *)((char *)t1 + 0) = t8;
    *(uint32_t *)((char *)t1 + 4) = t9;
    *(uint32_t *)((char *)t1 + 8) = ra;
    *(uint32_t *)((char *)t1 + 12) = t2;

    /* fragment 30: Branch */
    t1 = t1 + 16;
    if (v0 != s0) { goto mce_cfg_test0x98; }

    /* fragment 31: Arithmetic */
    t0 = a2 << 2;
    a2 = a2 << 5;
    a3 = a2 - t0;
    s0 = t7 + a3;

    /* fragment 32: StackAccess */
    a0 = local_88;
    t3 = local_8a;
    v1 = local_8c;
    t4 = local_8e;
    t5 = local_90;
    t6 = local_92;
    t8 = local_96;
    t9 = local_98;
    ra = local_9a;
    t2 = local_9c;
    v0 = local_9e;
    t1 = local_a0;
    t0 = local_a2;
    a2 = local_a4;
    a3 = local_a6;
    t7 = local_94;
    *(uint16_t *)((char *)a1 + 986) = a0;
    *(uint16_t *)((char *)a1 + 988) = t3;
    *(uint16_t *)((char *)a1 + 990) = v1;
    *(uint16_t *)((char *)a1 + 992) = t4;
    *(uint16_t *)((char *)a1 + 994) = t5;
    *(uint16_t *)((char *)a1 + 996) = t6;
    *(uint16_t *)((char *)a1 + 1000) = t8;
    *(uint16_t *)((char *)a1 + 1002) = t9;
    *(uint16_t *)((char *)a1 + 1004) = ra;
    *(uint16_t *)((char *)a1 + 1006) = t2;
    *(uint16_t *)((char *)a1 + 1008) = v0;
    *(uint16_t *)((char *)a1 + 1010) = t1;
    *(uint16_t *)((char *)a1 + 1012) = t0;
    *(uint16_t *)((char *)a1 + 1014) = a2;

    /* fragment 33: MemoryAccess */
    *(uint16_t *)((char *)a1 + 1016) = a3;
    *(uint16_t *)((char *)a1 + 998) = t7;
    t7 = *(uint8_t *)((char *)s0 + 0);
    t6 = *(uint8_t *)((char *)s0 + 1);
    t5 = *(uint8_t *)((char *)s0 + 2);
    t4 = *(uint8_t *)((char *)s0 + 3);
    t3 = *(uint8_t *)((char *)s0 + 4);
    t9 = *(uint8_t *)((char *)s0 + 5);
    ra = *(uint8_t *)((char *)s0 + 6);
    t2 = *(uint8_t *)((char *)s0 + 7);
    v0 = *(uint8_t *)((char *)s0 + 8);
    t1 = *(uint8_t *)((char *)s0 + 9);
    a0 = *(uint8_t *)((char *)s0 + 10);
    v1 = *(uint8_t *)((char *)s0 + 11);
    t8 = local_a8;
    t0 = local_aa;
    a2 = local_ac;
    a3 = local_ae;
    *(uint16_t *)((char *)a1 + 1018) = t8;
    *(uint16_t *)((char *)a1 + 1020) = t0;
    *(uint16_t *)((char *)a1 + 1022) = a2;
    *(uint16_t *)((char *)a1 + 1024) = a3;
    *(uint8_t *)((char *)a1 + 1027) = t6;
    *(uint8_t *)((char *)a1 + 1028) = t5;
    *(uint8_t *)((char *)a1 + 1029) = t4;
    *(uint8_t *)((char *)a1 + 1030) = t3;
    *(uint8_t *)((char *)a1 + 1031) = t9;
    *(uint8_t *)((char *)a1 + 1032) = ra;
    *(uint8_t *)((char *)a1 + 1033) = t2;
    *(uint8_t *)((char *)a1 + 1034) = v0;

    /* fragment 34: MemoryAccess */
    *(uint8_t *)((char *)a1 + 1035) = t1;
    *(uint8_t *)((char *)a1 + 1036) = a0;
    *(uint8_t *)((char *)a1 + 1037) = v1;
    *(uint8_t *)((char *)a1 + 1026) = t7;
    t7 = *(uint8_t *)((char *)s0 + 12);
    t8 = *(uint8_t *)((char *)s0 + 15);
    t6 = *(uint8_t *)((char *)s0 + 16);
    t5 = *(uint8_t *)((char *)s0 + 17);
    t4 = *(uint8_t *)((char *)s0 + 18);
    t9 = *(uint8_t *)((char *)s0 + 13);
    ra = *(uint8_t *)((char *)s0 + 14);
    t3 = *(uint8_t *)((char *)s0 + 19);
    t2 = *(uint8_t *)((char *)s0 + 20);
    t1 = *(uint8_t *)((char *)s0 + 21);
    t0 = *(uint8_t *)((char *)s0 + 22);
    a3 = *(uint8_t *)((char *)s0 + 23);
    a2 = *(uint8_t *)((char *)s0 + 24);
    a0 = *(uint8_t *)((char *)s0 + 25);
    v1 = *(uint8_t *)((char *)s0 + 26);
    s0 = *(uint8_t *)((char *)s0 + 27);
    *(uint8_t *)((char *)a1 + 1038) = t7;
    *(uint8_t *)((char *)a1 + 1041) = t8;
    *(uint8_t *)((char *)a1 + 1042) = t6;
    *(uint8_t *)((char *)a1 + 1043) = t5;
    *(uint8_t *)((char *)a1 + 1044) = t4;
    *(uint8_t *)((char *)a1 + 1039) = t9;
    *(uint8_t *)((char *)a1 + 1040) = ra;
    *(uint8_t *)((char *)a1 + 1045) = t3;
    *(uint8_t *)((char *)a1 + 1046) = t2;
    *(uint8_t *)((char *)a1 + 1047) = t1;

    /* fragment 35: CallSetup */
    *(uint8_t *)((char *)a1 + 1048) = t0;
    *(uint8_t *)((char *)a1 + 1049) = a3;
    *(uint8_t *)((char *)a1 + 1050) = a2;
    *(uint8_t *)((char *)a1 + 1051) = a0;
    *(uint8_t *)((char *)a1 + 1052) = v1;
    *(uint8_t *)((char *)a1 + 1053) = s0;
    local_b0 = a1;
    s0 = (int32_t)((*(uint16_t *)((char *)(a1) + 8)) + 63) >> 6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)rand)(a0, (*(uint16_t *)((char *)(a1) + 8)) + 63, a2, a3); /* jalr target resolved by relocation */

    /* fragment 36: Arithmetic */
    t7 = (int32_t)v0 >> 31;
    t8 = t7 >> 30;
    t6 = v0 + t8;
    t5 = t6 & 3;

    /* fragment 37: Branch */
    t4 = t5 - t8;
    if (s0 == 0) { goto mce_cfg_test0x4b8; }

    /* fragment 38: Arithmetic */
    ra = t4 & 7;

    /* fragment 39: StackAccess */
    a1 = local_b0;
    t3 = ra << 6;
    t0 = ra << 3;

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acf50:	7c0b5420 	seb	t2,t3 */

    /* fragment 41: Arithmetic */
    t9 = ra >> 2;
    t6 = ra << 1;
    t5 = ra << 4;
    s0 = s0 << 6;
    a2 = 0;
    t1 = 32;
    v0 = 0;

mce_cfg_test0x2c4:
    /* fragment 42: MemoryAccess */
    a0 = *(uint16_t *)((char *)a1 + 6);

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1acf74:	50800079 	beqzl	a0,1ad15c <mce_cfg_test+0x4b0> */

    /* fragment 44: Arithmetic */
    a2 = a2 + 64;

    /* fragment 45: MemoryAccess */
    a3 = *(uint16_t *)((char *)a1 + 8);
    v1 = a2 < a3;

    /* fragment 46: Branch */
    t4 = a0 < 33;
    if (v1 == 0) { goto mce_cfg_test0x36c; }

    /* fragment 47: MemoryAccess */
    a0 = *(uint32_t *)((char *)a1 + 700);
    t7 = v0 << 1;
    t8 = t7 + 1;
    t4 = a0 + t7;
    t3 = *(uint8_t *)((char *)t4 + 0);
    v0 = v0 + 1;
    a3 = ra | t3;
    *(uint8_t *)((char *)t4 + 0) = a3;
    v1 = *(uint32_t *)((char *)a1 + 700);
    a0 = v1 + t7;
    t4 = *(uint8_t *)((char *)a0 + 0);
    t3 = t0 | t4;
    *(uint8_t *)((char *)a0 + 0) = t3;
    a3 = *(uint32_t *)((char *)a1 + 700);
    t7 = a3 + t7;
    v1 = *(uint8_t *)((char *)t7 + 0);
    a0 = t2 | v1;
    *(uint8_t *)((char *)t7 + 0) = a0;
    t4 = *(uint32_t *)((char *)a1 + 700);
    t3 = t4 + t8;
    a3 = *(uint8_t *)((char *)t3 + 0);
    t7 = t9 | a3;
    *(uint8_t *)((char *)t3 + 0) = t7;
    v1 = *(uint32_t *)((char *)a1 + 700);
    a0 = v1 + t8;
    t4 = *(uint8_t *)((char *)a0 + 0);
    t3 = t6 | t4;
    *(uint8_t *)((char *)a0 + 0) = t3;
    a3 = *(uint32_t *)((char *)a1 + 700);
    t8 = a3 + t8;

    /* fragment 48: MemoryAccess */
    t7 = *(uint8_t *)((char *)t8 + 0);
    v1 = t5 | t7;
    *(uint8_t *)((char *)t8 + 0) = v1;
    a0 = *(uint16_t *)((char *)a1 + 6);
    t4 = a0 < 33;

mce_cfg_test0x36c:
    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ad018:	51800057 	beqzl	t4,1ad178 <mce_cfg_test+0x4cc> */

    /* fragment 50: MemoryAccess */
    t3 = *(uint16_t *)((char *)a1 + 8);

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ad020:	5080004e 	beqzl	a0,1ad15c <mce_cfg_test+0x4b0> */

    /* fragment 52: Arithmetic */
    a2 = a2 + 64;

mce_cfg_test0x37c:
    /* fragment 53: MemoryAccess */
    t3 = *(uint16_t *)((char *)a1 + 8);
    a0 = t1 < t3;

mce_cfg_test0x384:
    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ad030:	5080004a 	beqzl	a0,1ad15c <mce_cfg_test+0x4b0> */

    /* fragment 55: Arithmetic */
    a2 = a2 + 64;

    /* fragment 56: MemoryAccess */
    t3 = *(uint32_t *)((char *)a1 + 700);
    t4 = v0 << 1;
    t8 = t4 + 1;
    a3 = t3 + t4;
    v1 = *(uint8_t *)((char *)a3 + 0);
    t7 = ra | v1;
    *(uint8_t *)((char *)a3 + 0) = t7;
    a0 = *(uint32_t *)((char *)a1 + 700);
    t3 = a0 + t4;
    a3 = *(uint8_t *)((char *)t3 + 0);
    v1 = t0 | a3;
    *(uint8_t *)((char *)t3 + 0) = v1;
    t7 = *(uint32_t *)((char *)a1 + 700);
    t4 = t7 + t4;
    a0 = *(uint8_t *)((char *)t4 + 0);
    t3 = t2 | a0;
    *(uint8_t *)((char *)t4 + 0) = t3;
    a3 = *(uint32_t *)((char *)a1 + 700);
    t7 = a3 + t8;
    v1 = *(uint8_t *)((char *)t7 + 0);
    t4 = t9 | v1;
    *(uint8_t *)((char *)t7 + 0) = t4;
    a0 = *(uint32_t *)((char *)a1 + 700);
    t3 = a0 + t8;
    a3 = *(uint8_t *)((char *)t3 + 0);
    t7 = t6 | a3;
    *(uint8_t *)((char *)t3 + 0) = t7;
    v1 = *(uint32_t *)((char *)a1 + 700);
    t8 = v1 + t8;
    t4 = *(uint8_t *)((char *)t8 + 0);

    /* fragment 57: Arithmetic */
    a0 = t5 | t4;

    /* fragment 58: MemoryAccess */
    *(uint8_t *)((char *)t8 + 0) = a0;
    t3 = *(uint16_t *)((char *)a1 + 6);
    a3 = t3 < 33;

    /* fragment 59: Branch */
    v0 = v0 + 1;
    if (a3 != 0) { goto mce_cfg_test0x4ac; }

    /* fragment 60: MemoryAccess */
    t3 = *(uint16_t *)((char *)a1 + 8);
    t7 = t1 < t3;

mce_cfg_test0x424:
    /* fragment 61: Branch */
    t4 = v0 << 1;
    if (t7 == 0) { goto mce_cfg_test0x4ac; }

    /* fragment 62: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 700);
    t8 = t4 + 1;
    a0 = v1 + t4;
    t3 = *(uint8_t *)((char *)a0 + 0);
    v0 = v0 + 1;
    a3 = ra | t3;
    *(uint8_t *)((char *)a0 + 0) = a3;
    t7 = *(uint32_t *)((char *)a1 + 700);
    a0 = t7 + t4;
    v1 = *(uint8_t *)((char *)a0 + 0);
    t3 = t0 | v1;
    *(uint8_t *)((char *)a0 + 0) = t3;
    a3 = *(uint32_t *)((char *)a1 + 700);
    t4 = a3 + t4;
    t7 = *(uint8_t *)((char *)t4 + 0);
    a0 = t2 | t7;
    *(uint8_t *)((char *)t4 + 0) = a0;
    v1 = *(uint32_t *)((char *)a1 + 700);
    t3 = v1 + t8;
    a3 = *(uint8_t *)((char *)t3 + 0);
    t4 = t9 | a3;
    *(uint8_t *)((char *)t3 + 0) = t4;
    t7 = *(uint32_t *)((char *)a1 + 700);
    a0 = t7 + t8;
    v1 = *(uint8_t *)((char *)a0 + 0);
    t3 = t6 | v1;
    *(uint8_t *)((char *)a0 + 0) = t3;
    a3 = *(uint32_t *)((char *)a1 + 700);
    t8 = a3 + t8;
    t4 = *(uint8_t *)((char *)t8 + 0);

    /* fragment 63: Arithmetic */
    t7 = t5 | t4;

    /* fragment 64: MemoryAccess */
    *(uint8_t *)((char *)t8 + 0) = t7;

mce_cfg_test0x4ac:
    /* fragment 65: Arithmetic */
    a2 = a2 + 64;

    /* fragment 66: Branch */
    t1 = t1 + 64;
    if (s0 != a2) { goto mce_cfg_test0x2c4; }

mce_cfg_test0x4b8:
    /* fragment 67: Epilogue */
    /* function epilogue: restore registers and return */

mce_cfg_test0x4bc:
    /* fragment 68: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 69: Arithmetic */
    v0 = 0;

    /* fragment 70: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 71: Arithmetic */
    a3 = a2 < t3;

    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1ad17c:	54e00005 	bnezl	a3,1ad194 <mce_cfg_test+0x4e8> */

    /* fragment 73: MemoryAccess */
    t7 = *(uint32_t *)((char *)a1 + 700);

    /* fragment 74: Branch */
    t7 = t1 < t3;
    if (a0 == 0) { goto mce_cfg_test0x424; }

    /* fragment 75: Branch */
    a0 = t1 < t3;
    goto mce_cfg_test0x384;

    /* fragment 76: Arithmetic */
    t4 = v0 << 1;
    t8 = t4 + 1;
    a0 = t7 + t4;

    /* fragment 77: MemoryAccess */
    v1 = *(uint8_t *)((char *)a0 + 0);
    t3 = ra | v1;
    *(uint8_t *)((char *)a0 + 0) = t3;
    a3 = *(uint32_t *)((char *)a1 + 700);
    t7 = a3 + t4;
    a0 = *(uint8_t *)((char *)t7 + 0);
    v1 = t0 | a0;
    *(uint8_t *)((char *)t7 + 0) = v1;
    t3 = *(uint32_t *)((char *)a1 + 700);
    t4 = t3 + t4;
    a3 = *(uint8_t *)((char *)t4 + 0);
    t7 = t2 | a3;
    *(uint8_t *)((char *)t4 + 0) = t7;
    a0 = *(uint32_t *)((char *)a1 + 700);
    t3 = a0 + t8;
    v1 = *(uint8_t *)((char *)t3 + 0);
    t4 = t9 | v1;
    *(uint8_t *)((char *)t3 + 0) = t4;
    a3 = *(uint32_t *)((char *)a1 + 700);
    t7 = a3 + t8;
    a0 = *(uint8_t *)((char *)t7 + 0);
    t3 = t6 | a0;
    *(uint8_t *)((char *)t7 + 0) = t3;
    v1 = *(uint32_t *)((char *)a1 + 700);
    t8 = v1 + t8;
    t4 = *(uint8_t *)((char *)t8 + 0);
    a3 = t5 | t4;
    *(uint8_t *)((char *)t8 + 0) = a3;
    t7 = *(uint16_t *)((char *)a1 + 6);

    /* fragment 78: Branch */
    v0 = v0 + 1;
    if (t7 != 0) { goto mce_cfg_test0x37c; }

    /* fragment 79: Arithmetic */
    a2 = a2 + 64;

    /* fragment 80: Branch */
    t1 = t1 + 64;
    if (s0 != a2) { goto mce_cfg_test0x2c4; }

    /* fragment 81: Branch */
    goto mce_cfg_test0x4bc;

    return (int32_t)v0;
}
