
int64_t codec_request_vbinfo(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uintptr_t t2 = 0;
    uintptr_t t3 = 0;
    uint32_t t4 = 0;
    uintptr_t t5 = 0;
    uintptr_t t6 = 0;
    uintptr_t t7 = 0;
    uintptr_t t8 = 0;
    uintptr_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 31372;
    gp = gp + t9;
    s0 = a0;
    local_18 = gp;
    local_40 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_request_vbinfo)(*(uint32_t *)((char *)(a0) + 3388), s0 + 3392, &local_40); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_18;
    if (v0 < 0) { goto codec_request_vbinfo0x474; }

    /* fragment 2: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32704);
    a0 = *(uint32_t *)((char *)s0 + 3392);
    a3 = local_40;
    v0 = v1 + 32096;

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8206c:	884d0003 	lwl	t5,3(v0) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 82070:	884c0007 	lwl	t4,7(v0) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 82074:	884b000b 	lwl	t3,11(v0) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 82078:	884a000f 	lwl	t2,15(v0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8207c:	88490013 	lwl	t1,19(v0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 82080:	88480017 	lwl	t0,23(v0) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 82084:	8846001b 	lwl	a2,27(v0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 82088:	98490010 	lwr	t1,16(v0) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8208c:	986d7d60 	lwr	t5,32096(v1) */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 82090:	984c0004 	lwr	t4,4(v0) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 82094:	984b0008 	lwr	t3,8(v0) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 82098:	984a000c 	lwr	t2,12(v0) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8209c:	98480014 	lwr	t0,20(v0) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 820a0:	98460018 	lwr	a2,24(v0) */

    /* fragment 17: MemoryAccess */
    t7 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 820a8:	8845001f 	lwl	a1,31(v0) */

    /* fragment 19: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 828);
    t6 = (uintptr_t)&local_20;

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 820b4:	9845001c 	lwr	a1,28(v0) */

    /* fragment 21: Arithmetic */
    v1 = v1 << 2;

    /* fragment 22: StackAccess */
    local_20 = t5;
    local_3c = a1;
    local_24 = t4;
    local_28 = t3;
    local_2c = t2;
    local_30 = t1;
    local_34 = t0;
    local_38 = a2;
    a1 = t6 + v1;
    v0 = 9;

    /* fragment 23: Branch */
    t1 = *(uint8_t *)((char *)(a1) + 0);
    if (a3 != v0) { goto codec_request_vbinfo0x264; }

    /* fragment 24: Branch */
    if (a0 == 0) { goto codec_request_vbinfo0x264; }

    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 324);

    /* fragment 26: Branch */
    if (v0 != 0) { goto codec_request_vbinfo0x264; }

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 320);

    /* fragment 28: Branch */
    int _bc_t1_28 = t1 != v0;
    v0 = 1;
    if (_bc_t1_28) { goto codec_request_vbinfo0x264; }

    /* fragment 29: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 652);

    /* fragment 30: Branch */
    if (a1 != v0) { goto codec_request_vbinfo0x264; }

    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 648);

    /* fragment 32: Branch */
    int _bc_v0_32 = v0 != 0;
    v0 = 2;
    if (_bc_v0_32) { goto codec_request_vbinfo0x264; }

    /* fragment 33: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 980);

    /* fragment 34: Branch */
    if (a1 != v0) { goto codec_request_vbinfo0x264; }

    /* fragment 35: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 976);

    /* fragment 36: Branch */
    int _bc_t7_36 = t7 != v0;
    v0 = 4;
    if (_bc_t7_36) { goto codec_request_vbinfo0x264; }

    /* fragment 37: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 1636);

    /* fragment 38: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (a1 != v0) { goto codec_request_vbinfo0x268; }

    /* fragment 39: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 1632);

    /* fragment 40: Branch */
    a1 = 6;
    if (v0 != 0) { goto codec_request_vbinfo0x268; }

    /* fragment 41: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 2292);

    /* fragment 42: Branch */
    v1 = t6 + v1;
    if (a2 != a1) { goto codec_request_vbinfo0x264; }

    /* fragment 43: MemoryAccess */
    a2 = *(uint8_t *)((char *)v1 + 1);
    a1 = *(uint32_t *)((char *)a0 + 2288);

    /* fragment 44: Branch */
    int _bc_a2_44 = a2 != a1;
    a1 = 7;
    if (_bc_a2_44) { goto codec_request_vbinfo0x264; }

    /* fragment 45: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 2620);

    /* fragment 46: Branch */
    int _bc_a2_46 = a2 != a1;
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (_bc_a2_46) { goto codec_request_vbinfo0x268; }

    /* fragment 47: MemoryAccess */
    a1 = *(uint8_t *)((char *)v1 + 2);
    a2 = *(uint32_t *)((char *)a0 + 2616);
    a1 = 0 < a1;

    /* fragment 48: Branch */
    int _bc_a1_48 = a1 != a2;
    a1 = 8;
    if (_bc_a1_48) { goto codec_request_vbinfo0x264; }

    /* fragment 49: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 2948);

    /* fragment 50: Branch */
    if (a2 != a1) { goto codec_request_vbinfo0x264; }

    /* fragment 51: MemoryAccess */
    a1 = *(uint8_t *)((char *)v1 + 3);
    v1 = *(uint32_t *)((char *)a0 + 2944);

    /* fragment 52: Branch */
    if (a1 != v1) { goto codec_request_vbinfo0x264; }

    /* fragment 53: Branch */
    if (t1 <= 0) { goto codec_request_vbinfo0x1f8; }

    /* fragment 54: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 8);
    t2 = *(uint32_t *)((char *)s0 + 44);
    v1 = a3 < t2;

    /* fragment 55: Branch */
    a2 = *(uint32_t *)((char *)(a0) + 12);
    if (v1 != 0) { goto codec_request_vbinfo0x2c8; }

    /* fragment 56: MemoryAccess */
    t3 = *(uint32_t *)((char *)s0 + 48);
    v1 = a2 < t3;

    /* fragment 57: Branch */
    int _bc_v1_57 = v1 != 0;
    v1 = a0 + 32;
    if (_bc_v1_57) { goto codec_request_vbinfo0x2c8; }

    /* fragment 58: Branch */
    a1 = 0;
    goto codec_request_vbinfo0x1ec;

