
int64_t on_framesource_group_data_update(uintptr_t a0)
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
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_4e = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_6c = 0;
    uint32_t local_d0 = 0;
    uint32_t local_104 = 0;
    uint32_t local_108 = 0;
    uint32_t local_10c = 0;
    uint32_t local_110 = 0;
    uint32_t local_114 = 0;
    uint32_t local_118 = 0;
    uint32_t local_11c = 0;
    uint32_t local_120 = 0;
    uint32_t local_124 = 0;
    uint32_t local_128 = 0;
    uint32_t local_12c = 0;
    uint32_t local_130 = 0;
    uint32_t local_138 = 0;
    uint32_t local_13c = 0;
    uint32_t local_140 = 0;
    uint32_t local_144 = 0;
    uint32_t local_148 = 0;
    uint32_t local_14c = 0;
    uint32_t local_150 = 0;
    uint32_t local_154 = 0;
    uint32_t local_158 = 0;
    uint32_t local_15c = 0;
    uintptr_t a1 = 0;
    uintptr_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uintptr_t s8 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 851968;
    gp = gp - 2404;
    gp = gp + t9;
    local_30 = gp;
    s1 = a0;
    local_104 = 0;
    s2 = *(uint32_t *)((char *)(a0) + 0);
    s3 = *(uint32_t *)((char *)(a0) + 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 4);
    gp = local_30;
    a2 = 2;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)s2 + 88);
    s7 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    s8 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 13888;
    a0 = a0 - 16220;
    local_1c = v1;
    s5 = s7 - 4660;
    v1 = 1175;
    a3 = s8 - 16296;
    a1 = v0;
    local_110 = a0;
    local_14 = v1;
    local_10 = a0;
    local_18 = s5;
    a0 = 2;
    s0 = s3 << 2;

    /* fragment 2: CallSetup */
    s4 = s3 << 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_30;
    s6 = ((s0 + s4) - s3) << 6;
    local_108 = (s2 + 88) + (s6 + 688);
    s6 = s2 + s6;
    local_114 = s2 + 88;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)((s2 + 88) + ((((s0 + s4) - s3) << 6) + 688), (s2 + 88) + ((((s0 + s4) - s3) << 6) + 688)); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_30;
    local_108 = *(uint32_t *)((char *)(s6) + 868);
    local_10c = *(uint32_t *)((char *)(s6) + 872);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_unlock)(local_108, local_108); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_30;
    if (v0 != 0) { goto on_framesource_group_data_update0x13c; }

    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 1172);
    v0 = 1;

    /* fragment 8: Branch */
    a2 = 0;
    if (v1 == v0) { goto on_framesource_group_data_update0x5c4; }

on_framesource_group_data_update0x13c:
    /* fragment 9: Arithmetic */
    v1 = s0 + s4;
    v1 = v1 - s3;
    v1 = v1 << 6;
    v1 = s2 + v1;

    /* fragment 10: MemoryAccess */
    t0 = *(uint32_t *)((char *)v1 + 140);
    v0 = 2;

    /* fragment 11: Branch */
    int _bc_t0_11 = t0 != v0;
    v0 = local_108;
    if (_bc_t0_11) { goto on_framesource_group_data_update0xe38; }

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29128);
    if (v0 != 0) { goto on_framesource_group_data_update0x5f8; }

    /* fragment 13: CallSetup */
    local_108 = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)VBMGetFrame)(*(uint32_t *)((char *)(s1) + 8), &local_104); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    s6 = v0;

    /* fragment 15: StackAccess */
    gp = local_30;

    /* fragment 16: Branch */
    t0 = local_108;
    if (v0 < 0) { goto on_framesource_group_data_update0x2034; }

    /* fragment 17: StackAccess */
    v0 = local_104;
    v1 = *(uint8_t *)((char *)v0 + 100);

    /* fragment 18: Branch */
    v0 = v0 + 48;
    if (v1 == t0) { goto on_framesource_group_data_update0x1b98; }

    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(&local_38, 0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_30;
    a1 = local_104;

on_framesource_group_data_update0x1b0:
    /* fragment 21: CallSetup */
    s0 = s0 + s4;
    s3 = s0 - s3;
    s3 = s3 << 6;
    s3 = s2 + s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)direct_encoder_AOV_drop)((1431633920 + 21846) - ((int32_t)(*(uint32_t *)((char *)(s3) + 120)) >> 31)); /* jalr target resolved by relocation */

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 23: Branch */
    gp = local_30;
    if (s0 == 0) { goto on_framesource_group_data_update0x1d20; }

    /* fragment 24: CallSetup */
    s4 = *(uint32_t *)((char *)(s1) + 8);
    s3 = *(uint32_t *)((char *)(s1) + 0);
    s2 = s4 << 2;
    s5 = s4 << 4;
    s6 = (((s2 + s5) - s4) << 6) + 688;
    s6 = (s3 + 88) + s6;
    s7 = (((s2 + s5) - s4) << 6) + 32;
    local_108 = ((s2 + s5) - s4) << 6;
    local_10c = s3 + 88;
    s7 = (s3 + 88) + s7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s6); /* jalr target resolved by relocation */

    /* fragment 25: StackAccess */
    v1 = local_108;
    a0 = 1;
    v1 = s3 + v1;
    v0 = *(uint32_t *)((char *)v1 + 992);

    /* fragment 26: Branch */
    gp = local_30;
    if (v0 != a0) { goto on_framesource_group_data_update0x304; }

    /* fragment 27: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 172);
    a1 = 10;

    /* fragment 28: Branch */
    if (a0 == a1) { goto on_framesource_group_data_update0x10d4; }

on_framesource_group_data_update0x25c:
    /* fragment 29: Arithmetic */
    v0 = s2 + s5;

on_framesource_group_data_update0x260:
    /* fragment 30: Arithmetic */
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 31: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 128);

    /* fragment 32: Branch */
    if (v1 != 0) { goto on_framesource_group_data_update0x2d4; }

    /* fragment 33: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 1004);

    /* fragment 34: Branch */
    v1 = s0;
    if (v0 == 0) { goto on_framesource_group_data_update0x2d4; }

    /* fragment 35: Arithmetic */
    t0 = s0 + 48;

on_framesource_group_data_update0x288:
    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a68c:	88670003 	lwl	a3,3(v1) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a690:	88660007 	lwl	a2,7(v1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a694:	8865000b 	lwl	a1,11(v1) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a698:	8864000f 	lwl	a0,15(v1) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a69c:	98670000 	lwr	a3,0(v1) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6a0:	98660004 	lwr	a2,4(v1) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6a4:	9864000c 	lwr	a0,12(v1) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6a8:	98650008 	lwr	a1,8(v1) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6ac:	a8470003 	swl	a3,3(v0) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6b0:	b8470000 	swr	a3,0(v0) */

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6b4:	a8460007 	swl	a2,7(v0) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6b8:	b8460004 	swr	a2,4(v0) */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6bc:	a845000b 	swl	a1,11(v0) */

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6c0:	b8450008 	swr	a1,8(v0) */

    /* fragment 50: Arithmetic */
    v1 = v1 + 16;

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6c8:	a844000f 	swl	a0,15(v0) */

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a6cc:	b844000c 	swr	a0,12(v0) */

    /* fragment 53: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto on_framesource_group_data_update0x288; }

on_framesource_group_data_update0x2d4:
    /* fragment 54: CallSetup */
    a0 = s2 + s5;

on_framesource_group_data_update0x2d8:
    /* fragment 55: CallSetup */
    *(uint32_t *)((char *)(s3 + ((a0 - s4) << 6)) + 992) = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(local_10c + (((a0 - s4) << 6) + 856)); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_30;

on_framesource_group_data_update0x304:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s6); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    gp = local_30;
    if (v0 == 0) { goto on_framesource_group_data_update0x66c; }

    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 61: Arithmetic */
    v1 = 1;

    /* fragment 62: Branch */
    gp = local_30;
    if (v0 == v1) { goto on_framesource_group_data_update0x66c; }

on_framesource_group_data_update0x340:
    /* fragment 63: MemoryAccess */
    a0 = *(uint32_t *)((char *)s7 + 1048);

    /* fragment 64: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (a0 == 0) { goto on_framesource_group_data_update0x3cc; }

    /* fragment 65: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);
    a1 = *(uint32_t *)((char *)s7 + 0);
    v0 = v1 << 2;
    v1 = v1 << 4;
    v0 = v1 - v0;
    v0 = a0 + v0;
    a2 = *(uint16_t *)((char *)v0 + 382);
    v1 = 1;
    v1 = v1 << a1;
    v1 = v1 | a2;
    v1 = v1 & 65535;
    *(uint16_t *)((char *)v0 + 382) = v1;
    v0 = *(uint8_t *)((char *)a0 + 92);

    /* fragment 66: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30956);
    if (a1 == v0) { goto on_framesource_group_data_update0xad8; }

    /* fragment 67: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(s0) + 24)); /* jalr target resolved by relocation */

    /* fragment 68: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    a0 = *(uint32_t *)((char *)s7 + 1048);
    v1 = v0 << 2;
    v0 = v0 << 4;
    v0 = v0 - v1;
    v0 = a0 + v0;
    v1 = *(uint16_t *)((char *)v0 + 382);
    v0 = *(uint16_t *)((char *)a0 + 74);

    /* fragment 69: Branch */
    gp = local_30;
    if (v1 == v0) { goto on_framesource_group_data_update0x1150; }

on_framesource_group_data_update0x3b8:
    /* fragment 70: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 92);
    v1 = *(uint32_t *)((char *)s7 + 0);

    /* fragment 71: Branch */
    if (v1 == v0) { goto on_framesource_group_data_update0xae4; }