codec_request_vbinfo0x1cc:
    /* fragment 59: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + -24);
    a2 = a3 < t2;

    /* fragment 60: Branch */
    if (a2 != 0) { goto codec_request_vbinfo0x2b4; }

    /* fragment 61: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + -20);
    t0 = a2 < t3;

    /* fragment 62: Branch */
    if (t0 != 0) { goto codec_request_vbinfo0x2c8; }

codec_request_vbinfo0x1ec:
    /* fragment 63: Arithmetic */
    a1 = a1 + 1;

    /* fragment 64: Branch */
    v1 = v1 + 20;
    if (t1 != a1) { goto codec_request_vbinfo0x1cc; }

codec_request_vbinfo0x1f8:
    /* fragment 65: Arithmetic */
    a0 = 1;
    v1 = 0;
    t2 = 9;
    t1 = 8;
    t0 = 7;
    a3 = 2;
    a2 = 3;
    a1 = 6;
    t3 = s0 + 3400;
    t4 = s0 + 3672;

codec_request_vbinfo0x220:
    /* fragment 66: Branch */
    if (v1 == 0) { goto codec_request_vbinfo0x494; }

    /* fragment 67: Branch */
    if (v1 == a3) { goto codec_request_vbinfo0x51c; }

    /* fragment 68: Branch */
    if (v1 == a2) { goto codec_request_vbinfo0x570; }

    /* fragment 69: Branch */
    if (v1 == a1) { goto codec_request_vbinfo0x3a8; }

codec_request_vbinfo0x240:
    /* fragment 70: Branch */
    if (v1 == t0) { goto codec_request_vbinfo0x410; }

codec_request_vbinfo0x248:
    /* fragment 71: Branch */
    if (v1 == t1) { goto codec_request_vbinfo0x2ec; }

codec_request_vbinfo0x250:
    /* fragment 72: Branch */
    if (a0 == t2) { goto codec_request_vbinfo0x2a0; }

codec_request_vbinfo0x258:
    /* fragment 73: Arithmetic */
    v1 = v1 + 1;

    /* fragment 74: Branch */
    a0 = a0 + 1;
    goto codec_request_vbinfo0x220;