on_framesource_group_data_update0x3c8:
    /* fragment 72: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31428);

on_framesource_group_data_update0x3cc:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s6); /* jalr target resolved by relocation */

    /* fragment 74: Arithmetic */
    v0 = s2 + s5;
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 75: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 672);

    /* fragment 76: Branch */
    gp = local_30;
    if (v1 <= 0) { goto on_framesource_group_data_update0x4f4; }

    /* fragment 77: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 808);

    /* fragment 78: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (a0 == 0) { goto on_framesource_group_data_update0x4f8; }

    /* fragment 79: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 80: Branch */
    if (a0 == v1) { goto on_framesource_group_data_update0x4f8; }

    /* fragment 81: Branch */
    if (v1 == 0) { goto on_framesource_group_data_update0x4f8; }

    /* fragment 82: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 4);
    a0 = *(uint32_t *)((char *)v1 + 8);
    *(uint32_t *)((char *)a0 + 4) = a1;
    a1 = *(uint32_t *)((char *)v1 + 4);
    *(uint32_t *)((char *)a1 + 8) = a0;
    *(uint32_t *)((char *)v1 + 8) = v1;
    *(uint32_t *)((char *)v1 + 4) = v1;
    v0 = *(uint32_t *)((char *)v0 + 676);

    /* fragment 83: Branch */
    a0 = s0;
    if (v0 == 0) { goto on_framesource_group_data_update0xb24; }

    /* fragment 84: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 0);
    t1 = s0 + 48;

on_framesource_group_data_update0x440:
    /* fragment 85: Unknown */
    /* unmatched fragment 85 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a844:	88880003 	lwl	t0,3(a0) */

    /* fragment 86: Unknown */
    /* unmatched fragment 86 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a848:	88870007 	lwl	a3,7(a0) */

    /* fragment 87: Unknown */
    /* unmatched fragment 87 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a84c:	8886000b 	lwl	a2,11(a0) */

    /* fragment 88: Unknown */
    /* unmatched fragment 88 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a850:	8885000f 	lwl	a1,15(a0) */

    /* fragment 89: Unknown */
    /* unmatched fragment 89 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a854:	98880000 	lwr	t0,0(a0) */

    /* fragment 90: Unknown */
    /* unmatched fragment 90 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a858:	98870004 	lwr	a3,4(a0) */

    /* fragment 91: Unknown */
    /* unmatched fragment 91 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a85c:	9885000c 	lwr	a1,12(a0) */

    /* fragment 92: Unknown */
    /* unmatched fragment 92 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a860:	98860008 	lwr	a2,8(a0) */

    /* fragment 93: Unknown */
    /* unmatched fragment 93 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a864:	a8480003 	swl	t0,3(v0) */

    /* fragment 94: Unknown */
    /* unmatched fragment 94 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a868:	b8480000 	swr	t0,0(v0) */

    /* fragment 95: Unknown */
    /* unmatched fragment 95 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a86c:	a8470007 	swl	a3,7(v0) */

    /* fragment 96: Unknown */
    /* unmatched fragment 96 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a870:	b8470004 	swr	a3,4(v0) */

    /* fragment 97: Unknown */
    /* unmatched fragment 97 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a874:	a846000b 	swl	a2,11(v0) */

    /* fragment 98: Unknown */
    /* unmatched fragment 98 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a878:	b8460008 	swr	a2,8(v0) */

    /* fragment 99: Arithmetic */
    a0 = a0 + 16;

    /* fragment 100: Unknown */
    /* unmatched fragment 100 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a880:	a845000f 	swl	a1,15(v0) */

    /* fragment 101: Unknown */
    /* unmatched fragment 101 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13a884:	b845000c 	swr	a1,12(v0) */

    /* fragment 102: Branch */
    v0 = v0 + 16;
    if (a0 != t1) { goto on_framesource_group_data_update0x440; }

    /* fragment 103: CallSetup */
    local_108 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(v1) + 0)) + 24)); /* jalr target resolved by relocation */

    /* fragment 104: StackAccess */
    gp = local_30;
    v1 = local_108;

on_framesource_group_data_update0x4a8:
    /* fragment 105: Arithmetic */
    a0 = s2 + s5;

on_framesource_group_data_update0x4ac:
    /* fragment 106: Arithmetic */
    a0 = a0 - s4;
    a0 = a0 << 6;
    a1 = s3 + a0;

    /* fragment 107: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 800);
    a2 = *(uint32_t *)((char *)v0 + 8);
    *(uint32_t *)((char *)a2 + 4) = v1;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 4) = v0;
    *(uint32_t *)((char *)v0 + 8) = v1;
    v0 = *(uint32_t *)((char *)a1 + 676);

    /* fragment 108: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != 0) { goto on_framesource_group_data_update0x4f8; }

    /* fragment 109: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(local_10c + (a0 + 592)); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_30;

on_framesource_group_data_update0x4f4:
    /* fragment 111: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31244);

on_framesource_group_data_update0x4f8:
    /* fragment 112: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s6); /* jalr target resolved by relocation */

    /* fragment 113: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 16);
    v1 = v0 < 2;

    /* fragment 114: Branch */
    gp = local_30;
    if (v1 != 0) { goto on_framesource_group_data_update0x74c; }

    /* fragment 115: ConstantLoad */
    v1 = 0x3231564e;

    /* fragment 116: Branch */
    int _bc_v0_116 = v0 == v1;
    v1 = 825360384;
    if (_bc_v0_116) { goto on_framesource_group_data_update0x74c; }

    /* fragment 117: Arithmetic */
    v1 = v1 + 22094;

    /* fragment 118: Branch */
    int _bc_v0_118 = v0 == v1;
    v0 = s2 + s5;
    if (_bc_v0_118) { goto on_framesource_group_data_update0x750; }

on_framesource_group_data_update0x52c:
    /* fragment 119: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);
    s3 = *(uint32_t *)((char *)v0 + 60);

    /* fragment 120: Branch */
    s1 = s1 + 16;
    if (s3 == 0) { goto on_framesource_group_data_update0x584; }

    /* fragment 121: Arithmetic */
    s2 = 0;

on_framesource_group_data_update0x540:
    /* fragment 122: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 32);
    t9 = *(uint32_t *)((char *)gp + -30956);

    /* fragment 123: Branch */
    s2 = s2 + 1;
    if (v0 < 0) { goto on_framesource_group_data_update0x570; }

    /* fragment 124: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(s0) + 24)); /* jalr target resolved by relocation */

    /* fragment 125: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fs_ipc_setshmfrm)(s7, s0); /* jalr target resolved by relocation */

    /* fragment 126: StackAccess */
    gp = local_30;

on_framesource_group_data_update0x570:
    /* fragment 127: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = s0;

    /* fragment 128: Branch */
    s1 = s1 + 4;
    if (s2 != s3) { goto on_framesource_group_data_update0x540; }

    /* fragment 129: Branch */
    a2 = 0;
    if (s2 != 0) { goto on_framesource_group_data_update0x5c4; }

on_framesource_group_data_update0x584:
    /* fragment 130: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 32);

    /* fragment 131: Branch */
    a2 = 0;
    if (v0 < 0) { goto on_framesource_group_data_update0x5c4; }

    /* fragment 132: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(s0) + 24)); /* jalr target resolved by relocation */

    /* fragment 133: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fs_ipc_setshmfrm)(s7, s0); /* jalr target resolved by relocation */

    /* fragment 134: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByPaddr)(*(uint32_t *)((char *)(s0) + 24)); /* jalr target resolved by relocation */

    /* fragment 135: Arithmetic */
    a2 = 0;

on_framesource_group_data_update0x5c4:
    /* fragment 136: Epilogue */
    /* function epilogue: restore registers and return */

on_framesource_group_data_update0x5c8:
    /* fragment 137: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 138: Arithmetic */
    v0 = a2;

    /* fragment 139: Epilogue */
    /* function epilogue: restore registers and return */

on_framesource_group_data_update0x5f8:
    /* fragment 140: CallSetup */
    local_11c = t0;
    local_118 = v1;
    local_108 = *(uint32_t *)((char *)(v1) + 864);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fifo_num)(*(uint32_t *)((char *)(v1) + 864)); /* jalr target resolved by relocation */

    /* fragment 141: Arithmetic */
    s6 = v0;

    /* fragment 142: StackAccess */
    gp = local_30;
    v1 = local_118;

    /* fragment 143: Branch */
    t0 = local_11c;
    if (v0 < 0) { goto on_framesource_group_data_update0x1210; }

    /* fragment 144: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 876);

    /* fragment 145: Branch */
    v0 = 1;
    if (a2 != 0) { goto on_framesource_group_data_update0xbf0; }

    /* fragment 146: StackAccess */
    v0 = local_10c;
    v0 = s6 < v0;

    /* fragment 147: Branch */
    int _bc_v0_147 = v0 != 0;
    v0 = local_10c;
    if (_bc_v0_147) { goto on_framesource_group_data_update0x13fc; }

    /* fragment 148: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27104);
    if (v0 == s6) { goto on_framesource_group_data_update0x19a0; }

    /* fragment 149: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fifo_get)(local_108, &local_38); /* jalr target resolved by relocation */

    /* fragment 150: Arithmetic */
    s6 = v0;

    /* fragment 151: Branch */
    gp = local_30;
    if (v0 != 0) { goto on_framesource_group_data_update0xde4; }

    /* fragment 152: StackAccess */
    a1 = local_38;

on_framesource_group_data_update0x664:
    /* fragment 153: Branch */
    local_104 = a1;
    goto on_framesource_group_data_update0x1b0;

on_framesource_group_data_update0x66c:
    /* fragment 154: Arithmetic */
    v0 = s2 + s5;
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 155: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 128);

    /* fragment 156: Branch */
    a0 = 1;
    if (v1 != 0) { goto on_framesource_group_data_update0x340; }

    /* fragment 157: MemoryAccess */
    v1 = *(uint16_t *)((char *)v0 + 1176);

    /* fragment 158: Branch */
    int _bc_v1_158 = v1 == a0;
    a0 = 4;
    if (_bc_v1_158) { goto on_framesource_group_data_update0xc54; }

on_framesource_group_data_update0x694:
    /* fragment 159: Arithmetic */
    v0 = s2 + s5;
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 160: MemoryAccess */
    v1 = *(uint16_t *)((char *)v0 + 1178);
    a0 = 1;

    /* fragment 161: Branch */
    if (v1 != a0) { goto on_framesource_group_data_update0x340; }

    /* fragment 162: StackAccess */
    local_54 = v1;
    t0 = *(uint32_t *)((char *)v0 + 1188);
    a3 = *(uint32_t *)((char *)s0 + 204);
    a2 = *(uint32_t *)((char *)s0 + 212);
    a1 = *(uint32_t *)((char *)s0 + 220);
    a0 = *(uint32_t *)((char *)s0 + 24);
    v1 = *(uint32_t *)((char *)s0 + 160);
    local_38 = t0;
    local_3c = a3;
    local_40 = a2;
    local_4c = a1;
    local_44 = a0;
    local_48 = v1;
    v0 = *(uint32_t *)((char *)v0 + 1168);

    /* fragment 163: Branch */
    if (v0 == 0) { goto on_framesource_group_data_update0x1cdc; }

    /* fragment 164: MemoryAccess */
    v0 = *(uint16_t *)((char *)v0 + 72);
    local_4e = v0;

on_framesource_group_data_update0x6fc:
    /* fragment 165: Arithmetic */
    v0 = s2 + s5;
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 166: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 160);
    v1 = 90;

    /* fragment 167: Branch */
    int _bc_v0_167 = v0 == v1;
    v1 = v0 < 91;
    if (_bc_v0_167) { goto on_framesource_group_data_update0x1bcc; }

    /* fragment 168: Branch */
    int _bc_v1_168 = v1 != 0;
    v1 = 180;
    if (_bc_v1_168) { goto on_framesource_group_data_update0x14cc; }

    /* fragment 169: Branch */
    int _bc_v0_169 = v0 == v1;
    v1 = 270;
    if (_bc_v0_169) { goto on_framesource_group_data_update0x1bc0; }

    /* fragment 170: Branch */
    int _bc_v0_170 = v0 != v1;
    v0 = 3;
    if (_bc_v0_170) { goto on_framesource_group_data_update0x14cc; }

    /* fragment 171: CallSetup */
    local_50 = v0;

on_framesource_group_data_update0x738:
    /* fragment 172: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_LDC_OfflineSubmitTask)(&local_38); /* jalr target resolved by relocation */

    /* fragment 173: Branch */
    gp = local_30;
    goto on_framesource_group_data_update0x340;

on_framesource_group_data_update0x74c:
    /* fragment 174: Arithmetic */
    v0 = s2 + s5;

on_framesource_group_data_update0x750:
    /* fragment 175: Arithmetic */
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 176: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 128);

    /* fragment 177: Branch */
    int _bc_v0_177 = v0 == 0;
    v0 = (uintptr_t)&local_d0;
    if (_bc_v0_177) { goto on_framesource_group_data_update0xeec; }

    /* fragment 178: CallSetup */
    local_108 = v0;

on_framesource_group_data_update0x76c:
    /* fragment 179: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)local_108, 50, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) - 13596), *(uint32_t *)((char *)(s1) + 8)); /* jalr target resolved by relocation */

    /* fragment 180: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(local_108, 6); /* jalr target resolved by relocation */

    /* fragment 181: Branch */
    gp = local_30;
    if (v0 == 0) { goto on_framesource_group_data_update0xe90; }

on_framesource_group_data_update0x7a4:
    /* fragment 182: MemoryAccess */
    a1 = *(uint32_t *)((char *)s1 + 8);
    v1 = *(uint32_t *)((char *)gp + -32452);
    v0 = a1 << 2;
    v0 = v1 + v0;
    a0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 183: Branch */
    int _bc_a0_183 = a0 == 0;
    a0 = a1 + 12;
    if (_bc_a0_183) { goto on_framesource_group_data_update0x7d8; }

    /* fragment 184: Arithmetic */
    a0 = a0 << 2;
    a0 = v1 + a0;

    /* fragment 185: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 186: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -32696);
    if (a2 != 0) { goto on_framesource_group_data_update0x1168; }

    /* fragment 187: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;

on_framesource_group_data_update0x7d8:
    /* fragment 188: Arithmetic */
    v0 = s2 + s5;
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 189: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 1120);

    /* fragment 190: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v1 != 0) { goto on_framesource_group_data_update0x814; }

    /* fragment 191: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 1168);

    /* fragment 192: Branch */
    if (v1 == 0) { goto on_framesource_group_data_update0xcd0; }

    /* fragment 193: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 92);
    v0 = *(uint32_t *)((char *)v0 + 120);

    /* fragment 194: Branch */
    if (v0 == v1) { goto on_framesource_group_data_update0xcd0; }

on_framesource_group_data_update0x810:
    /* fragment 195: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31428);

on_framesource_group_data_update0x814:
    /* fragment 196: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s6); /* jalr target resolved by relocation */

    /* fragment 197: Arithmetic */
    a0 = s2 + s5;
    a0 = a0 - s4;
    a0 = a0 << 6;
    v0 = s3 + a0;

    /* fragment 198: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 676);

    /* fragment 199: Branch */
    gp = local_30;
    if (v0 != 0) { goto on_framesource_group_data_update0xe74; }

on_framesource_group_data_update0x838:
    /* fragment 200: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32696)) - 15532, 6); /* jalr target resolved by relocation */

    /* fragment 201: Branch */
    gp = local_30;
    if (v0 != 0) { goto on_framesource_group_data_update0x888; }

    /* fragment 202: Arithmetic */
    a0 = s2 + s5;
    a0 = a0 - s4;
    a0 = a0 << 6;
    v0 = s3 + a0;

    /* fragment 203: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 1120);

    /* fragment 204: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != 0) { goto on_framesource_group_data_update0x88c; }

    /* fragment 205: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(local_10c + (a0 + 640)); /* jalr target resolved by relocation */

    /* fragment 206: CallSetup */
    gp = local_30;

on_framesource_group_data_update0x888:
    /* fragment 207: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31244);

on_framesource_group_data_update0x88c:
    /* fragment 208: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s6); /* jalr target resolved by relocation */

    /* fragment 209: Arithmetic */
    v0 = s2 + s5;
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 210: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 128);

    /* fragment 211: Branch */
    gp = local_30;
    if (v1 != 0) { goto on_framesource_group_data_update0xa20; }

    /* fragment 212: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 820);

    /* fragment 213: Branch */
    int _bc_v1_213 = v1 != 0;
    local_108 = v1;
    if (_bc_v1_213) { goto on_framesource_group_data_update0x1270; }

    /* fragment 214: MemoryAccess */
    t1 = *(uint32_t *)((char *)v0 + 824);

    /* fragment 215: Branch */
    v0 = s2 + s5;
    if (t1 == 0) { goto on_framesource_group_data_update0xa24; }

    /* fragment 216: CallSetup */
    local_10c = t1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 217: CallSetup */
    gp = local_30;
    t1 = local_10c;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4712;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4712;
    local_14 = 462;
    local_28 = t1;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 13484;
    local_24 = 0;
    local_10 = local_110;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(2, v0, 2, s8 - 16296); /* jalr target resolved by relocation */

    /* fragment 218: StackAccess */
    t1 = local_10c;
    t2 = *(uint32_t *)((char *)s0 + 12);
    gp = local_30;
    v0 = (int32_t)t1 >> 31;
    s8 = v0 ^ t1;
    s8 = s8 - v0;
    v0 = t2 - s8;

    /* fragment 219: Branch */
    t0 = v0;
    if (t1 <= 0) { goto on_framesource_group_data_update0x1e0c; }

on_framesource_group_data_update0x94c:
    /* fragment 220: CallSetup */
    t3 = *(uint32_t *)((char *)(s0) + 28);
    local_120 = t0;
    local_118 = t3;
    local_114 = (*(uint32_t *)((char *)(s0) + 8)) * v0;
    t1 = t3 + ((*(uint32_t *)((char *)(s0) + 8)) * s8);
    local_11c = t1;
    t2 = ((*(uint32_t *)((char *)(s0) + 8)) * t2) + t3;
    local_10c = t2;
    local_110 = (((*(uint32_t *)((char *)(s0) + 8)) * s8) >> 1) + t2;
    v0 = (uintptr_t)memmove((void *)(uintptr_t)((*(uint32_t *)((char *)(s0) + 28)) + ((*(uint32_t *)((char *)(s0) + 8)) * s8)), (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 28)), (*(uint32_t *)((char *)(s0) + 8)) * v0); /* jalr target resolved by relocation */

    /* fragment 221: CallSetup */
    gp = local_30;
    t3 = local_118;
    v0 = (uintptr_t)memset((void *)(uintptr_t)local_118, 0, s8 * (*(uint32_t *)((char *)(s0) + 8))); /* jalr target resolved by relocation */

    /* fragment 222: CallSetup */
    gp = local_30;
    t2 = local_10c;
    v0 = (uintptr_t)memmove((void *)(uintptr_t)local_110, (void *)(uintptr_t)local_10c, (int32_t)((local_114 >> 31) + local_114) >> 1); /* jalr target resolved by relocation */

    /* fragment 223: CallSetup */
    gp = local_30;
    t2 = local_10c;
    v0 = (uintptr_t)memset((void *)(uintptr_t)local_10c, 128, (s8 * (*(uint32_t *)((char *)(s0) + 8))) >> 1); /* jalr target resolved by relocation */

    /* fragment 224: StackAccess */
    gp = local_30;
    t1 = local_11c;
    t0 = local_120;

on_framesource_group_data_update0xa14:
    /* fragment 225: StackAccess */
    v0 = local_108;

    /* fragment 226: Branch */
    if (v0 != 0) { goto on_framesource_group_data_update0x14d4; }

on_framesource_group_data_update0xa20:
    /* fragment 227: Arithmetic */
    v0 = s2 + s5;

on_framesource_group_data_update0xa24:
    /* fragment 228: Arithmetic */
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 229: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 120);
    v1 = v0 << 2;
    v0 = *(uint32_t *)((char *)gp + -32040);
    v0 = v0 + v1;
    a0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 230: Branch */
    if (a0 <= 0) { goto on_framesource_group_data_update0x10c4; }

    /* fragment 231: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 96);
    v0 = *(uint32_t *)((char *)s3 + 92);
    a1 = a0 * v1;
    v0 = v0 - a1;
    *(uint32_t *)((char *)s0 + 48) = v0;

on_framesource_group_data_update0xa60:
    /* fragment 232: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 100);

    /* fragment 233: Branch */
    *(uint32_t *)((char *)s0 + 52) = v1;
    if (v0 != 0) { goto on_framesource_group_data_update0xb14; }

on_framesource_group_data_update0xa6c:
    /* fragment 234: CallSetup */
    s8 = s2 + s5;
    s8 = s8 - s4;
    s8 = s8 << 6;
    s8 = s3 + s8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s6); /* jalr target resolved by relocation */

    /* fragment 235: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 568);
    v0 = 1;

    /* fragment 236: Branch */
    gp = local_30;
    if (v1 == v0) { goto on_framesource_group_data_update0x1048; }

on_framesource_group_data_update0xa98:
    /* fragment 237: Arithmetic */
    s2 = s2 + s5;
    s4 = s2 - s4;
    s4 = s4 << 6;
    s3 = s3 + s4;

    /* fragment 238: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 580);

    /* fragment 239: Branch */
    if (a0 == 0) { goto on_framesource_group_data_update0xac4; }

    /* fragment 240: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMReleaseFrame)(a0); /* jalr target resolved by relocation */

    /* fragment 241: CallSetup */
    gp = local_30;

on_framesource_group_data_update0xac4:
    /* fragment 242: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31244);

on_framesource_group_data_update0xac8:
    /* fragment 243: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s6); /* jalr target resolved by relocation */

    /* fragment 244: Branch */
    gp = local_30;
    goto on_framesource_group_data_update0x52c;

on_framesource_group_data_update0xad8:
    /* fragment 245: MemoryAccess */
    v0 = *(uint16_t *)((char *)a0 + 74);

    /* fragment 246: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31980);
    if (v0 == v1) { goto on_framesource_group_data_update0x1154; }

on_framesource_group_data_update0xae4:
    /* fragment 247: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 93);

    /* fragment 248: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27908);
    if (v0 == 0) { goto on_framesource_group_data_update0xcbc; }

on_framesource_group_data_update0xaf0:
    /* fragment 249: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    v1 = v0 << 2;
    v0 = v0 << 4;
    v0 = v0 - v1;
    a0 = a0 + v0;
    v0 = 1;
    *(uint16_t *)((char *)a0 + 382) = 0;

    /* fragment 250: Branch */
    *(uint8_t *)((char *)a0 + 380) = v0;
    goto on_framesource_group_data_update0x3c8;

on_framesource_group_data_update0xb14:
    /* fragment 251: Arithmetic */
    v0 = v0 - 1;

    /* fragment 252: MemoryAccess */
    *(uint32_t *)((char *)s3 + 100) = v0;

    /* fragment 253: Branch */
    *(uint32_t *)((char *)s0 + 56) = 0;
    goto on_framesource_group_data_update0xa6c;