codec_request_vbinfo0x264:
    /* fragment 75: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);

codec_request_vbinfo0x268:
    /* fragment 76: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s0, 0, a2 + 32004); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_18;

codec_request_vbinfo0x280:
    /* fragment 78: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 24648); /* jalr target resolved by relocation */

    /* fragment 79: Arithmetic */
    v0 = -1;

codec_request_vbinfo0x29c:
    /* fragment 80: Epilogue */
    /* function epilogue: restore registers and return */

codec_request_vbinfo0x2a0:
    /* fragment 81: Epilogue */
    /* function epilogue: restore registers and return */

codec_request_vbinfo0x2a4:
    /* fragment 82: Epilogue */
    /* function epilogue: restore registers and return */

codec_request_vbinfo0x2b4:
    /* fragment 83: CallSetup */
    v0 = a1 << 2;
    a1 = a1 << 4;
    a1 = v0 + a1;
    a0 = a0 + a1;
    a2 = *(uint32_t *)((char *)a0 + 12);

codec_request_vbinfo0x2c8:
    /* fragment 84: CallSetup */
    local_10 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 32048); /* jalr target resolved by relocation */

    /* fragment 85: Branch */
    gp = local_18;
    goto codec_request_vbinfo0x280;

codec_request_vbinfo0x2ec:
    /* fragment 86: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 3392);

codec_request_vbinfo0x2f0:
    /* fragment 87: Arithmetic */
    a3 = 2;
    v1 = s0 + 3400;

    /* fragment 88: MemoryAccess */
    a0 = *(uint32_t *)((char *)a1 + 320);
    a2 = *(uint32_t *)((char *)a1 + 2944);

    /* fragment 89: Branch */
    if (a2 <= 0) { goto codec_request_vbinfo0x29c; }

    /* fragment 90: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 1048);
    t0 = a0 << 4;
    t1 = a0 << 8;
    a2 = a2 + a0;
    t3 = *(uint32_t *)((char *)s0 + 952);
    t0 = t0 + t1;
    a0 = a0 << 2;
    a2 = a2 << 2;
    v1 = v1 + t0;
    a1 = a1 + 2624;
    a0 = s0 + a0;
    a3 = a3 + 40;
    a2 = s0 + a2;

codec_request_vbinfo0x33c:
    /* fragment 91: MemoryAccess */
    t0 = *(uint32_t *)((char *)s0 + 44);
    a1 = a1 + 20;
    a0 = a0 + 4;
    *(uint32_t *)((char *)v1 + 40) = t0;
    t0 = *(uint32_t *)((char *)s0 + 48);
    a3 = a3 + 136;
    *(uint32_t *)((char *)v1 + 48) = t0;
    t0 = *(uint32_t *)((char *)s0 + 44);
    t1 = *(uint32_t *)((char *)a1 + -20);
    *(uint32_t *)((char *)v1 + 44) = t0;
    t0 = *(uint32_t *)((char *)s0 + 48);
    *(uint32_t *)((char *)v1 + 32) = t1;
    t0 = t0 >> 1;
    *(uint32_t *)((char *)v1 + 52) = t0;
    t0 = *(uint32_t *)((char *)a1 + -16);
    t1 = *(uint32_t *)((char *)a1 + -20);
    *(uint32_t *)((char *)v1 + 36) = t0;
    *(uint32_t *)((char *)a0 + 8160) = v1;
    t2 = *(uint32_t *)((char *)a3 + -136);
    v1 = v1 + 272;
    *(uint32_t *)((char *)t2 + 9100) = t1;
    *(uint32_t *)((char *)t2 + 9104) = t0;
    *(uint32_t *)((char *)t3 + 9100) = t1;

    /* fragment 92: Branch */
    *(uint32_t *)((char *)t3 + 9104) = t0;
    if (a2 != a0) { goto codec_request_vbinfo0x33c; }

    /* fragment 93: Branch */
    goto codec_request_vbinfo0x2a0;

codec_request_vbinfo0x3a8:
    /* fragment 94: MemoryAccess */
    t7 = *(uint32_t *)((char *)s0 + 3392);
    t8 = *(uint32_t *)((char *)t7 + 2288);

    /* fragment 95: Branch */
    t5 = t8 << 2;
    if (t8 <= 0) { goto codec_request_vbinfo0x250; }

    /* fragment 96: MemoryAccess */
    t6 = *(uint32_t *)((char *)s0 + 1048);
    t8 = t8 << 4;
    t8 = t5 + t8;
    s2 = *(uint32_t *)((char *)s0 + 952);
    t8 = t8 + 1968;
    t5 = t7 + 1968;
    t6 = t6 + 40;
    t7 = t7 + t8;