on_framesource_group_data_update0xb24:
    /* fragment 254: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    t3 = s0 + 48;
    t1 = *(uint32_t *)((char *)a3 + 28);
    t4 = *(uint32_t *)((char *)a3 + 24);
    t5 = *(uint32_t *)((char *)a3 + 20);
    v0 = a3;

on_framesource_group_data_update0xb3c:
    /* fragment 255: Unknown */
    /* unmatched fragment 255 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af40:	888a0003 	lwl	t2,3(a0) */

    /* fragment 256: Unknown */
    /* unmatched fragment 256 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af44:	88880007 	lwl	t0,7(a0) */

    /* fragment 257: Unknown */
    /* unmatched fragment 257 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af48:	8886000b 	lwl	a2,11(a0) */

    /* fragment 258: Unknown */
    /* unmatched fragment 258 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af4c:	8885000f 	lwl	a1,15(a0) */

    /* fragment 259: Unknown */
    /* unmatched fragment 259 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af50:	988a0000 	lwr	t2,0(a0) */

    /* fragment 260: Unknown */
    /* unmatched fragment 260 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af54:	98880004 	lwr	t0,4(a0) */

    /* fragment 261: Unknown */
    /* unmatched fragment 261 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af58:	9885000c 	lwr	a1,12(a0) */

    /* fragment 262: Unknown */
    /* unmatched fragment 262 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af5c:	98860008 	lwr	a2,8(a0) */

    /* fragment 263: Unknown */
    /* unmatched fragment 263 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af60:	a84a0003 	swl	t2,3(v0) */

    /* fragment 264: Unknown */
    /* unmatched fragment 264 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af64:	b84a0000 	swr	t2,0(v0) */

    /* fragment 265: Unknown */
    /* unmatched fragment 265 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af68:	a8480007 	swl	t0,7(v0) */

    /* fragment 266: Unknown */
    /* unmatched fragment 266 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af6c:	b8480004 	swr	t0,4(v0) */

    /* fragment 267: Unknown */
    /* unmatched fragment 267 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af70:	a846000b 	swl	a2,11(v0) */

    /* fragment 268: Unknown */
    /* unmatched fragment 268 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af74:	b8460008 	swr	a2,8(v0) */

    /* fragment 269: Arithmetic */
    a0 = a0 + 16;

    /* fragment 270: Unknown */
    /* unmatched fragment 270 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af7c:	a845000f 	swl	a1,15(v0) */

    /* fragment 271: Unknown */
    /* unmatched fragment 271 (Unknown): no deterministic matcher for Unknown */
    /* asm: 13af80:	b845000c 	swr	a1,12(v0) */

    /* fragment 272: Branch */
    v0 = v0 + 16;
    if (a0 != t3) { goto on_framesource_group_data_update0xb3c; }

    /* fragment 273: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 16);
    *(uint32_t *)((char *)a3 + 28) = t1;
    *(uint32_t *)((char *)a3 + 24) = t4;
    a0 = v0 < 2;

    /* fragment 274: Branch */
    *(uint32_t *)((char *)a3 + 20) = t5;
    if (a0 != 0) { goto on_framesource_group_data_update0x14f8; }

    /* fragment 275: Arithmetic */
    a0 = 35;

    /* fragment 276: Branch */
    int _bc_v0_276 = v0 == a0;
    a0 = 17;
    if (_bc_v0_276) { goto on_framesource_group_data_update0x1894; }

    /* fragment 277: Branch */
    int _bc_v0_277 = v0 == a0;
    v0 = s2 + s5;
    if (_bc_v0_277) { goto on_framesource_group_data_update0x1a3c; }

    /* fragment 278: Arithmetic */
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 279: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 128);

    /* fragment 280: Branch */
    int _bc_a0_280 = a0 != 0;
    a0 = s2 + s5;
    if (_bc_a0_280) { goto on_framesource_group_data_update0x4ac; }

    /* fragment 281: CallSetup */
    local_108 = v1;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)t1, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 28)), *(uint32_t *)((char *)(v0) + 584)); /* jalr target resolved by relocation */

    /* fragment 282: StackAccess */
    gp = local_30;

    /* fragment 283: Branch */
    v1 = local_108;
    goto on_framesource_group_data_update0x4a8;

on_framesource_group_data_update0xbf0:
    /* fragment 284: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a2 == v0) { goto on_framesource_group_data_update0x17bc; }

    /* fragment 285: CallSetup */
    local_108 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 286: CallSetup */
    gp = local_30;
    local_20 = *(uint32_t *)((char *)(local_108) + 876);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 13684;
    local_14 = 1294;
    local_10 = local_110;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s8 - 16296); /* jalr target resolved by relocation */

    /* fragment 287: StackAccess */
    gp = local_30;

    /* fragment 288: Branch */
    a1 = local_104;
    goto on_framesource_group_data_update0x1b0;

on_framesource_group_data_update0xc54:
    /* fragment 289: StackAccess */
    local_54 = a0;
    a3 = *(uint32_t *)((char *)v0 + 1188);
    a0 = *(uint32_t *)((char *)s0 + 196);
    a2 = *(uint32_t *)((char *)s0 + 180);
    a1 = *(uint32_t *)((char *)s0 + 188);
    local_38 = a3;
    local_3c = a2;
    local_40 = a1;
    local_4c = a0;
    a0 = *(uint16_t *)((char *)v0 + 1178);

    /* fragment 290: Branch */
    if (a0 == v1) { goto on_framesource_group_data_update0x14dc; }

    /* fragment 291: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 24);
    v1 = *(uint32_t *)((char *)s0 + 160);
    local_44 = a0;
    local_48 = v1;
    v0 = *(uint32_t *)((char *)v0 + 1168);

    /* fragment 292: Branch */
    if (v0 == 0) { goto on_framesource_group_data_update0x1eec; }

    /* fragment 293: CallSetup */
    v0 = *(uint16_t *)((char *)v0 + 72);
    local_4e = v0;

on_framesource_group_data_update0xca8:
    /* fragment 294: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_LDC_OfflineSubmitTask)(&local_38); /* jalr target resolved by relocation */

    /* fragment 295: Branch */
    gp = local_30;
    goto on_framesource_group_data_update0x694;

on_framesource_group_data_update0xcbc:
    /* fragment 296: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(a0 + 76); /* jalr target resolved by relocation */

    /* fragment 297: StackAccess */
    gp = local_30;

    /* fragment 298: Branch */
    a0 = *(uint32_t *)((char *)(s7) + 1048);
    goto on_framesource_group_data_update0xaf0;

on_framesource_group_data_update0xcd0:
    /* fragment 299: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    v1 = v0 & 15;

    /* fragment 300: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v1 == 0) { goto on_framesource_group_data_update0x814; }

    /* fragment 301: Arithmetic */
    a0 = v0 + 15;
    v1 = -16;
    v1 = a0 & v1;

    /* fragment 302: StackAccess */
    local_11c = v1;
    v1 = v1 - v0;

    /* fragment 303: Branch */
    int _bc_v1_303 = v1 <= 0;
    local_118 = v1;
    if (_bc_v1_303) { goto on_framesource_group_data_update0x814; }

    /* fragment 304: Arithmetic */
    v1 = s2 + s5;
    v1 = v1 - s4;
    v1 = v1 << 6;
    v1 = s3 + v1;

    /* fragment 305: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 128);

    /* fragment 306: Branch */
    if (v1 != 0) { goto on_framesource_group_data_update0x814; }

    /* fragment 307: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 8);
    a3 = *(uint32_t *)((char *)s0 + 28);
    a0 = v0 * a1;

    /* fragment 308: Branch */
    a3 = a0 + a3;
    goto on_framesource_group_data_update0xd34;

on_framesource_group_data_update0xd2c:
    /* fragment 309: CallSetup */
    a1 = *(uint32_t *)((char *)s0 + 8);
    a3 = local_114;

on_framesource_group_data_update0xd34:
    /* fragment 310: CallSetup */
    local_108 = v1 + 1;
    local_114 = a3;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)((a1 * v1) + a3), (void *)(uintptr_t)(a3 - a1), a1); /* jalr target resolved by relocation */

    /* fragment 311: StackAccess */
    v0 = local_118;
    v1 = local_108;

    /* fragment 312: Branch */
    gp = local_30;
    if (v0 != v1) { goto on_framesource_group_data_update0xd2c; }

    /* fragment 313: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    v1 = local_11c;
    a1 = *(uint32_t *)((char *)s0 + 8);
    v0 = v0 >> 1;
    v0 = v0 + v1;
    a0 = v0 * a1;
    v1 = local_118;
    a3 = *(uint32_t *)((char *)s0 + 28);
    v1 = (int32_t)v1 >> 1;
    local_118 = v1;

    /* fragment 314: Branch */
    a3 = a0 + a3;
    if (v1 == 0) { goto on_framesource_group_data_update0x810; }

    /* fragment 315: Branch */
    v1 = 0;
    goto on_framesource_group_data_update0xda8;

on_framesource_group_data_update0xda0:
    /* fragment 316: CallSetup */
    a1 = *(uint32_t *)((char *)s0 + 8);
    a3 = local_114;

on_framesource_group_data_update0xda8:
    /* fragment 317: CallSetup */
    local_108 = v1 + 1;
    local_114 = a3;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)((a1 * v1) + a3), (void *)(uintptr_t)(a3 - a1), a1); /* jalr target resolved by relocation */

    /* fragment 318: StackAccess */
    v0 = local_118;
    v1 = local_108;

    /* fragment 319: Branch */
    gp = local_30;
    if (v0 != v1) { goto on_framesource_group_data_update0xda0; }

    /* fragment 320: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    goto on_framesource_group_data_update0x814;

on_framesource_group_data_update0xde4:
    /* fragment 321: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 322: CallSetup */
    v1 = *(uint32_t *)((char *)s1 + 8);
    gp = local_30;
    local_20 = s6;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_18 = s5;
    v1 = v1 - 13728;
    local_1c = v1;
    v1 = 1252;

on_framesource_group_data_update0xe18:
    /* fragment 323: CallSetup */
    local_14 = v1;
    local_10 = local_110;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s8 - 16296); /* jalr target resolved by relocation */

on_framesource_group_data_update0xe38:
    /* fragment 324: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 325: ConstantLoad */
    a2 = 0x80010008;

    /* fragment 326: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 327: Arithmetic */
    v0 = a2;

    /* fragment 328: Epilogue */
    /* function epilogue: restore registers and return */

on_framesource_group_data_update0xe74:
    /* fragment 329: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(local_10c + (a0 + 592)); /* jalr target resolved by relocation */

    /* fragment 330: Branch */
    gp = local_30;
    goto on_framesource_group_data_update0x838;

on_framesource_group_data_update0xe90:
    /* fragment 331: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(local_108, (*(uint32_t *)((char *)(gp) + -32716)) + 31232); /* jalr target resolved by relocation */

    /* fragment 332: CallSetup */
    gp = local_30;
    local_114 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseek)(v0, 0, 2); /* jalr target resolved by relocation */

    /* fragment 333: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ftell)(local_114); /* jalr target resolved by relocation */

    /* fragment 334: Branch */
    gp = local_30;
    if (v0 == 0) { goto on_framesource_group_data_update0x1a28; }

on_framesource_group_data_update0xed8:
    /* fragment 335: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(local_114); /* jalr target resolved by relocation */

    /* fragment 336: Branch */
    gp = local_30;
    goto on_framesource_group_data_update0x7a4;

on_framesource_group_data_update0xeec:
    /* fragment 337: CallSetup */
    local_108 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)v0, 50, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) - 13628), *(uint32_t *)((char *)(s1) + 8)); /* jalr target resolved by relocation */

    /* fragment 338: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(local_108, 6); /* jalr target resolved by relocation */

    /* fragment 339: Branch */
    gp = local_30;
    if (v0 != 0) { goto on_framesource_group_data_update0x76c; }

    /* fragment 340: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)stat)(local_108, &local_38); /* jalr target resolved by relocation */

    /* fragment 341: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    v1 = *(uint32_t *)((char *)s0 + 12);
    v1 = v0 * v1;
    v0 = v1 << 1;
    v0 = v0 + v1;
    v1 = local_6c;
    v0 = v0 >> 1;
    v0 = v1 < v0;

    /* fragment 342: Branch */
    gp = local_30;
    if (v0 == 0) { goto on_framesource_group_data_update0x76c; }

    /* fragment 343: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(local_108, 10); /* jalr target resolved by relocation */

    /* fragment 344: StackAccess */
    local_114 = v0;

    /* fragment 345: Branch */
    gp = local_30;
    if (v0 < 0) { goto on_framesource_group_data_update0x76c; }

    /* fragment 346: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 347: Branch */
    v1 = 0;
    if (v0 == 0) { goto on_framesource_group_data_update0x1034; }

on_framesource_group_data_update0xf88:
    /* fragment 348: CallSetup */
    local_118 = v1 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(local_114, (((*(uint32_t *)((char *)(s0) + 8)) + 15) & (-16) * v1) + (*(uint32_t *)((char *)(s0) + 28)), *(uint32_t *)((char *)(s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 349: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    v1 = local_118;
    a0 = v1 < v0;

    /* fragment 350: Branch */
    gp = local_30;
    if (a0 != 0) { goto on_framesource_group_data_update0xf88; }

    /* fragment 351: Arithmetic */
    v1 = v0 >> 1;

    /* fragment 352: Branch */
    a3 = 0;
    if (v1 == 0) { goto on_framesource_group_data_update0x1034; }

    /* fragment 353: CallSetup */
    t0 = -16;

on_framesource_group_data_update0xfdc:
    /* fragment 354: CallSetup */
    local_11c = t0;
    local_118 = a3 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(local_114, (((v0 + 15) & t0) + a3) * (((*(uint32_t *)((char *)(s0) + 8)) + 15) & t0) + (*(uint32_t *)((char *)(s0) + 28)), *(uint32_t *)((char *)(s0) + 8), a3 + 1); /* jalr target resolved by relocation */

    /* fragment 355: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    a3 = local_118;
    gp = local_30;
    v1 = v0 >> 1;
    v1 = a3 < v1;

    /* fragment 356: Branch */
    t0 = local_11c;
    if (v1 != 0) { goto on_framesource_group_data_update0xfdc; }

on_framesource_group_data_update0x1034:
    /* fragment 357: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(local_114); /* jalr target resolved by relocation */

    /* fragment 358: Branch */
    gp = local_30;
    goto on_framesource_group_data_update0x76c;

on_framesource_group_data_update0x1048:
    /* fragment 359: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 572);

    /* fragment 360: Branch */
    if (v0 == 0) { goto on_framesource_group_data_update0xa98; }

    /* fragment 361: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 580);

    /* fragment 362: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v1 == 0) { goto on_framesource_group_data_update0x2020; }

    /* fragment 363: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 128);

    /* fragment 364: Branch */
    if (a0 != 0) { goto on_framesource_group_data_update0xac8; }

    /* fragment 365: CallSetup */
    /* unmatched fragment 365 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 13b470:	8c48000c 	lw	t0,12(v0) */
    /* asm: 13b474:	8fc90240 	lw	t1,576(s8) */
    /* asm: 13b478:	8e050008 	lw	a1,8(s0) */
    /* asm: 13b47c:	8e04001c 	lw	a0,28(s0) */
    /* asm: 13b480:	8c66001c 	lw	a2,28(v1) */
    /* asm: 13b484:	8d070004 	lw	a3,4(t0) */
    /* asm: 13b488:	afa90020 	sw	t1,32(sp) */
    /* asm: 13b48c:	8e03000c 	lw	v1,12(s0) */
    /* asm: 13b490:	afa50018 	sw	a1,24(sp) */
    /* asm: 13b494:	afa3001c 	sw	v1,28(sp) */
    /* asm: 13b498:	8d030000 	lw	v1,0(t0) */
    /* asm: 13b49c:	afa30014 	sw	v1,20(sp) */
    /* asm: 13b4a0:	8d030008 	lw	v1,8(t0) */
    /* asm: 13b4a4:	afa30010 	sw	v1,16(sp) */
    /* asm: 13b4a8:	8c590014 	lw	t9,20(v0) */
    /* asm: 13b4ac:	0320f809 	jalr	t9 */
    /* asm: 13b4b0:	00000000 	nop */

    /* fragment 366: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 580);
    gp = local_30;
    *(uint32_t *)((char *)s8 + 580) = s0;

    /* fragment 367: Branch */
    s0 = v0;
    goto on_framesource_group_data_update0xac4;

on_framesource_group_data_update0x10c4:
    /* fragment 368: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 92);
    v1 = *(uint32_t *)((char *)s3 + 96);

    /* fragment 369: Branch */
    *(uint32_t *)((char *)s0 + 48) = v0;
    goto on_framesource_group_data_update0xa60;

on_framesource_group_data_update0x10d4:
    /* fragment 370: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 1000);

    /* fragment 371: Branch */
    t0 = *(uint32_t *)((char *)(v1) + 996);
    if (a1 == v0) { goto on_framesource_group_data_update0x1aa0; }

    /* fragment 372: Branch */
    v0 = s2 + s5;
    if (a1 != a0) { goto on_framesource_group_data_update0x260; }

    /* fragment 373: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 128);

    /* fragment 374: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (v0 != 0) { goto on_framesource_group_data_update0x2d4; }

    /* fragment 375: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)t0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 28)), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12))); /* jalr target resolved by relocation */

    /* fragment 376: CallSetup */
    t0 = v0;
    gp = local_30;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(v0 + (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12))), (void *)(uintptr_t)(((*(uint32_t *)((char *)(s0) + 12)) + 15) & (-16) * (*(uint32_t *)((char *)(s0) + 8)) + (*(uint32_t *)((char *)(s0) + 28))), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12)) >> 1); /* jalr target resolved by relocation */

    /* fragment 377: Branch */
    gp = local_30;
    goto on_framesource_group_data_update0x25c;

on_framesource_group_data_update0x1150:
    /* fragment 378: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31980);

on_framesource_group_data_update0x1154:
    /* fragment 379: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(a0 + 76); /* jalr target resolved by relocation */

    /* fragment 380: StackAccess */
    gp = local_30;

    /* fragment 381: Branch */
    a0 = *(uint32_t *)((char *)(s7) + 1048);
    goto on_framesource_group_data_update0x3b8;

on_framesource_group_data_update0x1168:
    /* fragment 382: CallSetup */
    local_114 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)printf)(a0 - 13564); /* jalr target resolved by relocation */

    /* fragment 383: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)local_108, 50, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) - 13532), *(uint32_t *)((char *)(s1) + 8)); /* jalr target resolved by relocation */

    /* fragment 384: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(local_108, 266); /* jalr target resolved by relocation */

    /* fragment 385: Arithmetic */
    a3 = v0;

    /* fragment 386: StackAccess */
    gp = local_30;

    /* fragment 387: Branch */
    v1 = local_114;
    if (v0 < 0) { goto on_framesource_group_data_update0x167c; }

    /* fragment 388: Arithmetic */
    v0 = s2 + s5;
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 389: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 128);

    /* fragment 390: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27112);
    if (v0 == 0) { goto on_framesource_group_data_update0x1c74; }

on_framesource_group_data_update0x11d8:
    /* fragment 391: CallSetup */
    local_108 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(a3); /* jalr target resolved by relocation */

    /* fragment 392: StackAccess */
    gp = local_30;
    v1 = local_108;

on_framesource_group_data_update0x11f0:
    /* fragment 393: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 8);
    v0 = v0 + 12;
    v0 = v0 << 2;
    v1 = v1 + v0;
    v0 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 - 1;

    /* fragment 394: Branch */
    *(uint32_t *)((char *)v1 + 0) = v0;
    goto on_framesource_group_data_update0x7d8;

on_framesource_group_data_update0x1210:
    /* fragment 395: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 396: CallSetup */
    gp = local_30;
    local_24 = *(uint32_t *)((char *)(s1) + 8);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 13868;
    local_14 = 1197;
    local_10 = local_110;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s8 - 16296); /* jalr target resolved by relocation */

    /* fragment 397: Arithmetic */
    a2 = 2147549184;

    /* fragment 398: Branch */
    a2 = a2 + 64;
    goto on_framesource_group_data_update0x5c4;

on_framesource_group_data_update0x1270:
    /* fragment 399: CallSetup */
    t1 = *(uint32_t *)((char *)(v0) + 824);
    local_10c = t1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 400: StackAccess */
    gp = local_30;
    a0 = local_108;
    t1 = local_10c;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 4712;
    local_20 = v1;
    local_18 = v1;
    v1 = 462;
    local_14 = v1;
    v1 = local_110;
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 - 13484;
    local_28 = t1;
    local_1c = a0;
    a3 = s8 - 16296;
    a1 = v0;
    local_10 = v1;
    a2 = 2;

    /* fragment 401: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(2); /* jalr target resolved by relocation */

    /* fragment 402: StackAccess */
    t1 = local_10c;
    t2 = *(uint32_t *)((char *)s0 + 12);
    gp = local_30;
    v0 = (int32_t)t1 >> 31;
    s8 = v0 ^ t1;
    s8 = s8 - v0;
    t0 = t2 - s8;

    /* fragment 403: Branch */
    v0 = t0;
    if (t1 > 0) { goto on_framesource_group_data_update0x94c; }

    /* fragment 404: Branch */
    if (t1 != 0) { goto on_framesource_group_data_update0x1e0c; }

    /* fragment 405: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 8);
    t1 = *(uint32_t *)((char *)s0 + 28);
    a0 = t2 * v1;
    v0 = a0 + t1;
    local_110 = v0;

on_framesource_group_data_update0x1318:
    /* fragment 406: StackAccess */
    a0 = local_108;
    a3 = 0;
    v0 = (int32_t)a0 >> 31;
    s8 = v0 ^ a0;
    s8 = s8 - v0;
    v0 = v1 - s8;

    /* fragment 407: Branch */
    local_10c = v0;
    if (t0 > 0) { goto on_framesource_group_data_update0x1398; }

    /* fragment 408: Branch */
    v0 = t0 >> 31;
    goto on_framesource_group_data_update0x16f4;