codec_request_vbinfo0x3d8:
    /* fragment 97: MemoryAccess */
    s1 = *(uint32_t *)((char *)t6 + 0);
    t9 = *(uint32_t *)((char *)t5 + 0);
    t8 = *(uint32_t *)((char *)t5 + 4);
    t5 = t5 + 20;
    *(uint32_t *)((char *)s1 + 9084) = t9;
    *(uint32_t *)((char *)s1 + 9088) = t8;
    t6 = t6 + 136;
    *(uint32_t *)((char *)s2 + 9084) = t9;

    /* fragment 98: Branch */
    *(uint32_t *)((char *)s2 + 9088) = t8;
    if (t7 != t5) { goto codec_request_vbinfo0x3d8; }

    /* fragment 99: Branch */
    if (a0 != t2) { goto codec_request_vbinfo0x258; }

    /* fragment 100: Branch */
    s2 = local_50;
    goto codec_request_vbinfo0x2a4;

codec_request_vbinfo0x410:
    /* fragment 101: MemoryAccess */
    t7 = *(uint32_t *)((char *)s0 + 3392);

codec_request_vbinfo0x414:
    /* fragment 102: MemoryAccess */
    t8 = *(uint32_t *)((char *)t7 + 2616);

    /* fragment 103: Branch */
    t5 = t8 << 2;
    if (t8 <= 0) { goto codec_request_vbinfo0x258; }

    /* fragment 104: MemoryAccess */
    t6 = *(uint32_t *)((char *)s0 + 1048);
    t8 = t8 << 4;
    t8 = t5 + t8;
    s2 = *(uint32_t *)((char *)s0 + 952);
    t8 = t8 + 2296;
    t5 = t7 + 2296;
    t6 = t6 + 40;
    t7 = t7 + t8;

codec_request_vbinfo0x440:
    /* fragment 105: MemoryAccess */
    s1 = *(uint32_t *)((char *)t6 + 0);
    t9 = *(uint32_t *)((char *)t5 + 0);
    t8 = *(uint32_t *)((char *)t5 + 4);
    t5 = t5 + 20;
    *(uint32_t *)((char *)s1 + 9092) = t9;
    *(uint32_t *)((char *)s1 + 9096) = t8;
    t6 = t6 + 136;
    *(uint32_t *)((char *)s2 + 9092) = t9;

    /* fragment 106: Branch */
    *(uint32_t *)((char *)s2 + 9096) = t8;
    if (t5 != t7) { goto codec_request_vbinfo0x440; }

    /* fragment 107: Arithmetic */
    v1 = v1 + 1;

    /* fragment 108: Branch */
    a0 = a0 + 1;
    goto codec_request_vbinfo0x220;

codec_request_vbinfo0x474:
    /* fragment 109: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 24212); /* jalr target resolved by relocation */

    /* fragment 110: Branch */
    v0 = -1;
    goto codec_request_vbinfo0x29c;

codec_request_vbinfo0x494:
    /* fragment 111: MemoryAccess */
    t6 = *(uint32_t *)((char *)s0 + 3392);
    t7 = *(uint32_t *)((char *)t6 + 320);

    /* fragment 112: Branch */
    if (t7 == 0) { goto codec_request_vbinfo0x5d0; }

    /* fragment 113: Branch */
    t5 = t7 << 4;
    if (t7 <= 0) { goto codec_request_vbinfo0x240; }

    /* fragment 114: Arithmetic */
    t9 = t7 << 8;
    t9 = t5 + t9;
    t8 = s0 + 8164;
    t5 = t3;
    t9 = t3 + t9;