on_framesource_group_data_update0x1340:
    /* fragment 409: CallSetup */
    local_11c = t0;
    local_118 = a3;
    local_114 = t1;
    v0 = (uintptr_t)memmove((void *)(uintptr_t)v1, (void *)(uintptr_t)(s8 + v1), a2); /* jalr target resolved by relocation */

    /* fragment 410: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(local_10c + v0), 0, s8); /* jalr target resolved by relocation */

    /* fragment 411: StackAccess */
    gp = local_30;
    t0 = local_11c;
    a3 = local_118;
    t1 = local_114;

on_framesource_group_data_update0x1388:
    /* fragment 412: Arithmetic */
    a3 = a3 + 1;

    /* fragment 413: Branch */
    v0 = t0 >> 31;
    if (a3 == t0) { goto on_framesource_group_data_update0x16f4; }

    /* fragment 414: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 8);

on_framesource_group_data_update0x1398:
    /* fragment 415: Arithmetic */
    a0 = a3 * v1;

    /* fragment 416: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28140);
    v1 = a0 + t1;
    a0 = local_108;

    /* fragment 417: Branch */
    a2 = local_10c;
    if (a0 <= 0) { goto on_framesource_group_data_update0x1340; }

    /* fragment 418: CallSetup */
    local_120 = t0;
    local_11c = a3;
    local_118 = t1;
    local_114 = v1;
    v0 = (uintptr_t)memmove((void *)(uintptr_t)(v1 + s8), (void *)(uintptr_t)v1, a2); /* jalr target resolved by relocation */

    /* fragment 419: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)memset((void *)(uintptr_t)local_114, 0, s8); /* jalr target resolved by relocation */

    /* fragment 420: StackAccess */
    gp = local_30;
    t1 = local_118;
    a3 = local_11c;

    /* fragment 421: Branch */
    t0 = local_120;
    goto on_framesource_group_data_update0x1388;

on_framesource_group_data_update0x13fc:
    /* fragment 422: CallSetup */
    s2 = (uintptr_t)&local_104;
    local_11c = t0;
    local_118 = v1;
    local_10c = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)VBMGetFrame)(*(uint32_t *)((char *)(s1) + 8), &local_104, a2); /* jalr target resolved by relocation */

    /* fragment 423: Arithmetic */
    s6 = v0;

    /* fragment 424: StackAccess */
    gp = local_30;
    a2 = local_10c;
    v1 = local_118;

    /* fragment 425: Branch */
    t0 = local_11c;
    if (v0 < 0) { goto on_framesource_group_data_update0x16bc; }

    /* fragment 426: StackAccess */
    v0 = local_104;
    local_118 = v1;
    local_10c = a2;
    a0 = *(uint8_t *)((char *)v0 + 100);

    /* fragment 427: Branch */
    v0 = v0 + 48;
    if (a0 == t0) { goto on_framesource_group_data_update0x1b98; }

    /* fragment 428: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fifo_put)(local_108, s2); /* jalr target resolved by relocation */

    /* fragment 429: Arithmetic */
    s2 = v0;

    /* fragment 430: StackAccess */
    gp = local_30;
    a2 = local_10c;

    /* fragment 431: Branch */
    v1 = local_118;
    if (v0 != 0) { goto on_framesource_group_data_update0x1ce8; }

    /* fragment 432: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 888);

    /* fragment 433: Branch */
    if (v0 == 0) { goto on_framesource_group_data_update0x149c; }

    /* fragment 434: StackAccess */
    a1 = local_104;
    v0 = *(uint32_t *)((char *)v1 + 884);
    a0 = *(uint32_t *)((char *)a1 + 44);
    a3 = v0 < a0;

    /* fragment 435: Branch */
    if (a3 != 0) { goto on_framesource_group_data_update0x1fbc; }

    /* fragment 436: Branch */
    if (a0 == v0) { goto on_framesource_group_data_update0x1fa8; }

on_framesource_group_data_update0x149c:
    /* fragment 437: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);
    v0 = *(uint32_t *)((char *)v0 + 60);

    /* fragment 438: Branch */
    if (v0 <= 0) { goto on_framesource_group_data_update0x5c8; }

    /* fragment 439: Arithmetic */
    v1 = 1;

    /* fragment 440: Branch */
    *(uint32_t *)((char *)s1 + 16) = 0;
    if (v0 == v1) { goto on_framesource_group_data_update0x5c4; }

    /* fragment 441: Arithmetic */
    v1 = 2;

    /* fragment 442: Branch */
    *(uint32_t *)((char *)s1 + 20) = 0;
    if (v0 == v1) { goto on_framesource_group_data_update0x5c4; }

    /* fragment 443: Branch */
    *(uint32_t *)((char *)s1 + 24) = 0;
    goto on_framesource_group_data_update0x5c4;

on_framesource_group_data_update0x14cc:
    /* fragment 444: Branch */
    local_50 = 0;
    goto on_framesource_group_data_update0x738;

on_framesource_group_data_update0x14d4:
    /* fragment 445: Branch */
    v1 = *(uint32_t *)((char *)(s0) + 8);
    goto on_framesource_group_data_update0x1318;

on_framesource_group_data_update0x14dc:
    /* fragment 446: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 204);
    v1 = *(uint32_t *)((char *)s0 + 212);
    v0 = *(uint32_t *)((char *)s0 + 200);
    local_44 = a0;
    local_48 = v1;

    /* fragment 447: Branch */
    local_4e = v0;
    goto on_framesource_group_data_update0xca8;

on_framesource_group_data_update0x14f8:
    /* fragment 448: Arithmetic */
    v0 = s2 + s5;
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 449: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 128);

    /* fragment 450: Branch */
    if (a0 != 0) { goto on_framesource_group_data_update0x4a8; }

    /* fragment 451: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 144);

    /* fragment 452: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (v0 == 0) { goto on_framesource_group_data_update0x1d78; }

    /* fragment 453: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 224);
    a2 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 454: Branch */
    int _bc_v0_454 = v0 != 0;
    local_108 = v0;
    if (_bc_v0_454) { goto on_framesource_group_data_update0x1540; }

    /* fragment 455: Arithmetic */
    a0 = a2 + 15;
    v0 = -16;
    v0 = a0 & v0;

    /* fragment 456: StackAccess */
    local_108 = v0;

on_framesource_group_data_update0x1540:
    /* fragment 457: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 28);
    v0 = *(uint32_t *)((char *)s0 + 12);
    a1 = -16;
    t2 = a0;
    local_12c = a0;
    a0 = v0 + 15;
    a0 = a0 & a1;
    a1 = local_108;
    a0 = a0 * a1;
    local_130 = a0;
    a0 = v0 * a2;

    /* fragment 458: Branch */
    local_128 = a0;
    if (v0 == 0) { goto on_framesource_group_data_update0x1664; }

    /* fragment 459: Branch */
    t0 = 0;
    goto on_framesource_group_data_update0x1584;

on_framesource_group_data_update0x157c:
    /* fragment 460: CallSetup */
    a2 = *(uint32_t *)((char *)s0 + 8);
    t2 = local_124;

on_framesource_group_data_update0x1584:
    /* fragment 461: CallSetup */
    t0 = t0 + 1;
    local_120 = a3;
    local_11c = v1;
    local_118 = t1;
    local_114 = t0;
    t2 = t2 + local_108;
    local_124 = t2;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)((t0 * a2) + t1), (void *)(uintptr_t)t2, a2); /* jalr target resolved by relocation */

    /* fragment 462: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    t0 = local_114;
    gp = local_30;
    t1 = local_118;
    a0 = t0 < v0;
    v1 = local_11c;

    /* fragment 463: Branch */
    a3 = local_120;
    if (a0 != 0) { goto on_framesource_group_data_update0x157c; }

    /* fragment 464: StackAccess */
    a1 = local_12c;
    a2 = local_130;
    a0 = v0 >> 1;
    t0 = 0;

    /* fragment 465: Branch */
    t2 = a1 + a2;
    if (a0 == 0) { goto on_framesource_group_data_update0x1658; }

on_framesource_group_data_update0x15f0:
    /* fragment 466: CallSetup */
    local_120 = v1;
    t0 = t0 + 1;
    local_124 = a3;
    local_11c = t0;
    local_114 = t1;
    t2 = t2 + local_108;
    local_118 = t2;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(t1 + (((*(uint32_t *)((char *)(s0) + 8)) * t0) + local_128)), (void *)(uintptr_t)t2, *(uint32_t *)((char *)(s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 467: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    t0 = local_11c;
    gp = local_30;
    a0 = v0 >> 1;
    a0 = t0 < a0;
    t1 = local_114;
    t2 = local_118;
    v1 = local_120;

    /* fragment 468: Branch */
    a3 = local_124;
    if (a0 != 0) { goto on_framesource_group_data_update0x15f0; }

on_framesource_group_data_update0x1658:
    /* fragment 469: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 8);
    v0 = v0 * a2;
    local_128 = v0;

on_framesource_group_data_update0x1664:
    /* fragment 470: StackAccess */
    a0 = local_128;
    v0 = a0 << 1;
    v0 = v0 + a0;
    v0 = v0 >> 1;

    /* fragment 471: Branch */
    *(uint32_t *)((char *)a3 + 20) = v0;
    goto on_framesource_group_data_update0x4a8;

on_framesource_group_data_update0x167c:
    /* fragment 472: CallSetup */
    local_108 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 473: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 474: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 13500, v0); /* jalr target resolved by relocation */

    /* fragment 475: StackAccess */
    gp = local_30;

    /* fragment 476: Branch */
    v1 = local_108;
    goto on_framesource_group_data_update0x11f0;

on_framesource_group_data_update0x16bc:
    /* fragment 477: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 478: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8);
    gp = local_30;
    local_20 = s6;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_18 = s5;
    v1 = v1 - 13824;
    local_1c = v1;

    /* fragment 479: Branch */
    v1 = 1204;
    goto on_framesource_group_data_update0xe18;

on_framesource_group_data_update0x16f4:
    /* fragment 480: Arithmetic */
    t0 = v0 + t0;
    t0 = (int32_t)t0 >> 1;

    /* fragment 481: Branch */
    a3 = 0;
    if (t0 > 0) { goto on_framesource_group_data_update0x1758; }

    /* fragment 482: Branch */
    v0 = s2 + s5;
    goto on_framesource_group_data_update0xa24;

on_framesource_group_data_update0x170c:
    /* fragment 483: CallSetup */
    local_118 = t0;
    local_114 = a3;
    v0 = (uintptr_t)memmove((void *)(uintptr_t)v1, (void *)(uintptr_t)(s8 + v1), a2); /* jalr target resolved by relocation */

    /* fragment 484: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(local_10c + v0), 128, s8); /* jalr target resolved by relocation */

    /* fragment 485: StackAccess */
    gp = local_30;
    t0 = local_118;
    a3 = local_114;

on_framesource_group_data_update0x174c:
    /* fragment 486: Arithmetic */
    a3 = a3 + 1;

    /* fragment 487: Branch */
    v0 = s2 + s5;
    if (a3 == t0) { goto on_framesource_group_data_update0xa24; }

on_framesource_group_data_update0x1758:
    /* fragment 488: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 8);
    a0 = local_110;
    t9 = *(uint32_t *)((char *)gp + -28140);
    a1 = a3 * v1;
    v1 = a1 + a0;
    a0 = local_108;

    /* fragment 489: Branch */
    a2 = local_10c;
    if (a0 <= 0) { goto on_framesource_group_data_update0x170c; }

    /* fragment 490: CallSetup */
    local_11c = t0;
    local_118 = a3;
    local_114 = v1;
    v0 = (uintptr_t)memmove((void *)(uintptr_t)(v1 + s8), (void *)(uintptr_t)v1, a2); /* jalr target resolved by relocation */

    /* fragment 491: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)memset((void *)(uintptr_t)local_114, 128, s8); /* jalr target resolved by relocation */

    /* fragment 492: StackAccess */
    gp = local_30;
    a3 = local_118;

    /* fragment 493: Branch */
    t0 = local_11c;
    goto on_framesource_group_data_update0x174c;

on_framesource_group_data_update0x17bc:
    /* fragment 494: CallSetup */
    local_118 = t0;
    local_11c = (uintptr_t)&local_104;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)VBMGetFrame)(*(uint32_t *)((char *)(s1) + 8), &local_104); /* jalr target resolved by relocation */

    /* fragment 495: StackAccess */
    gp = local_30;

    /* fragment 496: Branch */
    t0 = local_118;
    if (v0 < 0) { goto on_framesource_group_data_update0x1ef8; }

    /* fragment 497: StackAccess */
    v0 = local_104;
    v1 = *(uint8_t *)((char *)v0 + 100);

    /* fragment 498: Branch */
    v0 = v0 + 48;
    if (v1 == t0) { goto on_framesource_group_data_update0x1b98; }

    /* fragment 499: StackAccess */
    v0 = local_10c;
    v0 = s6 < v0;

    /* fragment 500: Branch */
    s7 = (uintptr_t)&local_38;
    if (v0 == 0) { goto on_framesource_group_data_update0x1838; }

    /* fragment 501: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27524);
    goto on_framesource_group_data_update0x1ae8;

on_framesource_group_data_update0x180c:
    /* fragment 502: StackAccess */
    v0 = local_104;
    v0 = *(uint32_t *)((char *)v0 + 32);

    /* fragment 503: Branch */
    int _bc_v0_503 = v0 < 0;
    v0 = local_38;
    if (_bc_v0_503) { goto on_framesource_group_data_update0x1828; }

    /* fragment 504: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByPaddr)(*(uint32_t *)((char *)(v0) + 24)); /* jalr target resolved by relocation */

    /* fragment 505: StackAccess */
    gp = local_30;

on_framesource_group_data_update0x1828:
    /* fragment 506: StackAccess */
    v0 = local_10c;
    v0 = s6 < v0;

    /* fragment 507: Branch */
    if (v0 != 0) { goto on_framesource_group_data_update0x1ae4; }

on_framesource_group_data_update0x1838:
    /* fragment 508: CallSetup */
    s6 = s6 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fifo_get)(local_108, s7); /* jalr target resolved by relocation */

    /* fragment 509: StackAccess */
    gp = local_30;

    /* fragment 510: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32152);
    if (v0 == 0) { goto on_framesource_group_data_update0x180c; }

    /* fragment 511: CallSetup */
    local_108 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 512: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8);
    gp = local_30;
    a0 = local_108;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_20 = a0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 13728;
    local_1c = v1;
    local_18 = s5;

    /* fragment 513: Branch */
    v1 = 1270;
    goto on_framesource_group_data_update0xe18;

on_framesource_group_data_update0x1894:
    /* fragment 514: Arithmetic */
    v0 = s2 + s5;
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 515: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 128);

    /* fragment 516: Branch */
    a0 = s2 + s5;
    if (v0 != 0) { goto on_framesource_group_data_update0x4ac; }

    /* fragment 517: CallSetup */
    t0 = *(uint32_t *)((char *)(s0) + 12);
    t2 = *(uint32_t *)((char *)(s0) + 28);
    t0 = (*(uint32_t *)((char *)(s0) + 8)) * t0;
    local_120 = a3;
    local_11c = v1;
    local_114 = t2;
    t0 = t0 << 1;
    local_108 = t0;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)t1, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 28)), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12)) << 1); /* jalr target resolved by relocation */

    /* fragment 518: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 12);
    a2 = *(uint32_t *)((char *)s0 + 8);
    t3 = -16;
    t0 = local_108;
    t1 = v0;
    v0 = a1 + 15;
    v0 = v0 & t3;
    a0 = a2 << 1;
    v1 = v0 * a0;
    t1 = t1 + t0;
    gp = local_30;
    t2 = local_114;
    a0 = t1;
    t9 = *(uint32_t *)((char *)gp + -32248);
    local_118 = t3;
    t0 = a2 * a1;
    t2 = v1 + t2;
    a1 = t2;
    local_114 = t2;
    a2 = t0;

    /* fragment 519: CallSetup */
    local_108 = t0;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)a1, a2); /* jalr target resolved by relocation */

    /* fragment 520: CallSetup */
    t3 = local_118;
    t1 = v0;
    gp = local_30;
    t0 = local_108;
    t2 = local_114;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(v0 + local_108), (void *)(uintptr_t)((((*(uint32_t *)((char *)(s0) + 12)) + 15) & local_118) * (*(uint32_t *)((char *)(s0) + 8)) + local_114), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12))); /* jalr target resolved by relocation */

    /* fragment 521: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    a0 = *(uint32_t *)((char *)s0 + 12);
    a3 = local_120;
    gp = local_30;
    v0 = v0 * a0;
    v1 = local_11c;
    v0 = v0 << 2;

    /* fragment 522: Branch */
    *(uint32_t *)((char *)a3 + 20) = v0;
    goto on_framesource_group_data_update0x4a8;

on_framesource_group_data_update0x19a0:
    /* fragment 523: CallSetup */
    s6 = (uintptr_t)&local_104;
    local_10c = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)VBMGetFrame)(*(uint32_t *)((char *)(s1) + 8), &local_104); /* jalr target resolved by relocation */

    /* fragment 524: StackAccess */
    gp = local_30;

    /* fragment 525: Branch */
    t0 = local_10c;
    if (v0 < 0) { goto on_framesource_group_data_update0x1f6c; }

    /* fragment 526: StackAccess */
    v0 = local_104;
    v1 = *(uint8_t *)((char *)v0 + 100);

    /* fragment 527: Branch */
    v0 = v0 + 48;
    if (v1 == t0) { goto on_framesource_group_data_update0x1b98; }

    /* fragment 528: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fifo_get)(local_108, &local_38); /* jalr target resolved by relocation */

    /* fragment 529: Arithmetic */
    s7 = v0;

    /* fragment 530: Branch */
    gp = local_30;
    if (v0 == 0) { goto on_framesource_group_data_update0x1bd8; }

    /* fragment 531: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 532: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8);
    gp = local_30;
    local_20 = s7;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_18 = s5;
    v1 = v1 - 13728;
    local_1c = v1;

    /* fragment 533: Branch */
    v1 = 1237;
    goto on_framesource_group_data_update0xe18;

on_framesource_group_data_update0x1a28:
    /* fragment 534: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Save)(local_108); /* jalr target resolved by relocation */

    /* fragment 535: Branch */
    gp = local_30;
    goto on_framesource_group_data_update0xed8;

on_framesource_group_data_update0x1a3c:
    /* fragment 536: Arithmetic */
    v0 = v0 - s4;
    v0 = v0 << 6;
    v0 = s3 + v0;

    /* fragment 537: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 128);

    /* fragment 538: Branch */
    a0 = s2 + s5;
    if (v0 != 0) { goto on_framesource_group_data_update0x4ac; }

    /* fragment 539: CallSetup */
    local_114 = a3;
    local_108 = v1;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)t1, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 28)), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12)) << 2); /* jalr target resolved by relocation */

    /* fragment 540: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    a0 = *(uint32_t *)((char *)s0 + 12);
    a3 = local_114;
    gp = local_30;
    v0 = v0 * a0;
    v1 = local_108;
    v0 = v0 << 2;

    /* fragment 541: Branch */
    *(uint32_t *)((char *)a3 + 20) = v0;
    goto on_framesource_group_data_update0x4a8;

on_framesource_group_data_update0x1aa0:
    /* fragment 542: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 128);

    /* fragment 543: Branch */
    a0 = s2 + s5;
    if (v0 != 0) { goto on_framesource_group_data_update0x2d8; }

    /* fragment 544: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)nv12_copyto_yuyv422)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(v1) + 1004)) + 28), t0, *(uint32_t *)((char *)(s0) + 8), ((*(uint32_t *)((char *)(s0) + 12)) + 15) & (-16)); /* jalr target resolved by relocation */

    /* fragment 545: Branch */
    gp = local_30;
    if (v0 == 0) { goto on_framesource_group_data_update0x25c; }

    /* fragment 546: Branch */
    a2 = 0;
    goto on_framesource_group_data_update0x5c4;

on_framesource_group_data_update0x1ae4:
    /* fragment 547: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27524);

on_framesource_group_data_update0x1ae8:
    /* fragment 548: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fifo_put)(local_108, local_11c); /* jalr target resolved by relocation */

    /* fragment 549: Arithmetic */
    s6 = v0;

    /* fragment 550: Branch */
    gp = local_30;
    if (v0 != 0) { goto on_framesource_group_data_update0x1f34; }

    /* fragment 551: StackAccess */
    a1 = local_104;
    v0 = *(uint32_t *)((char *)a1 + 32);

    /* fragment 552: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30956);
    if (v0 < 0) { goto on_framesource_group_data_update0x1b20; }

    /* fragment 553: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(a1) + 24)); /* jalr target resolved by relocation */

    /* fragment 554: StackAccess */
    gp = local_30;
    a1 = local_104;

on_framesource_group_data_update0x1b20:
    /* fragment 555: Arithmetic */
    v0 = s0 + s4;
    v0 = v0 - s3;
    v0 = v0 << 6;
    v0 = s2 + v0;

    /* fragment 556: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 888);

    /* fragment 557: Branch */
    if (v1 == 0) { goto on_framesource_group_data_update0x1b0; }

    /* fragment 558: MemoryAccess */
    a0 = *(uint32_t *)((char *)a1 + 44);
    v1 = *(uint32_t *)((char *)v0 + 884);
    a2 = v1 < a0;

    /* fragment 559: Branch */
    if (a2 != 0) { goto on_framesource_group_data_update0x1b6c; }

    /* fragment 560: Branch */
    if (a0 != v1) { goto on_framesource_group_data_update0x1b0; }

    /* fragment 561: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 40);
    v0 = *(uint32_t *)((char *)v0 + 880);
    v0 = v0 < v1;

    /* fragment 562: Branch */
    if (v0 == 0) { goto on_framesource_group_data_update0x1b0; }