codec_request_vbinfo0x4c0:
    /* fragment 115: MemoryAccess */
    t7 = *(uint32_t *)((char *)s0 + 44);
    t6 = t6 + 20;
    t8 = t8 + 4;
    *(uint32_t *)((char *)t5 + 40) = t7;
    t7 = *(uint32_t *)((char *)s0 + 48);
    *(uint32_t *)((char *)t5 + 48) = t7;
    t7 = *(uint32_t *)((char *)s0 + 44);
    s1 = *(uint32_t *)((char *)t6 + -20);
    *(uint32_t *)((char *)t5 + 44) = t7;
    t7 = *(uint32_t *)((char *)s0 + 48);
    *(uint32_t *)((char *)t5 + 32) = s1;
    t7 = t7 >> 1;
    *(uint32_t *)((char *)t5 + 52) = t7;
    t7 = *(uint32_t *)((char *)t6 + -16);
    *(uint32_t *)((char *)t5 + 36) = t7;
    *(uint32_t *)((char *)t8 + -4) = t5;
    t5 = t5 + 272;

    /* fragment 116: Branch */
    if (t9 != t5) { goto codec_request_vbinfo0x4c0; }

    /* fragment 117: Branch */
    if (v1 != t0) { goto codec_request_vbinfo0x248; }

    /* fragment 118: Branch */
    t7 = *(uint32_t *)((char *)(s0) + 3392);
    goto codec_request_vbinfo0x414;

codec_request_vbinfo0x51c:
    /* fragment 119: MemoryAccess */
    t5 = *(uint32_t *)((char *)s0 + 3392);
    t8 = *(uint32_t *)((char *)t5 + 976);

    /* fragment 120: Branch */
    t6 = t8 << 3;
    if (t8 <= 0) { goto codec_request_vbinfo0x248; }

    /* fragment 121: MemoryAccess */
    t7 = *(uint32_t *)((char *)s0 + 1048);
    t8 = t8 << 7;
    t8 = t6 + t8;
    t8 = t8 + 40;
    t6 = t7 + 40;
    t5 = t5 + 656;
    t7 = t7 + t8;

codec_request_vbinfo0x548:
    /* fragment 122: MemoryAccess */
    t8 = *(uint32_t *)((char *)t6 + 0);
    t9 = *(uint32_t *)((char *)t5 + 0);
    t6 = t6 + 136;
    t5 = t5 + 20;

    /* fragment 123: Branch */
    *(uint32_t *)((char *)t8 + 9032) = t9;
    if (t6 != t7) { goto codec_request_vbinfo0x548; }

    /* fragment 124: Branch */
    if (v1 != t1) { goto codec_request_vbinfo0x250; }

    /* fragment 125: Branch */
    a1 = *(uint32_t *)((char *)(s0) + 3392);
    goto codec_request_vbinfo0x2f0;

codec_request_vbinfo0x570:
    /* fragment 126: MemoryAccess */
    t5 = *(uint32_t *)((char *)s0 + 3392);
    t8 = *(uint32_t *)((char *)t5 + 1304);

    /* fragment 127: Branch */
    t7 = t8 << 3;
    if (t8 <= 0) { goto codec_request_vbinfo0x250; }

    /* fragment 128: MemoryAccess */
    t6 = *(uint32_t *)((char *)s0 + 1048);
    t8 = t8 << 7;
    t8 = t7 + t8;
    s1 = *(uint32_t *)((char *)s0 + 952);
    t8 = t8 + 40;
    t7 = t6 + 40;
    t5 = t5 + 984;
    t8 = t6 + t8;

codec_request_vbinfo0x5a0:
    /* fragment 129: MemoryAccess */
    t6 = *(uint32_t *)((char *)t5 + 0);
    t9 = *(uint32_t *)((char *)t7 + 0);
    t7 = t7 + 136;
    t6 = t6 + 8192;
    *(uint32_t *)((char *)t9 + 9080) = t6;
    t5 = t5 + 20;

    /* fragment 130: Branch */
    *(uint32_t *)((char *)s1 + 9080) = t6;
    if (t7 != t8) { goto codec_request_vbinfo0x5a0; }

    /* fragment 131: Branch */
    if (a0 != t2) { goto codec_request_vbinfo0x258; }

    /* fragment 132: Branch */
    s2 = local_50;
    goto codec_request_vbinfo0x2a4;

codec_request_vbinfo0x5d0:
    /* fragment 133: MemoryAccess */
    *(uint32_t *)((char *)s0 + 8164) = t3;

    /* fragment 134: Branch */
    *(uint32_t *)((char *)s0 + 8168) = t4;
    if (v1 != t0) { goto codec_request_vbinfo0x248; }

    /* fragment 135: Branch */
    t7 = *(uint32_t *)((char *)(s0) + 3392);
    goto codec_request_vbinfo0x414;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