on_framesource_group_data_update0x1b6c:
    /* fragment 563: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(local_114 + ((((s0 + s4) - s3) << 6) + 808)); /* jalr target resolved by relocation */

    /* fragment 564: StackAccess */
    gp = local_30;

    /* fragment 565: Branch */
    a1 = local_104;
    goto on_framesource_group_data_update0x1b0;

on_framesource_group_data_update0x1b98:
    /* fragment 566: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 13460, s7 - 4660, 1325, *(uint8_t *)((char *)(v0) + 52)); /* jalr target resolved by relocation */

    /* fragment 567: Arithmetic */
    a2 = 2147549184;

    /* fragment 568: Branch */
    a2 = a2 + 128;
    goto on_framesource_group_data_update0x5c4;

on_framesource_group_data_update0x1bc0:
    /* fragment 569: Arithmetic */
    v0 = 2;

    /* fragment 570: Branch */
    local_50 = v0;
    goto on_framesource_group_data_update0x738;

on_framesource_group_data_update0x1bcc:
    /* fragment 571: Arithmetic */
    v0 = 1;

    /* fragment 572: Branch */
    local_50 = v0;
    goto on_framesource_group_data_update0x738;

on_framesource_group_data_update0x1bd8:
    /* fragment 573: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fifo_put)(local_108, s6); /* jalr target resolved by relocation */

    /* fragment 574: Arithmetic */
    s6 = v0;

    /* fragment 575: Branch */
    gp = local_30;
    if (v0 != 0) { goto on_framesource_group_data_update0x1fe8; }

    /* fragment 576: Arithmetic */
    v0 = s0 + s4;
    v0 = v0 - s3;
    v0 = v0 << 6;
    v0 = s2 + v0;

    /* fragment 577: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 888);

    /* fragment 578: Branch */
    a1 = local_38;
    if (v1 == 0) { goto on_framesource_group_data_update0x664; }

    /* fragment 579: StackAccess */
    v1 = local_104;
    a0 = *(uint32_t *)((char *)v0 + 884);
    a1 = *(uint32_t *)((char *)v1 + 44);
    a2 = a0 < a1;

    /* fragment 580: Branch */
    if (a2 != 0) { goto on_framesource_group_data_update0x1c44; }

    /* fragment 581: Branch */
    int _bc_a1_581 = a1 != a0;
    a1 = local_38;
    if (_bc_a1_581) { goto on_framesource_group_data_update0x664; }

    /* fragment 582: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 40);
    v0 = *(uint32_t *)((char *)v0 + 880);
    v0 = v0 < v1;

    /* fragment 583: Branch */
    if (v0 == 0) { goto on_framesource_group_data_update0x664; }

on_framesource_group_data_update0x1c44:
    /* fragment 584: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(local_114 + ((((s0 + s4) - s3) << 6) + 808)); /* jalr target resolved by relocation */

    /* fragment 585: StackAccess */
    a1 = local_38;
    gp = local_30;

    /* fragment 586: Branch */
    local_104 = a1;
    goto on_framesource_group_data_update0x1b0;

on_framesource_group_data_update0x1c74:
    /* fragment 587: CallSetup */
    local_108 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(a3, *(uint32_t *)((char *)(s0) + 28), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12)), a3); /* jalr target resolved by relocation */

    /* fragment 588: CallSetup */
    gp = local_30;
    t0 = *(uint32_t *)((char *)(s0) + 28);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(local_108, ((*(uint32_t *)((char *)(s0) + 12)) + 15) & (-16) * (*(uint32_t *)((char *)(s0) + 8)) + (*(uint32_t *)((char *)(s0) + 28)), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12)) >> 1, local_108); /* jalr target resolved by relocation */

    /* fragment 589: StackAccess */
    gp = local_30;
    v1 = local_114;

    /* fragment 590: Branch */
    a3 = local_108;
    goto on_framesource_group_data_update0x11d8;

on_framesource_group_data_update0x1cdc:
    /* fragment 591: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 224);

    /* fragment 592: Branch */
    local_4e = v0;
    goto on_framesource_group_data_update0x6fc;

on_framesource_group_data_update0x1ce8:
    /* fragment 593: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 594: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8);
    gp = local_30;
    local_20 = s2;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_18 = s5;
    v1 = v1 - 13772;
    local_1c = v1;

    /* fragment 595: Branch */
    v1 = 1213;
    goto on_framesource_group_data_update0xe18;

on_framesource_group_data_update0x1d20:
    /* fragment 596: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 597: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 13652;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4700;
    local_14 = 760;
    local_10 = local_110;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s8 - 16296); /* jalr target resolved by relocation */

    /* fragment 598: Branch */
    a2 = 0;
    goto on_framesource_group_data_update0x5c4;

on_framesource_group_data_update0x1d78:
    /* fragment 599: CallSetup */
    local_108 = a3;
    local_114 = v1;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)t1, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 28)), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12))); /* jalr target resolved by relocation */

    /* fragment 600: CallSetup */
    t0 = *(uint32_t *)((char *)(s0) + 12);
    gp = local_30;
    t1 = *(uint32_t *)((char *)(s0) + 28);
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)((*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12)) + (*(uint32_t *)((char *)(local_108) + 28))), (void *)(uintptr_t)(((*(uint32_t *)((char *)(s0) + 8)) + 15) & (-16) * ((*(uint32_t *)((char *)(s0) + 12)) + 15) & (-16) + (*(uint32_t *)((char *)(s0) + 28))), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12)) >> 1); /* jalr target resolved by relocation */

    /* fragment 601: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    a0 = *(uint32_t *)((char *)s0 + 12);
    a3 = local_108;
    gp = local_30;
    a0 = v0 * a0;
    v1 = local_114;
    v0 = a0 << 1;
    v0 = v0 + a0;
    v0 = v0 >> 1;

    /* fragment 602: Branch */
    *(uint32_t *)((char *)a3 + 20) = v0;
    goto on_framesource_group_data_update0x4a8;

on_framesource_group_data_update0x1e0c:
    /* fragment 603: CallSetup */
    t3 = *(uint32_t *)((char *)(s0) + 8);
    t1 = *(uint32_t *)((char *)(s0) + 28);
    local_11c = t0;
    local_114 = t1;
    local_10c = t3 * v0;
    local_110 = (t3 * t2) + t1;
    local_118 = t3 * s8;
    v0 = (uintptr_t)memmove((void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 28)), (void *)(uintptr_t)((*(uint32_t *)((char *)(s0) + 28)) + ((*(uint32_t *)((char *)(s0) + 8)) * s8)), (*(uint32_t *)((char *)(s0) + 8)) * v0); /* jalr target resolved by relocation */

    /* fragment 604: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(local_10c + (*(uint32_t *)((char *)(s0) + 28))), 0, s8 * (*(uint32_t *)((char *)(s0) + 8))); /* jalr target resolved by relocation */

    /* fragment 605: CallSetup */
    gp = local_30;
    local_10c = (int32_t)((local_10c >> 31) + local_10c) >> 1;
    v0 = (uintptr_t)memmove((void *)(uintptr_t)local_110, (void *)(uintptr_t)(local_110 + (local_118 >> 1)), (int32_t)((local_10c >> 31) + local_10c) >> 1); /* jalr target resolved by relocation */

    /* fragment 606: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)memset((void *)(uintptr_t)((*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12)) + (*(uint32_t *)((char *)(s0) + 28)) + local_10c), 128, ((*(uint32_t *)((char *)(s0) + 8)) * s8) >> 1); /* jalr target resolved by relocation */

    /* fragment 607: StackAccess */
    gp = local_30;
    t1 = local_114;

    /* fragment 608: Branch */
    t0 = local_11c;
    goto on_framesource_group_data_update0xa14;

on_framesource_group_data_update0x1eec:
    /* fragment 609: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 200);

    /* fragment 610: Branch */
    local_4e = v0;
    goto on_framesource_group_data_update0xca8;

on_framesource_group_data_update0x1ef8:
    /* fragment 611: CallSetup */
    local_108 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 612: StackAccess */
    gp = local_30;
    v1 = local_108;
    a0 = *(uint32_t *)((char *)s1 + 8);
    local_18 = s5;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_24 = a0;
    v1 = v1 - 13824;
    local_1c = v1;

    /* fragment 613: Branch */
    v1 = 1260;
    goto on_framesource_group_data_update0xe18;

on_framesource_group_data_update0x1f34:
    /* fragment 614: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 615: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8);
    gp = local_30;
    local_20 = s6;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_18 = s5;
    v1 = v1 - 13772;
    local_1c = v1;

    /* fragment 616: Branch */
    v1 = 1282;
    goto on_framesource_group_data_update0xe18;

on_framesource_group_data_update0x1f6c:
    /* fragment 617: CallSetup */
    local_108 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 618: StackAccess */
    gp = local_30;
    v1 = local_108;
    a0 = *(uint32_t *)((char *)s1 + 8);
    local_18 = s5;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_24 = a0;
    v1 = v1 - 13824;
    local_1c = v1;

    /* fragment 619: Branch */
    v1 = 1228;
    goto on_framesource_group_data_update0xe18;

on_framesource_group_data_update0x1fa8:
    /* fragment 620: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 40);
    v1 = *(uint32_t *)((char *)v1 + 880);
    v0 = v1 < v0;

    /* fragment 621: Branch */
    if (v0 == 0) { goto on_framesource_group_data_update0x149c; }

on_framesource_group_data_update0x1fbc:
    /* fragment 622: CallSetup */
    local_108 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(local_114 + ((((s0 + s4) - s3) << 6) + 808)); /* jalr target resolved by relocation */

    /* fragment 623: Branch */
    a2 = local_108;
    goto on_framesource_group_data_update0x149c;

on_framesource_group_data_update0x1fe8:
    /* fragment 624: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 625: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8);
    gp = local_30;
    local_20 = s6;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_18 = s5;
    v1 = v1 - 13772;
    local_1c = v1;

    /* fragment 626: Branch */
    v1 = 1242;
    goto on_framesource_group_data_update0xe18;

on_framesource_group_data_update0x2020:
    /* fragment 627: CallSetup */
    *(uint32_t *)((char *)s8 + 580) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s6); /* jalr target resolved by relocation */

    /* fragment 628: Branch */
    a2 = 0;
    goto on_framesource_group_data_update0x5c4;

on_framesource_group_data_update0x2034:
    /* fragment 629: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 630: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8);
    gp = local_30;
    local_20 = s6;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_18 = s5;
    v1 = v1 - 13824;
    local_1c = v1;

    /* fragment 631: Branch */
    v1 = 1300;
    goto on_framesource_group_data_update0xe18;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
