
int64_t on_encoder_group_data_update(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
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
    uint32_t local_40 = 0;
    uint32_t local_54 = 0;
    uint32_t local_56 = 0;
    uint32_t local_57 = 0;
    uint32_t local_58 = 0;
    uint32_t local_59 = 0;
    uint32_t local_5a = 0;
    uint32_t local_5b = 0;
    uint32_t local_5c = 0;
    uint32_t local_5d = 0;
    uint8_t local_5e = 0;
    uint32_t local_74 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_198 = 0;
    uint32_t local_19c = 0;
    uint32_t local_1a0 = 0;
    uint32_t local_1a4 = 0;
    uint32_t local_1a8 = 0;
    uint32_t local_1ac = 0;
    uint32_t local_1b8 = 0;
    uint32_t local_1bc = 0;
    uint32_t local_1c0 = 0;
    uint32_t local_1c4 = 0;
    uint32_t local_1c8 = 0;
    uint32_t local_1d0 = 0;
    uint32_t local_1d4 = 0;
    uint32_t local_1d8 = 0;
    uint32_t local_1dc = 0;
    uint32_t local_1e0 = 0;
    uint32_t local_1e4 = 0;
    uint32_t local_1e8 = 0;
    uint32_t local_1ec = 0;
    uint32_t local_1f0 = 0;
    uint32_t local_1f4 = 0;
    uint32_t local_1f8 = 0;
    uint32_t local_1fc = 0;
    uint32_t local_200 = 0;
    uint32_t local_204 = 0;
    uint32_t local_208 = 0;
    uint32_t local_20c = 0;
    uint32_t local_210 = 0;
    uint32_t local_214 = 0;
    uint32_t local_218 = 0;
    uint32_t local_21c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uintptr_t t3 = 0;
    uint32_t t4 = 0;
    uintptr_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x118bfc;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: f0eb8:	f7ba0238 	sdc1	$f26,568(sp) */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: f0ebc:	d47a77b0 	ldc1	$f26,30640(v1) */

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: f0ec4:	f7b80230 	sdc1	$f24,560(sp) */

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 8);

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: f0ecc:	d4785c10 	ldc1	$f24,23568(v1) */

    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: f0ed4:	f7b60228 	sdc1	$f22,552(sp) */

    /* fragment 10: StackAccess */
    local_204 = s3;

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: f0edc:	d47677b8 	ldc1	$f22,30648(v1) */

    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32716);
    s3 = *(uint32_t *)((char *)a0 + 0);
    t1 = v0 << 3;

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: f0eec:	f7b40220 	sdc1	$f20,544(sp) */

    /* fragment 14: Arithmetic */
    v0 = v0 << 5;

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: f0ef4:	d47477c0 	ldc1	$f20,30656(v1) */

    /* fragment 16: Arithmetic */
    t1 = v0 - t1;

    /* fragment 17: StackAccess */
    local_218 = s8;
    local_214 = s7;
    local_200 = s2;
    local_1fc = s1;
    local_1f8 = s0;
    local_38 = gp;
    local_21c = ra;
    local_210 = s6;
    local_20c = s5;
    local_208 = s4;
    s2 = a0;
    s0 = a1;
    s7 = s3 + t1;
    s1 = 0;
    s8 = 0;

on_encoder_group_data_update0x94:
    /* fragment 18: MemoryAccess */
    s6 = *(uint32_t *)((char *)s7 + 100);

    /* fragment 19: Branch */
    if (s6 == 0) { goto on_encoder_group_data_update0x2bc; }

    /* fragment 20: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 192);

    /* fragment 21: Branch */
    if (v0 == 0) { goto on_encoder_group_data_update0x2bc; }

    /* fragment 22: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 328);

    /* fragment 23: Branch */
    int _bc_v0_23 = v0 == 0;
    v0 = 4043243520;
    if (_bc_v0_23) { goto on_encoder_group_data_update0x2bc; }

    /* fragment 24: Arithmetic */
    v0 = v0 | 65535;
    v1 = 2158690304;
    v0 = s0 & v0;
    v1 = v1 | 43947;

    /* fragment 25: Branch */
    if (v0 == v1) { goto on_encoder_group_data_update0x314; }

    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5644);

    /* fragment 27: Branch */
    if (v0 <= 0) { goto on_encoder_group_data_update0x154; }

    /* fragment 28: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 176);
    v1 = v0 & 8;

    /* fragment 29: Branch */
    v0 = v0 & 1;
    if (v1 == 0) { goto on_encoder_group_data_update0x198; }

    /* fragment 30: Branch */
    int _bc_v0_30 = v0 != 0;
    v0 = 6;
    if (_bc_v0_30) { goto on_encoder_group_data_update0x2bc; }

    /* fragment 31: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 5760);

    /* fragment 32: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v1 != v0) { goto on_encoder_group_data_update0x198; }

    /* fragment 33: CallSetup */
    s4 = s3 + 396;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s3 + 396); /* jalr target resolved by relocation */

    /* fragment 34: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 0);
    a0 = *(uint32_t *)((char *)s3 + 392);
    v1 = 1;
    v0 = v1 << v0;
    v0 = ~(0 | v0);
    v0 = v0 & a0;
    v1 = v0 & 65535;
    gp = local_38;

    /* fragment 35: Branch */
    *(uint32_t *)((char *)s3 + 392) = v0;
    if (v1 != 0) { goto on_encoder_group_data_update0x2520; }

    /* fragment 36: CallSetup */
    *(uint32_t *)((char *)s3 + 392) = ((v0 >> 16) | v0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 37: StackAccess */
    gp = local_38;
    v0 = *(uint32_t *)((char *)s6 + 5644);

on_encoder_group_data_update0x154:
    /* fragment 38: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 != 0) { goto on_encoder_group_data_update0x198; }

    /* fragment 39: CallSetup */
    s4 = (uintptr_t)&local_198;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_198, 30, (const char *)(uintptr_t)(a2 + 23932), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 4)) + 0)); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(s4, 6); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    gp = local_38;
    if (v0 == 0) { goto on_encoder_group_data_update0xb08; }

on_encoder_group_data_update0x198:
    /* fragment 42: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5296);

    /* fragment 43: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x334; }

    /* fragment 44: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 8);
    v1 = v0 < 3;

    /* fragment 45: Branch */
    if (v1 != 0) { goto on_encoder_group_data_update0x940; }

    /* fragment 46: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 5644);

    /* fragment 47: Branch */
    s4 = s0;
    if (v1 == 0) { goto on_encoder_group_data_update0x1d4; }

    /* fragment 48: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29976);

on_encoder_group_data_update0x1c4:
    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)clear_msg)(*(uint32_t *)((char *)(s2) + 4)); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    gp = local_38;
    v0 = *(uint32_t *)((char *)s6 + 8);

on_encoder_group_data_update0x1d4:
    /* fragment 51: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v0 == 0) { goto on_encoder_group_data_update0x1f4; }

    /* fragment 52: Branch */
    goto on_encoder_group_data_update0x204;

on_encoder_group_data_update0x1e4:
    /* fragment 53: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 8);
    s4 = s0;

on_encoder_group_data_update0x1ec:
    /* fragment 54: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29976);
    if (v0 != 0) { goto on_encoder_group_data_update0x1c4; }

on_encoder_group_data_update0x1f4:
    /* fragment 55: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 100);
    v0 = 3;

    /* fragment 56: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v1 == v0) { goto on_encoder_group_data_update0x210; }

on_encoder_group_data_update0x204:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s6 + 5732); /* jalr target resolved by relocation */

    /* fragment 58: StackAccess */
    gp = local_38;

on_encoder_group_data_update0x210:
    /* fragment 59: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5756);
    v1 = 4;
    s5 = 2;

    /* fragment 60: Branch */
    *(uint32_t *)((char *)s6 + 5760) = v1;
    if (v0 == s5) { goto on_encoder_group_data_update0x230; }

    /* fragment 61: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 328);

    /* fragment 62: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 != 0) { goto on_encoder_group_data_update0x354; }

on_encoder_group_data_update0x230:
    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_38;
    local_20 = *(uint32_t *)((char *)(s6) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 14352;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30520;
    local_14 = 2132;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 65: StackAccess */
    gp = local_38;

on_encoder_group_data_update0x294:
    /* fragment 66: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 8);

    /* fragment 67: Branch */
    int _bc_v0_67 = v0 != 0;
    v0 = 3;
    if (_bc_v0_67) { goto on_encoder_group_data_update0x2ac; }

    /* fragment 68: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 100);

    /* fragment 69: Branch */
    if (v1 == v0) { goto on_encoder_group_data_update0x2bc; }

on_encoder_group_data_update0x2ac:
    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s6 + 5732); /* jalr target resolved by relocation */

    /* fragment 71: StackAccess */
    gp = local_38;

on_encoder_group_data_update0x2bc:
    /* fragment 72: Arithmetic */
    s8 = s8 + 1;
    v0 = 3;

    /* fragment 73: Branch */
    s7 = s7 + 4;
    if (s8 != v0) { goto on_encoder_group_data_update0x94; }

    /* fragment 74: MemoryAccess */
    *(uint32_t *)((char *)s2 + 16) = s0;
    v0 = s1;

on_encoder_group_data_update0x2d4:
    /* fragment 75: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 76: Unknown */
    /* unmatched fragment 76 (Unknown): no deterministic matcher for Unknown */
    /* asm: f11a0:	d7ba0238 	ldc1	$f26,568(sp) */

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: f11a4:	d7b80230 	ldc1	$f24,560(sp) */

    /* fragment 78: Unknown */
    /* unmatched fragment 78 (Unknown): no deterministic matcher for Unknown */
    /* asm: f11a8:	d7b60228 	ldc1	$f22,552(sp) */

    /* fragment 79: Unknown */
    /* unmatched fragment 79 (Unknown): no deterministic matcher for Unknown */
    /* asm: f11ac:	d7b40220 	ldc1	$f20,544(sp) */

    /* fragment 80: Epilogue */
    /* function epilogue: restore registers and return */

on_encoder_group_data_update0x314:
    /* fragment 81: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5644);

    /* fragment 82: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x1e4; }

    /* fragment 83: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 8);

    /* fragment 84: Branch */
    s4 = s0;
    if (v0 == 0) { goto on_encoder_group_data_update0x1f4; }

    /* fragment 85: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    goto on_encoder_group_data_update0x204;

on_encoder_group_data_update0x334:
    /* fragment 86: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 5644);
    v0 = *(uint32_t *)((char *)s6 + 8);

    /* fragment 87: Branch */
    s4 = s0;
    if (v1 != 0) { goto on_encoder_group_data_update0x1ec; }

on_encoder_group_data_update0x344:
    /* fragment 88: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v0 == 0) { goto on_encoder_group_data_update0x1f4; }

    /* fragment 89: Branch */
    goto on_encoder_group_data_update0x204;

on_encoder_group_data_update0x354:
    /* fragment 90: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(a0 + 14384, 0); /* jalr target resolved by relocation */

    /* fragment 91: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 8);
    v0 = v0 < 1;
    a0 = 1;
    gp = local_38;

    /* fragment 92: Branch */
    *(uint8_t *)((char *)s6 + 496) = v0;
    if (v1 == a0) { goto on_encoder_group_data_update0x1430; }

    /* fragment 93: Branch */
    v0 = 4043243520;
    if (v1 == 0) { goto on_encoder_group_data_update0xdd0; }

    /* fragment 94: Branch */
    int _bc_v1_94 = v1 != s5;
    v1 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v1_94) { goto on_encoder_group_data_update0x1e18; }

    /* fragment 95: CallSetup */
    s5 = 4043243520;
    local_1c0 = 0;
    local_1e0 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(v1) + 20764)) + 0)) + (((*(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 4)) + 0)) + 10) << 2)) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ISP_GetAOVEnable_internal)(&local_1c0); /* jalr target resolved by relocation */

    /* fragment 96: Arithmetic */
    s5 = s5 | 65535;
    v0 = 2158690304;
    v1 = s4 & s5;
    a0 = s6 + 1512;
    v0 = v0 | 43947;

    /* fragment 97: StackAccess */
    gp = local_38;
    local_1dc = v1;

    /* fragment 98: Branch */
    local_1e8 = a0;
    if (v1 == v0) { goto on_encoder_group_data_update0x494; }

    /* fragment 99: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 100: StackAccess */
    gp = local_38;
    s5 = local_1c0;
    *(uint32_t *)((char *)s4 + 128) = v0;
    t9 = *(uint32_t *)((char *)gp + -32640);
    *(uint32_t *)((char *)s4 + 132) = v1;
    a1 = s4;
    a0 = s6;

    /* fragment 101: Branch */
    t9 = t9 + 26408;
    if (s5 == 0) { goto on_encoder_group_data_update0x12fc; }

    /* fragment 102: CallSetup */
    v0 = (uintptr_t)encoder_get_fps_mask(a0);

    /* fragment 103: StackAccess */
    gp = local_38;

on_encoder_group_data_update0x424:
    /* fragment 104: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 132);

    /* fragment 105: Branch */
    if (v0 == 0) { goto on_encoder_group_data_update0xc38; }

    /* fragment 106: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 136);

    /* fragment 107: Branch */
    if (a0 == 0) { goto on_encoder_group_data_update0xc38; }

    /* fragment 108: Arithmetic */
    v0 = a0 - 1;
    v0 = v0 < 2;

    /* fragment 109: Branch */
    if (v0 == 0) { goto on_encoder_group_data_update0x494; }

    /* fragment 110: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 2648);

    /* fragment 111: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x470; }

    /* fragment 112: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 140);
    a1 = *(uint32_t *)((char *)s6 + 592);
    *(uint32_t *)((char *)s6 + 2652) = s4;
    v0 = v1;

    /* fragment 113: Branch */
    *(uint32_t *)((char *)s6 + 2648) = v1;
    if (a1 == 0) { goto on_encoder_group_data_update0x3164; }

on_encoder_group_data_update0x470:
    /* fragment 114: Branch */
    v1 = 2;
    if (v0 <= 0) { goto on_encoder_group_data_update0x494; }

    /* fragment 115: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 136);

    /* fragment 116: Branch */
    s4 = *(uint32_t *)((char *)(s6) + 2652);
    if (a0 == v1) { goto on_encoder_group_data_update0x2e50; }

    /* fragment 117: ConstantLoad */
    s5 = 0xf0ffffff;

    /* fragment 118: StackAccess */
    local_1dc = v0;

on_encoder_group_data_update0x494:
    /* fragment 119: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5548);

    /* fragment 120: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29728);
    if (v0 == 0) { goto on_encoder_group_data_update0x1288; }

on_encoder_group_data_update0x4a0:
    /* fragment 121: CallSetup */
    s5 = s6 + 384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s6 + 384); /* jalr target resolved by relocation */

    /* fragment 122: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 5548) = ((*(uint32_t *)((char *)(s6) + 5548)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s5); /* jalr target resolved by relocation */

    /* fragment 123: CallSetup */
    gp = local_38;
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 29264;
    v0 = (uintptr_t)get_empty_framestream_noblock(s6);

    /* fragment 124: StackAccess */
    local_1e4 = v0;

    /* fragment 125: Branch */
    gp = local_38;
    if (v0 == 0) { goto on_encoder_group_data_update0x1fcc; }

    /* fragment 126: StackAccess */
    v1 = local_1c0;
    v0 = 2158690304;
    v0 = v0 | 43947;
    *(uint32_t *)((char *)s6 + 2064) = v1;
    v1 = local_1dc;

    /* fragment 127: Branch */
    int _bc_v1_127 = v1 == v0;
    v1 = 3;
    if (_bc_v1_127) { goto on_encoder_group_data_update0x12cc; }

    /* fragment 128: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 100);

    /* fragment 129: Branch */
    if (v0 == v1) { goto on_encoder_group_data_update0xbc8; }

    /* fragment 130: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 8);
    v1 = *(uint32_t *)((char *)s4 + 12);
    a1 = -16;
    v0 = v0 + 15;
    v1 = v1 + 15;
    v0 = v0 & a1;
    v1 = v1 & a1;
    a1 = v0 * v1;
    a0 = *(uint32_t *)((char *)s4 + 28);
    *(uint32_t *)((char *)s6 + 1604) = a0;
    v0 = a1 + a0;
    *(uint32_t *)((char *)s6 + 1608) = v0;

on_encoder_group_data_update0x544:
    /* fragment 131: CallSetup */
    v0 = *(uint32_t *)((char *)s4 + 40);
    v1 = *(uint32_t *)((char *)s4 + 44);
    *(uint32_t *)((char *)s6 + 1624) = 0;
    *(uint32_t *)((char *)s6 + 1536) = v0;
    *(uint32_t *)((char *)s6 + 1540) = v1;

on_encoder_group_data_update0x558:
    /* fragment 132: CallSetup */
    *(uint32_t *)((char *)s6 + 2636) = (((*(uint32_t *)((char *)(s6) + 2632)) + 1) < (*(uint32_t *)((char *)(s6) + 2632)) + (*(uint32_t *)((char *)(s6) + 2636)));
    *(uint32_t *)((char *)s6 + 2632) = ((*(uint32_t *)((char *)(s6) + 2632)) + 1);
    *(uint32_t *)((char *)s6 + 1524) = (*(uint32_t *)((char *)(s6) + 2636));
    *(uint32_t *)((char *)s6 + 1520) = (*(uint32_t *)((char *)(s6) + 2632));
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s6 + 1660), 0, 140); /* jalr target resolved by relocation */

    /* fragment 133: Arithmetic */
    v1 = (uintptr_t)&local_198;

    /* fragment 134: StackAccess */
    local_198 = 0;
    gp = local_38;
    *(uint32_t *)((char *)v1 + 4) = 0;
    a0 = *(uint32_t *)((char *)s6 + 2660);

    /* fragment 135: Branch */
    v0 = (uintptr_t)&local_40;
    if (a0 == 0) { goto on_encoder_group_data_update0x17f4; }

    /* fragment 136: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 100);
    a1 = (uintptr_t)&local_40;

    /* fragment 137: Branch */
    local_1d0 = a1;
    if (v0 == 0) { goto on_encoder_group_data_update0x66c; }

    /* fragment 138: Branch */
    a3 = 0;
    goto on_encoder_group_data_update0x61c;

on_encoder_group_data_update0x5c4:
    /* fragment 139: MemoryAccess */
    t3 = *(uint32_t *)((char *)a1 + 8);
    a2 = *(uint32_t *)((char *)s6 + 1660);
    v1 = 5;
    a0 = *(uint32_t *)((char *)t3 + 0);
    v0 = a2 << 4;
    v0 = s6 + v0;
    *(uint32_t *)((char *)v0 + 1668) = v1;
    *(uint32_t *)((char *)v0 + 1664) = a0;
    a0 = *(uint32_t *)((char *)s6 + 2660);
    v1 = local_1d8;
    t3 = t3 + 4;
    t4 = *(uint32_t *)((char *)a0 + 100);
    a3 = a3 + 1;
    *(uint32_t *)((char *)v0 + 1672) = t3;
    a2 = a2 + 1;
    t3 = a3 < t4;
    *(uint32_t *)((char *)v0 + 1676) = a1;
    *(uint32_t *)((char *)v1 + 0) = a1;
    v0 = a0;
    *(uint32_t *)((char *)s6 + 1660) = a2;

    /* fragment 140: Branch */
    v1 = v1 + 4;
    if (t3 == 0) { goto on_encoder_group_data_update0x658; }

on_encoder_group_data_update0x61c:
    /* fragment 141: CallSetup */
    local_1d4 = a3;
    local_1d8 = v1;
    local_40 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_imp_video_pop_queue)(a0 + 32, a0 + 56, local_1d0, a3); /* jalr target resolved by relocation */

    /* fragment 142: StackAccess */
    a1 = local_40;
    gp = local_38;

    /* fragment 143: Branch */
    a3 = local_1d4;
    if (a1 != 0) { goto on_encoder_group_data_update0x5c4; }

    /* fragment 144: Branch */
    if (a3 == 0) { goto on_encoder_group_data_update0x66c; }

    /* fragment 145: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 2660);

on_encoder_group_data_update0x658:
    /* fragment 146: Arithmetic */
    v0 = v0 + 64;

    /* fragment 147: MemoryAccess */
    *(uint32_t *)((char *)s6 + 1796) = v0;
    v0 = *(uint32_t *)((char *)gp + -32640);
    v0 = v0 + 21060;
    *(uint32_t *)((char *)s6 + 1792) = v0;

on_encoder_group_data_update0x66c:
    /* fragment 148: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 332);

    /* fragment 149: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v0 != 0) { goto on_encoder_group_data_update0x12a0; }

    /* fragment 150: MemoryAccess */
    *(uint32_t *)((char *)s6 + 1544) = 0;

on_encoder_group_data_update0x67c:
    /* fragment 151: MemoryAccess */
    v1 = *(uint8_t *)((char *)s6 + 5652);
    v0 = 1;

    /* fragment 152: Branch */
    *(uint8_t *)((char *)s6 + 2032) = v0;
    if (v1 == 0) { goto on_encoder_group_data_update0xc1c; }

    /* fragment 153: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 5660);
    v1 = *(uint32_t *)((char *)s6 + 5656);
    *(uint8_t *)((char *)s6 + 2034) = v0;
    *(uint32_t *)((char *)s6 + 2040) = a0;
    *(uint32_t *)((char *)s6 + 2044) = v1;

on_encoder_group_data_update0x6a0:
    /* fragment 154: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 5664);

    /* fragment 155: Branch */
    v1 = 1;
    if (v0 == 0) { goto on_encoder_group_data_update0xc00; }

    /* fragment 156: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5668);
    *(uint8_t *)((char *)s6 + 2033) = v1;
    *(uint32_t *)((char *)s6 + 2036) = v0;
    *(uint8_t *)((char *)s6 + 5664) = 0;

on_encoder_group_data_update0x6bc:
    /* fragment 157: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 5672);

    /* fragment 158: Branch */
    int _bc_v0_158 = v0 == 0;
    v0 = 1;
    if (_bc_v0_158) { goto on_encoder_group_data_update0xbf0; }

    /* fragment 159: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 68);

    /* fragment 160: Branch */
    int _bc_v1_160 = v1 == v0;
    v0 = 2;
    if (_bc_v1_160) { goto on_encoder_group_data_update0xc2c; }

    /* fragment 161: Branch */
    int _bc_v1_161 = v1 == v0;
    v0 = 3;
    if (_bc_v1_161) { goto on_encoder_group_data_update0xc2c; }

    /* fragment 162: Branch */
    int _bc_v1_162 = v1 == v0;
    v0 = 5;
    if (_bc_v1_162) { goto on_encoder_group_data_update0xc2c; }

    /* fragment 163: Branch */
    int _bc_v1_163 = v1 == v0;
    v0 = 4;
    if (_bc_v1_163) { goto on_encoder_group_data_update0xc2c; }

    /* fragment 164: Branch */
    if (v1 == v0) { goto on_encoder_group_data_update0xc2c; }

on_encoder_group_data_update0x6f4:
    /* fragment 165: Unknown */
    /* unmatched fragment 165 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1598:	c6c01630 	lwc1	$f0,5680(s6) */

    /* fragment 166: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);
    v1 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 167: Unknown */
    /* unmatched fragment 167 (Unknown): no deterministic matcher for Unknown */
    /* asm: f15a4:	46800060 	cvt.s.w	$f1,$f0 */

    /* fragment 168: Unknown */
    /* unmatched fragment 168 (Unknown): no deterministic matcher for Unknown */
    /* asm: f15a8:	c44077f0 	lwc1	$f0,30704(v0) */

    /* fragment 169: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5676);

    /* fragment 170: Unknown */
    /* unmatched fragment 170 (Unknown): no deterministic matcher for Unknown */
    /* asm: f15b0:	c46380f8 	lwc1	$f3,-32520(v1) */

    /* fragment 171: Unknown */
    /* unmatched fragment 171 (Unknown): no deterministic matcher for Unknown */
    /* asm: f15b4:	46000843 	div.s	$f1,$f1,$f0 */

    /* fragment 172: MemoryAccess */
    *(uint32_t *)((char *)s6 + 2056) = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    v1 = 1;

    /* fragment 173: Unknown */
    /* unmatched fragment 173 (Unknown): no deterministic matcher for Unknown */
    /* asm: f15c4:	c4408014 	lwc1	$f0,-32748(v0) */

    /* fragment 174: Unknown */
    /* unmatched fragment 174 (Unknown): no deterministic matcher for Unknown */
    /* asm: f15c8:	46000840 	add.s	$f1,$f1,$f0 */

    /* fragment 175: Unknown */
    /* unmatched fragment 175 (Unknown): no deterministic matcher for Unknown */
    /* asm: f15cc:	46020802 	mul.s	$f0,$f1,$f2 */

    /* fragment 176: Unknown */
    /* unmatched fragment 176 (Unknown): no deterministic matcher for Unknown */
    /* asm: f15d0:	4600193e 	c.le.s	$fcc1,$f3,$f0 */

    /* fragment 177: Branch */
    /* unmatched fragment 177 (Branch): branch missing lhs register */
    /* asm: f15d4:	45050312 	bc1t	$fcc1,f2220 <on_encoder_group_data_update+0x137c> */
    /* asm: f15d8:	a2c30805 	sb	v1,2053(s6) */

    /* fragment 178: Unknown */
    /* unmatched fragment 178 (Unknown): no deterministic matcher for Unknown */
    /* asm: f15dc:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 179: Unknown */
    /* unmatched fragment 179 (Unknown): no deterministic matcher for Unknown */
    /* asm: f15e0:	44020000 	mfc1	v0,$f0 */

on_encoder_group_data_update0x740:
    /* fragment 180: MemoryAccess */
    *(uint32_t *)((char *)s6 + 2048) = v0;

on_encoder_group_data_update0x744:
    /* fragment 181: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 5684);

    /* fragment 182: Branch */
    int _bc_v0_182 = v0 == 0;
    v0 = 1;
    if (_bc_v0_182) { goto on_encoder_group_data_update0xc14; }

    /* fragment 183: MemoryAccess */
    *(uint8_t *)((char *)s6 + 2054) = v0;
    *(uint8_t *)((char *)s6 + 5684) = 0;

on_encoder_group_data_update0x758:
    /* fragment 184: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 5696);

    /* fragment 185: Branch */
    if (v0 == 0) { goto on_encoder_group_data_update0xbe4; }

    /* fragment 186: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 5688);

    /* fragment 187: Branch */
    v1 = 1;
    if (v0 == 0) { goto on_encoder_group_data_update0xbe4; }

    /* fragment 188: CallSetup */
    v0 = *(uint32_t *)((char *)s6 + 5692);
    *(uint8_t *)((char *)s6 + 2060) = v1;
    *(uint8_t *)((char *)s6 + 2061) = v0;

on_encoder_group_data_update0x77c:
    /* fragment 189: CallSetup */
    /* unmatched fragment 189 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f1620:	8f99853c 	lw	t9,-31428(gp) */
    /* asm: f1624:	0320f809 	jalr	t9 */
    /* asm: f1628:	02a02025 	move	a0,s5 */

    /* fragment 190: CallSetup */
    /* unmatched fragment 190 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f162c:	8ec20108 	lw	v0,264(s6) */
    /* asm: f1630:	8fbc0038 	lw	gp,56(sp) */
    /* asm: f1634:	8ec4010c 	lw	a0,268(s6) */
    /* asm: f1638:	24430001 	addiu	v1,v0,1 */
    /* asm: f163c:	0062102b 	sltu	v0,v1,v0 */
    /* asm: f1640:	00441021 	addu	v0,v0,a0 */
    /* asm: f1644:	8f9985f4 	lw	t9,-31244(gp) */
    /* asm: f1648:	aec2010c 	sw	v0,268(s6) */
    /* asm: f164c:	24020005 	li	v0,5 */
    /* asm: f1650:	aec30108 	sw	v1,264(s6) */
    /* asm: f1654:	02a02025 	move	a0,s5 */
    /* asm: f1658:	aec000d4 	sw	zero,212(s6) */
    /* asm: f165c:	0320f809 	jalr	t9 */
    /* asm: f1660:	aec21680 	sw	v0,5760(s6) */

    /* fragment 191: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 4);
    a1 = local_1e4;
    v1 = *(uint32_t *)((char *)s6 + 12);
    a0 = *(uint8_t *)((char *)a0 + 20);
    v0 = *(uint32_t *)((char *)s6 + 5644);
    a1 = a1 + 16;
    gp = local_38;
    *(uint32_t *)((char *)s6 + 1800) = a1;
    *(uint8_t *)((char *)s6 + 1512) = a0;

    /* fragment 192: Branch */
    *(uint32_t *)((char *)s6 + 1804) = v1;
    if (v0 != 0) { goto on_encoder_group_data_update0xc08; }

    /* fragment 193: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32640);
    v1 = *(uint32_t *)((char *)s4 + 28);
    v0 = v0 + 21036;
    *(uint32_t *)((char *)s6 + 1808) = v0;
    *(uint32_t *)((char *)s6 + 1812) = v1;

on_encoder_group_data_update0x800:
    /* fragment 194: StackAccess */
    v1 = local_1dc;
    v0 = 2158690304;
    v0 = v0 | 43947;

    /* fragment 195: Branch */
    *(uint32_t *)((char *)s6 + 1816) = s6;
    if (v1 == v0) { goto on_encoder_group_data_update0x898; }

    /* fragment 196: Arithmetic */
    v1 = s4 + 48;
    v0 = s6 + 1832;
    t3 = s4 + 240;

on_encoder_group_data_update0x820:
    /* fragment 197: Unknown */
    /* unmatched fragment 197 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16c4:	88670003 	lwl	a3,3(v1) */

    /* fragment 198: Unknown */
    /* unmatched fragment 198 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16c8:	88660007 	lwl	a2,7(v1) */

    /* fragment 199: Unknown */
    /* unmatched fragment 199 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16cc:	8865000b 	lwl	a1,11(v1) */

    /* fragment 200: Unknown */
    /* unmatched fragment 200 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16d0:	8864000f 	lwl	a0,15(v1) */

    /* fragment 201: Unknown */
    /* unmatched fragment 201 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16d4:	98670000 	lwr	a3,0(v1) */

    /* fragment 202: Unknown */
    /* unmatched fragment 202 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16d8:	98660004 	lwr	a2,4(v1) */

    /* fragment 203: Unknown */
    /* unmatched fragment 203 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16dc:	9864000c 	lwr	a0,12(v1) */

    /* fragment 204: Unknown */
    /* unmatched fragment 204 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16e0:	98650008 	lwr	a1,8(v1) */

    /* fragment 205: Unknown */
    /* unmatched fragment 205 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16e4:	a8470003 	swl	a3,3(v0) */

    /* fragment 206: Unknown */
    /* unmatched fragment 206 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16e8:	b8470000 	swr	a3,0(v0) */

    /* fragment 207: Unknown */
    /* unmatched fragment 207 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16ec:	a8460007 	swl	a2,7(v0) */

    /* fragment 208: Unknown */
    /* unmatched fragment 208 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16f0:	b8460004 	swr	a2,4(v0) */

    /* fragment 209: Unknown */
    /* unmatched fragment 209 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16f4:	a845000b 	swl	a1,11(v0) */

    /* fragment 210: Unknown */
    /* unmatched fragment 210 (Unknown): no deterministic matcher for Unknown */
    /* asm: f16f8:	b8450008 	swr	a1,8(v0) */

    /* fragment 211: Arithmetic */
    v1 = v1 + 16;

    /* fragment 212: Unknown */
    /* unmatched fragment 212 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1700:	a844000f 	swl	a0,15(v0) */

    /* fragment 213: Unknown */
    /* unmatched fragment 213 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1704:	b844000c 	swr	a0,12(v0) */

    /* fragment 214: Branch */
    v0 = v0 + 16;
    if (v1 != t3) { goto on_encoder_group_data_update0x820; }

    /* fragment 215: Unknown */
    /* unmatched fragment 215 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1710:	88650003 	lwl	a1,3(v1) */

    /* fragment 216: Unknown */
    /* unmatched fragment 216 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1714:	88640007 	lwl	a0,7(v1) */

    /* fragment 217: Unknown */
    /* unmatched fragment 217 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1718:	98650000 	lwr	a1,0(v1) */

    /* fragment 218: Unknown */
    /* unmatched fragment 218 (Unknown): no deterministic matcher for Unknown */
    /* asm: f171c:	98640004 	lwr	a0,4(v1) */

    /* fragment 219: Unknown */
    /* unmatched fragment 219 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1720:	a8450003 	swl	a1,3(v0) */

    /* fragment 220: Unknown */
    /* unmatched fragment 220 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1724:	b8450000 	swr	a1,0(v0) */

    /* fragment 221: Unknown */
    /* unmatched fragment 221 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1728:	a8440007 	swl	a0,7(v0) */

    /* fragment 222: Unknown */
    /* unmatched fragment 222 (Unknown): no deterministic matcher for Unknown */
    /* asm: f172c:	b8440004 	swr	a0,4(v0) */

    /* fragment 223: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5780);

    /* fragment 224: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0xce0; }

on_encoder_group_data_update0x898:
    /* fragment 225: CallSetup */
    /* unmatched fragment 225 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f173c:	8f998310 	lw	t9,-31984(gp) */
    /* asm: f1740:	8ec405e0 	lw	a0,1504(s6) */
    /* asm: f1744:	0320f809 	jalr	t9 */
    /* asm: f1748:	8fa501e8 	lw	a1,488(sp) */

    /* fragment 226: Branch */
    gp = local_38;
    if (v0 < 0) { goto on_encoder_group_data_update0x17fc; }

    /* fragment 227: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 2648);

    /* fragment 228: Branch */
    int _bc_v0_228 = v0 <= 0;
    v0 = v0 - 1;
    if (_bc_v0_228) { goto on_encoder_group_data_update0x8c0; }

    /* fragment 229: CallSetup */
    *(uint32_t *)((char *)s6 + 2648) = v0;

on_encoder_group_data_update0x8c0:
    /* fragment 230: CallSetup */
    /* unmatched fragment 230 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f1764:	8f99853c 	lw	t9,-31428(gp) */
    /* asm: f1768:	0320f809 	jalr	t9 */
    /* asm: f176c:	02a02025 	move	a0,s5 */

    /* fragment 231: CallSetup */
    /* unmatched fragment 231 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f1770:	8fa201e0 	lw	v0,480(sp) */
    /* asm: f1774:	8fbc0038 	lw	gp,56(sp) */
    /* asm: f1778:	27a501b8 	addiu	a1,sp,440 */
    /* asm: f177c:	8c540004 	lw	s4,4(v0) */
    /* asm: f1780:	8f998690 	lw	t9,-31088(gp) */
    /* asm: f1784:	0320f809 	jalr	t9 */
    /* asm: f1788:	268400fc 	addiu	a0,s4,252 */

    /* fragment 232: CallSetup */
    /* unmatched fragment 232 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f178c:	8fbc0038 	lw	gp,56(sp) */
    /* asm: f1790:	8fa501d0 	lw	a1,464(sp) */
    /* asm: f1794:	8f998690 	lw	t9,-31088(gp) */
    /* asm: f1798:	0320f809 	jalr	t9 */
    /* asm: f179c:	268400ec 	addiu	a0,s4,236 */

    /* fragment 233: CallSetup */
    gp = local_38;
    a0 = local_40;
    v1 = local_1b8;

on_encoder_group_data_update0x908:
    /* fragment 234: CallSetup */
    /* unmatched fragment 234 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f17ac:	24020010 	li	v0,16 */
    /* asm: f17b0:	00431023 	subu	v0,v0,v1 */
    /* asm: f17b4:	0044182a 	slt	v1,v0,a0 */
    /* asm: f17b8:	0083100b 	movn	v0,a0,v1 */
    /* asm: f17bc:	8f9985f4 	lw	t9,-31244(gp) */
    /* asm: f17c0:	aec200c4 	sw	v0,196(s6) */
    /* asm: f17c4:	24020001 	li	v0,1 */
    /* asm: f17c8:	02a02025 	move	a0,s5 */
    /* asm: f17cc:	0320f809 	jalr	t9 */
    /* asm: f17d0:	aec200d4 	sw	v0,212(s6) */

    /* fragment 235: StackAccess */
    gp = local_38;
    s5 = 0;

on_encoder_group_data_update0x938:
    /* fragment 236: Branch */
    s1 = s1 + s5;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x940:
    /* fragment 237: MemoryAccess */
    s5 = *(uint32_t *)((char *)s0 + 8);
    v1 = *(uint32_t *)((char *)s6 + 20);

    /* fragment 238: Branch */
    if (s5 == v1) { goto on_encoder_group_data_update0xdac; }

on_encoder_group_data_update0x950:
    /* fragment 239: MemoryAccess */
    a0 = *(uint8_t *)((char *)s0 + 100);
    v0 = 3;

    /* fragment 240: Branch */
    v1 = v1 + 15;
    if (a0 == v0) { goto on_encoder_group_data_update0x2a70; }

    /* fragment 241: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 24);
    a2 = *(uint32_t *)((char *)s6 + 592);
    a0 = -16;
    v0 = v0 + 15;
    s4 = v1 & a0;

    /* fragment 242: Branch */
    a1 = v0 & a0;
    if (a2 == 0) { goto on_encoder_group_data_update0x1f54; }

on_encoder_group_data_update0x97c:
    /* fragment 243: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 600);

    /* fragment 244: Branch */
    v1 = s4 < s5;
    if (v0 == 0) { goto on_encoder_group_data_update0x1e84; }

on_encoder_group_data_update0x988:
    /* fragment 245: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 596);

    /* fragment 246: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0xaf4; }

    /* fragment 247: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 604);

    /* fragment 248: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27292);
    if (v0 == 0) { goto on_encoder_group_data_update0x2534; }

on_encoder_group_data_update0x9a0:
    /* fragment 249: MemoryAccess */
    s4 = *(uint32_t *)((char *)s6 + 592);
    v1 = s0;
    t3 = s0 + 240;
    v0 = s4;

on_encoder_group_data_update0x9b0:
    /* fragment 250: Unknown */
    /* unmatched fragment 250 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1854:	88670003 	lwl	a3,3(v1) */

    /* fragment 251: Unknown */
    /* unmatched fragment 251 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1858:	88660007 	lwl	a2,7(v1) */

    /* fragment 252: Unknown */
    /* unmatched fragment 252 (Unknown): no deterministic matcher for Unknown */
    /* asm: f185c:	8865000b 	lwl	a1,11(v1) */

    /* fragment 253: Unknown */
    /* unmatched fragment 253 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1860:	8864000f 	lwl	a0,15(v1) */

    /* fragment 254: Unknown */
    /* unmatched fragment 254 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1864:	98670000 	lwr	a3,0(v1) */

    /* fragment 255: Unknown */
    /* unmatched fragment 255 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1868:	98660004 	lwr	a2,4(v1) */

    /* fragment 256: Unknown */
    /* unmatched fragment 256 (Unknown): no deterministic matcher for Unknown */
    /* asm: f186c:	9864000c 	lwr	a0,12(v1) */

    /* fragment 257: Unknown */
    /* unmatched fragment 257 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1870:	98650008 	lwr	a1,8(v1) */

    /* fragment 258: Unknown */
    /* unmatched fragment 258 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1874:	a8470003 	swl	a3,3(v0) */

    /* fragment 259: Unknown */
    /* unmatched fragment 259 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1878:	b8470000 	swr	a3,0(v0) */

    /* fragment 260: Unknown */
    /* unmatched fragment 260 (Unknown): no deterministic matcher for Unknown */
    /* asm: f187c:	a8460007 	swl	a2,7(v0) */

    /* fragment 261: Unknown */
    /* unmatched fragment 261 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1880:	b8460004 	swr	a2,4(v0) */

    /* fragment 262: Unknown */
    /* unmatched fragment 262 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1884:	a845000b 	swl	a1,11(v0) */

    /* fragment 263: Unknown */
    /* unmatched fragment 263 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1888:	b8450008 	swr	a1,8(v0) */

    /* fragment 264: Arithmetic */
    v1 = v1 + 16;

    /* fragment 265: Unknown */
    /* unmatched fragment 265 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1890:	a844000f 	swl	a0,15(v0) */

    /* fragment 266: Unknown */
    /* unmatched fragment 266 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1894:	b844000c 	swr	a0,12(v0) */

    /* fragment 267: Branch */
    v0 = v0 + 16;
    if (v1 != t3) { goto on_encoder_group_data_update0x9b0; }

    /* fragment 268: CallSetup */
    *(uint32_t *)((char *)s4 + 28) = (*(uint32_t *)((char *)(s6) + 604));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__jz_video_vbm_virt_to_phys)(*(uint32_t *)((char *)(s6) + 604), a1); /* jalr target resolved by relocation */

    /* fragment 269: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 20);
    t3 = *(uint32_t *)((char *)s6 + 24);
    a0 = *(uint32_t *)((char *)s6 + 600);
    *(uint32_t *)((char *)s4 + 24) = v0;
    v0 = 4;
    *(uint32_t *)((char *)s4 + 8) = v1;
    *(uint32_t *)((char *)s4 + 12) = t3;
    a1 = *(uint32_t *)((char *)s4 + 28);
    local_2c = a0;
    local_28 = v0;
    a0 = *(uint32_t *)((char *)s6 + 44);
    a3 = -2;
    a2 = *(uint32_t *)((char *)s0 + 8);
    a0 = a0 + 1;
    a0 = a0 & a3;
    local_24 = a0;
    v0 = *(uint32_t *)((char *)s6 + 40);
    a0 = -16;
    a2 = a2 + 15;
    v0 = v0 + 1;
    v0 = v0 & a3;
    local_20 = v0;
    t4 = *(uint32_t *)((char *)s6 + 36);
    a2 = a2 & a0;
    v0 = *(uint32_t *)((char *)s6 + 32);
    a3 = a2 * t4;
    t3 = t3 + 15;
    t4 = a3 + v0;
    a3 = *(uint32_t *)((char *)s0 + 12);
    v0 = v1 + 15;

    /* fragment 270: CallSetup */
    /* unmatched fragment 270 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f194c:	00441024 	and	v0,v0,a0 */
    /* asm: f1950:	24e7000f 	addiu	a3,a3,15 */
    /* asm: f1954:	01641824 	and	v1,t3,a0 */
    /* asm: f1958:	00e43824 	and	a3,a3,a0 */
    /* asm: f195c:	8e04001c 	lw	a0,28(s0) */
    /* asm: f1960:	afac001c 	sw	t4,28(sp) */
    /* asm: f1964:	92cb001c 	lbu	t3,28(s6) */
    /* asm: f1968:	afa30014 	sw	v1,20(sp) */
    /* asm: f196c:	afa20010 	sw	v0,16(sp) */
    /* asm: f1970:	afab0018 	sw	t3,24(sp) */
    /* asm: f1974:	8ed90260 	lw	t9,608(s6) */
    /* asm: f1978:	0320f809 	jalr	t9 */
    /* asm: f197c:	00000000 	nop */

    /* fragment 271: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 5644);
    gp = local_38;

    /* fragment 272: Branch */
    v0 = *(uint32_t *)((char *)(s6) + 8);
    if (v1 != 0) { goto on_encoder_group_data_update0x1ec; }

    /* fragment 273: Branch */
    goto on_encoder_group_data_update0x344;

on_encoder_group_data_update0xaf4:
    /* fragment 274: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 28);
    *(uint32_t *)((char *)s6 + 604) = v0;
    v0 = *(uint32_t *)((char *)gp + -29524);

    /* fragment 275: Branch */
    *(uint32_t *)((char *)s6 + 608) = v0;
    goto on_encoder_group_data_update0x9a0;

on_encoder_group_data_update0xb08:
    /* fragment 276: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)stat)(s4, &local_40); /* jalr target resolved by relocation */

    /* fragment 277: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    v1 = *(uint32_t *)((char *)s0 + 12);
    v1 = v0 * v1;
    v0 = v1 << 1;
    v0 = v0 + v1;
    v1 = local_74;
    v0 = v0 >> 1;
    v0 = v1 < v0;

    /* fragment 278: Branch */
    gp = local_38;
    if (v0 == 0) { goto on_encoder_group_data_update0x198; }

    /* fragment 279: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(s4, 10); /* jalr target resolved by relocation */

    /* fragment 280: Arithmetic */
    s4 = v0;

    /* fragment 281: Branch */
    gp = local_38;
    if (v0 < 0) { goto on_encoder_group_data_update0x198; }

    /* fragment 282: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(s4, *(uint32_t *)((char *)(s0) + 28), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12))); /* jalr target resolved by relocation */

    /* fragment 283: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(s4, ((*(uint32_t *)((char *)(s0) + 12)) + 15) & (-16) * (*(uint32_t *)((char *)(s0) + 8)) + (*(uint32_t *)((char *)(s0) + 28)), (*(uint32_t *)((char *)(s0) + 8)) * (*(uint32_t *)((char *)(s0) + 12)) >> 1, *(uint32_t *)((char *)(s0) + 28)); /* jalr target resolved by relocation */

    /* fragment 284: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s4); /* jalr target resolved by relocation */

    /* fragment 285: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x198;

on_encoder_group_data_update0xbc8:
    /* fragment 286: MemoryAccess */
    *(uint8_t *)((char *)s6 + 5648) = v0;
    v1 = *(uint32_t *)((char *)s4 + 32);
    v0 = 16777216;
    v0 = v1 | v0;
    *(uint32_t *)((char *)s6 + 1604) = v1;

    /* fragment 287: Branch */
    *(uint32_t *)((char *)s6 + 1608) = v0;
    goto on_encoder_group_data_update0x544;

on_encoder_group_data_update0xbe4:
    /* fragment 288: MemoryAccess */
    *(uint8_t *)((char *)s6 + 2060) = 0;

    /* fragment 289: Branch */
    *(uint8_t *)((char *)s6 + 2061) = 0;
    goto on_encoder_group_data_update0x77c;

on_encoder_group_data_update0xbf0:
    /* fragment 290: MemoryAccess */
    *(uint8_t *)((char *)s6 + 2053) = 0;
    *(uint32_t *)((char *)s6 + 2056) = 0;

    /* fragment 291: Branch */
    *(uint32_t *)((char *)s6 + 2048) = 0;
    goto on_encoder_group_data_update0x744;

on_encoder_group_data_update0xc00:
    /* fragment 292: Branch */
    *(uint8_t *)((char *)s6 + 2033) = 0;
    goto on_encoder_group_data_update0x6bc;

on_encoder_group_data_update0xc08:
    /* fragment 293: MemoryAccess */
    *(uint32_t *)((char *)s6 + 1808) = 0;

    /* fragment 294: Branch */
    *(uint32_t *)((char *)s6 + 1812) = 0;
    goto on_encoder_group_data_update0x800;

on_encoder_group_data_update0xc14:
    /* fragment 295: Branch */
    *(uint8_t *)((char *)s6 + 2054) = 0;
    goto on_encoder_group_data_update0x758;

on_encoder_group_data_update0xc1c:
    /* fragment 296: MemoryAccess */
    *(uint32_t *)((char *)s6 + 2044) = 0;
    *(uint32_t *)((char *)s6 + 2040) = 0;

    /* fragment 297: Branch */
    *(uint8_t *)((char *)s6 + 2034) = 0;
    goto on_encoder_group_data_update0x6a0;

on_encoder_group_data_update0xc2c:
    /* fragment 298: Unknown */
    /* unmatched fragment 298 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1ad0:	c6c00050 	lwc1	$f0,80(s6) */

    /* fragment 299: Branch */
    goto on_encoder_group_data_update0x6f4;

on_encoder_group_data_update0xc38:
    /* fragment 300: MemoryAccess */
    s5 = *(uint32_t *)((char *)s6 + 2648);

    /* fragment 301: Branch */
    v0 = *(uint32_t *)((char *)(s6) + 592);
    if (s5 <= 0) { goto on_encoder_group_data_update0xc54; }

    /* fragment 302: Branch */
    if (v0 == 0) { goto on_encoder_group_data_update0xc90; }

on_encoder_group_data_update0xc4c:
    /* fragment 303: MemoryAccess */
    *(uint32_t *)((char *)s6 + 2648) = 0;
    *(uint32_t *)((char *)s6 + 2652) = 0;

on_encoder_group_data_update0xc54:
    /* fragment 304: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x494; }

    /* fragment 305: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 600);

    /* fragment 306: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x494; }

    /* fragment 307: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 604);

    /* fragment 308: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x494; }

    /* fragment 309: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5644);

    /* fragment 310: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30464);
    if (v0 != 0) { goto on_encoder_group_data_update0x494; }

    /* fragment 311: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByVaddr)(*(uint32_t *)((char *)(s4) + 28)); /* jalr target resolved by relocation */

    /* fragment 312: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x494;

on_encoder_group_data_update0xc90:
    /* fragment 313: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 600);

    /* fragment 314: Branch */
    if (v1 != 0) { goto on_encoder_group_data_update0xc4c; }

    /* fragment 315: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 604);

    /* fragment 316: Branch */
    int _bc_v1_316 = v1 != 0;
    v1 = 1;
    if (_bc_v1_316) { goto on_encoder_group_data_update0xc4c; }

    /* fragment 317: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 136);

    /* fragment 318: Branch */
    if (a0 != v1) { goto on_encoder_group_data_update0xc4c; }

on_encoder_group_data_update0xcb4:
    /* fragment 319: CallSetup */
    s5 = s5 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByVaddr)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 2652)) + 28)); /* jalr target resolved by relocation */

    /* fragment 320: Branch */
    gp = local_38;
    if (s5 != 0) { goto on_encoder_group_data_update0xcb4; }

    /* fragment 321: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 592);
    *(uint32_t *)((char *)s6 + 2648) = 0;

    /* fragment 322: Branch */
    *(uint32_t *)((char *)s6 + 2652) = 0;
    goto on_encoder_group_data_update0xc54;

on_encoder_group_data_update0xce0:
    /* fragment 323: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 5776);
    v0 = *(uint32_t *)((char *)s4 + 240);

    /* fragment 324: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29920);
    if (v1 == v0) { goto on_encoder_group_data_update0x898; }

    /* fragment 325: CallSetup */
    /* unmatched fragment 325 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f1b94:	8ec40000 	lw	a0,0(s6) */
    /* asm: f1b98:	0320f809 	jalr	t9 */
    /* asm: f1b9c:	8fa501d0 	lw	a1,464(sp) */

    /* fragment 326: Branch */
    gp = local_38;
    if (v0 != 0) { goto on_encoder_group_data_update0x2178; }

    /* fragment 327: Arithmetic */
    v0 = 1;

    /* fragment 328: StackAccess */
    local_58 = v0;
    v1 = *(uint32_t *)((char *)s4 + 240);
    a0 = v1 < 6;

    /* fragment 329: Branch */
    if (a0 == 0) { goto on_encoder_group_data_update0xd84; }

    /* fragment 330: Arithmetic */
    v0 = 1;
    v1 = v0 << v1;
    a0 = v1 & 42;
    a0 = a0 < 1;

    /* fragment 331: StackAccess */
    local_5a = a0;
    local_5b = v0;
    a1 = *(uint32_t *)((char *)s6 + 5776);
    a0 = -1;

    /* fragment 332: Branch */
    if (a1 == a0) { goto on_encoder_group_data_update0x31f0; }

    /* fragment 333: Arithmetic */
    a0 = v1 & 3;

    /* fragment 334: Branch */
    v0 = 5;
    if (a0 != 0) { goto on_encoder_group_data_update0xd5c; }

    /* fragment 335: Arithmetic */
    v1 = v1 & 48;

    /* fragment 336: Branch */
    v0 = 9;
    if (v1 == 0) { goto on_encoder_group_data_update0xda4; }

on_encoder_group_data_update0xd5c:
    /* fragment 337: CallSetup */
    /* unmatched fragment 337 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f1c00:	a3a2005e 	sb	v0,94(sp) */
    /* asm: f1c04:	8f999158 	lw	t9,-28328(gp) */
    /* asm: f1c08:	8ec40000 	lw	a0,0(s6) */
    /* asm: f1c0c:	0320f809 	jalr	t9 */
    /* asm: f1c10:	8fa501d0 	lw	a1,464(sp) */

    /* fragment 338: Branch */
    gp = local_38;
    if (v0 != 0) { goto on_encoder_group_data_update0x2494; }

    /* fragment 339: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 240);

    /* fragment 340: Branch */
    *(uint32_t *)((char *)s6 + 5776) = v0;
    goto on_encoder_group_data_update0x898;

on_encoder_group_data_update0xd84:
    /* fragment 341: StackAccess */
    local_5a = v0;
    local_5b = v0;
    a0 = *(uint32_t *)((char *)s6 + 5776);
    v1 = -1;

    /* fragment 342: Branch */
    if (a0 != v1) { goto on_encoder_group_data_update0xda4; }

    /* fragment 343: StackAccess */
    local_5c = v0;
    local_5d = v0;

on_encoder_group_data_update0xda4:
    /* fragment 344: Branch */
    v0 = 1;
    goto on_encoder_group_data_update0xd5c;

on_encoder_group_data_update0xdac:
    /* fragment 345: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 12);
    a0 = *(uint32_t *)((char *)s6 + 24);

    /* fragment 346: Branch */
    if (a1 != a0) { goto on_encoder_group_data_update0x950; }

    /* fragment 347: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 5644);

    /* fragment 348: Branch */
    s4 = s0;
    if (v1 != 0) { goto on_encoder_group_data_update0x1ec; }

    /* fragment 349: Branch */
    goto on_encoder_group_data_update0x344;

on_encoder_group_data_update0xdd0:
    /* fragment 350: Arithmetic */
    v0 = v0 | 65535;
    v1 = 2158690304;
    v0 = s4 & v0;
    v1 = v1 | 43947;

    /* fragment 351: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29728);
    if (v0 == v1) { goto on_encoder_group_data_update0x1394; }

    /* fragment 352: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 353: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 5548);
    gp = local_38;
    *(uint32_t *)((char *)s4 + 128) = v0;

    /* fragment 354: Branch */
    *(uint32_t *)((char *)s4 + 132) = v1;
    if (a0 == 0) { goto on_encoder_group_data_update0x31a0; }

    /* fragment 355: CallSetup */
    s5 = s6 + 384;
    local_1d0 = s6 + 384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s6 + 384); /* jalr target resolved by relocation */

    /* fragment 356: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 5548) = ((*(uint32_t *)((char *)(s6) + 5548)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s5); /* jalr target resolved by relocation */

    /* fragment 357: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 4);
    gp = local_38;
    v1 = 3;
    v0 = *(uint8_t *)((char *)v0 + 20);
    *(uint32_t *)((char *)s6 + 5256) = s4;
    *(uint8_t *)((char *)s6 + 4920) = v0;
    v0 = *(uint8_t *)((char *)s4 + 100);

    /* fragment 358: Branch */
    a1 = -16;
    if (v0 == v1) { goto on_encoder_group_data_update0x2144; }

    /* fragment 359: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    *(uint32_t *)((char *)s6 + 4988) = (*(uint32_t *)((char *)(s4) + 28));
    t9 = t9 + 29264;
    *(uint32_t *)((char *)s6 + 4992) = ((((*(uint32_t *)((char *)(s4) + 8)) + 15) & a1) * (((*(uint32_t *)((char *)(s4) + 12)) + 15) & a1) + (*(uint32_t *)((char *)(s4) + 28)));
    v0 = (uintptr_t)get_empty_framestream_noblock(s6, (((*(uint32_t *)((char *)(s4) + 8)) + 15) & a1) * (((*(uint32_t *)((char *)(s4) + 12)) + 15) & a1));

    /* fragment 360: StackAccess */
    gp = local_38;
    s5 = v0;

    /* fragment 361: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v0 == 0) { goto on_encoder_group_data_update0x285c; }

    /* fragment 362: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(local_1d0); /* jalr target resolved by relocation */

    /* fragment 363: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 264) = ((*(uint32_t *)((char *)(s6) + 264)) + 1);
    *(uint32_t *)((char *)s6 + 212) = 0;
    *(uint32_t *)((char *)s6 + 268) = (((*(uint32_t *)((char *)(s6) + 264)) + 1) < (*(uint32_t *)((char *)(s6) + 264)) + (*(uint32_t *)((char *)(s6) + 268)));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(local_1d0); /* jalr target resolved by relocation */

    /* fragment 364: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 5256);
    v0 = *(uint32_t *)((char *)s6 + 12);
    v1 = s5 + 16;
    gp = local_38;
    a2 = a0 + 240;
    *(uint32_t *)((char *)s6 + 5044) = v1;
    *(uint32_t *)((char *)s6 + 5048) = v0;
    v1 = a0 + 48;
    v0 = s6 + 5056;

on_encoder_group_data_update0xf08:
    /* fragment 365: Unknown */
    /* unmatched fragment 365 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1dac:	886b0003 	lwl	t3,3(v1) */

    /* fragment 366: Unknown */
    /* unmatched fragment 366 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1db0:	88670007 	lwl	a3,7(v1) */

    /* fragment 367: Unknown */
    /* unmatched fragment 367 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1db4:	8865000b 	lwl	a1,11(v1) */

    /* fragment 368: Unknown */
    /* unmatched fragment 368 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1db8:	8864000f 	lwl	a0,15(v1) */

    /* fragment 369: Unknown */
    /* unmatched fragment 369 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1dbc:	986b0000 	lwr	t3,0(v1) */

    /* fragment 370: Unknown */
    /* unmatched fragment 370 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1dc0:	98670004 	lwr	a3,4(v1) */

    /* fragment 371: Unknown */
    /* unmatched fragment 371 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1dc4:	9864000c 	lwr	a0,12(v1) */

    /* fragment 372: Unknown */
    /* unmatched fragment 372 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1dc8:	98650008 	lwr	a1,8(v1) */

    /* fragment 373: Unknown */
    /* unmatched fragment 373 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1dcc:	a84b0003 	swl	t3,3(v0) */

    /* fragment 374: Unknown */
    /* unmatched fragment 374 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1dd0:	b84b0000 	swr	t3,0(v0) */

    /* fragment 375: Unknown */
    /* unmatched fragment 375 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1dd4:	a8470007 	swl	a3,7(v0) */

    /* fragment 376: Unknown */
    /* unmatched fragment 376 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1dd8:	b8470004 	swr	a3,4(v0) */

    /* fragment 377: Unknown */
    /* unmatched fragment 377 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1ddc:	a845000b 	swl	a1,11(v0) */

    /* fragment 378: Unknown */
    /* unmatched fragment 378 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1de0:	b8450008 	swr	a1,8(v0) */

    /* fragment 379: Arithmetic */
    v1 = v1 + 16;

    /* fragment 380: Unknown */
    /* unmatched fragment 380 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1de8:	a844000f 	swl	a0,15(v0) */

    /* fragment 381: Unknown */
    /* unmatched fragment 381 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1dec:	b844000c 	swr	a0,12(v0) */

    /* fragment 382: Branch */
    v0 = v0 + 16;
    if (v1 != a2) { goto on_encoder_group_data_update0xf08; }

    /* fragment 383: CallSetup */
    local_10 = (uintptr_t)&local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_encode)(*(uint32_t *)((char *)(s6) + 4916), &local_1c4, &local_1c8, s6 + 4920); /* jalr target resolved by relocation */

    /* fragment 384: Branch */
    gp = local_38;
    if (v0 < 0) { goto on_encoder_group_data_update0x30d8; }

    /* fragment 385: StackAccess */
    v0 = local_1c4;
    v1 = *(uint32_t *)((char *)s6 + 12);
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v1 < v0;

    /* fragment 386: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29728);
    if (v0 != 0) { goto on_encoder_group_data_update0x2e98; }

    /* fragment 387: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 388: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 5268) = (((*(uint32_t *)((char *)(s6) + 5264)) + 1) < (*(uint32_t *)((char *)(s6) + 5264)) + (*(uint32_t *)((char *)(s6) + 5268)));
    *(uint32_t *)((char *)s6 + 5160) = v0;
    *(uint32_t *)((char *)s6 + 5164) = v1;
    *(uint32_t *)((char *)s6 + 5264) = ((*(uint32_t *)((char *)(s6) + 5264)) + 1);
    *(uint32_t *)((char *)s5 + 12) = (*(uint32_t *)((char *)(s6) + 5264));
    *(uint32_t *)((char *)s5 + 24) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)(local_1d0, (*(uint32_t *)((char *)(s6) + 5264)) + 1, *(uint32_t *)((char *)(s6) + 5264), *(uint32_t *)((char *)(s6) + 5268)); /* jalr target resolved by relocation */

    /* fragment 389: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 272);
    a3 = *(uint32_t *)((char *)s6 + 5160);
    a0 = *(uint32_t *)((char *)s6 + 5136);
    gp = local_38;
    v0 = *(uint32_t *)((char *)s6 + 5164);
    t4 = *(uint32_t *)((char *)s6 + 5140);
    t3 = *(uint32_t *)((char *)s6 + 276);
    a2 = local_c4;
    a1 = v1 + 1;
    a0 = a3 - a0;
    a3 = a3 < a0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    v1 = a1 < v1;
    v0 = v0 - t4;
    *(uint32_t *)((char *)s6 + 5560) = a0;
    a0 = local_1d0;
    v1 = v1 + t3;
    v0 = v0 - a3;
    *(uint32_t *)((char *)s6 + 272) = a1;
    *(uint32_t *)((char *)s6 + 276) = v1;
    *(uint32_t *)((char *)s6 + 5568) = a2;

    /* fragment 390: CallSetup */
    *(uint32_t *)((char *)s6 + 5564) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 391: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 496);

    /* fragment 392: Branch */
    gp = local_38;
    if (v0 != 0) { goto on_encoder_group_data_update0x21ec; }

on_encoder_group_data_update0x106c:
    /* fragment 393: StackAccess */
    v1 = local_1c4;
    v0 = 268435456;
    a1 = v0 + 16;
    a0 = *(uint32_t *)((char *)v1 + 8);

    /* fragment 394: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27440);
    if (a0 == a1) { goto on_encoder_group_data_update0x2988; }

    /* fragment 395: Arithmetic */
    v0 = v0 + 4;

    /* fragment 396: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (a0 == v0) { goto on_encoder_group_data_update0x226c; }

    /* fragment 397: CallSetup */
    *(uint32_t *)((char *)s5 + 40) = (*(uint32_t *)((char *)(v1) + 0));
    *(uint32_t *)((char *)s5 + 48) = (*(uint32_t *)((char *)(s4) + 40));
    *(uint32_t *)((char *)s5 + 36) = (*(uint32_t *)((char *)(s5) + 16));
    *(uint32_t *)((char *)s5 + 52) = (*(uint32_t *)((char *)(s4) + 44));
    *(uint8_t *)((char *)s5 + 56) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)(local_1d0, *(uint32_t *)((char *)(s5) + 16)); /* jalr target resolved by relocation */

    /* fragment 398: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 5600) = ((*(uint32_t *)((char *)(s6) + 5600)) + (*(uint32_t *)((char *)(s5) + 40)));
    *(uint32_t *)((char *)s6 + 5604) = ((*(uint32_t *)((char *)(s6) + 5604)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(*(uint32_t *)((char *)(s5) + 40)); /* jalr target resolved by relocation */

    /* fragment 399: MemoryAccess */
    a1 = *(uint32_t *)((char *)s6 + 5628);
    gp = local_38;

    /* fragment 400: Branch */
    a0 = *(uint32_t *)((char *)(s6) + 5624);
    if (a1 <= 0) { goto on_encoder_group_data_update0x296c; }

on_encoder_group_data_update0x10f8:
    /* fragment 401: Arithmetic */
    a0 = v0 - a0;
    a2 = a0 < 4000;

    /* fragment 402: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32672);
    if (a2 != 0) { goto on_encoder_group_data_update0x1164; }

    /* fragment 403: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__floatdidf)(a0); /* jalr target resolved by relocation */

    /* fragment 404: Unknown */
    /* unmatched fragment 404 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1fbc:	46340183 	div.d	$f6,$f0,$f20 */

    /* fragment 405: Unknown */
    /* unmatched fragment 405 (Unknown): no deterministic matcher for Unknown */
    /* asm: f1fc0:	c6c215e0 	lwc1	$f2,5600(s6) */

    /* fragment 406: CallSetup */
    v0 = 0;
    v1 = 0;
    gp = local_38;
    *(uint32_t *)((char *)s6 + 5600) = 0;
    *(uint32_t *)((char *)s6 + 5604) = 0;
    *(uint32_t *)((char *)s6 + 5624) = v0;
    *(uint32_t *)((char *)s6 + 5628) = v1;

on_encoder_group_data_update0x1164:
    /* fragment 407: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 408: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 409: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(s6 + 520, s5, -1); /* jalr target resolved by relocation */

    /* fragment 410: CallSetup */
    gp = local_38;
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 29568;
    v0 = (uintptr_t)mark_filled_framestream_isra_8(s6);

    /* fragment 411: CallSetup */
    gp = local_38;
    s4 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 20764)) + 0)) + (((*(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 4)) + 0)) + 10) << 2)) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s4); /* jalr target resolved by relocation */

    /* fragment 412: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(s6 + 352, &local_1c0); /* jalr target resolved by relocation */

    /* fragment 413: CallSetup */
    gp = local_38;
    s4 = *(uint32_t *)((char *)(s4) + 4);
    *(uint32_t *)((char *)s6 + 208) = (*(uint32_t *)((char *)(s5) + 24));
    *(uint32_t *)((char *)s6 + 204) = local_1c0;
    *(uint32_t *)((char *)s6 + 200) = ((*(uint32_t *)((char *)(s6) + 12)) - (*(uint32_t *)((char *)(s5) + 40)));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(s4 + 252, &local_1b8); /* jalr target resolved by relocation */

    /* fragment 414: CallSetup */
    gp = local_38;
    s5 = 0;
    s1 = s1 + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(s4 + 236, &local_198); /* jalr target resolved by relocation */

    /* fragment 415: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 196) = (16 - local_1b8);
    *(uint32_t *)((char *)s6 + 212) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(local_1d0); /* jalr target resolved by relocation */

    /* fragment 416: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 4916);
    v1 = *(uint32_t *)((char *)s6 + 72);
    gp = local_38;

    /* fragment 417: Branch */
    *(uint8_t *)((char *)v0 + 85) = v1;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x1288:
    /* fragment 418: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 419: StackAccess */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 5552) = v0;

    /* fragment 420: Branch */
    *(uint32_t *)((char *)s6 + 5556) = v1;
    goto on_encoder_group_data_update0x4a0;

on_encoder_group_data_update0x12a0:
    /* fragment 421: CallSetup */
    *(uint32_t *)((char *)s6 + 1544) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s5); /* jalr target resolved by relocation */

    /* fragment 422: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 332) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s5); /* jalr target resolved by relocation */

    /* fragment 423: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x67c;

on_encoder_group_data_update0x12cc:
    /* fragment 424: Arithmetic */
    v0 = 3;

    /* fragment 425: MemoryAccess */
    *(uint8_t *)((char *)s6 + 5648) = v0;
    v0 = 2147483648;
    *(uint32_t *)((char *)s6 + 1604) = v0;
    v0 = 2164260864;
    *(uint32_t *)((char *)s6 + 1608) = v0;
    v1 = -1;
    v0 = -1;
    *(uint32_t *)((char *)s6 + 1624) = 0;
    *(uint32_t *)((char *)s6 + 1536) = v0;

    /* fragment 426: Branch */
    *(uint32_t *)((char *)s6 + 1540) = v1;
    goto on_encoder_group_data_update0x558;

on_encoder_group_data_update0x12fc:
    /* fragment 427: CallSetup */
    v0 = (uintptr_t)encoder_get_fps_mask(a0);

    /* fragment 428: Branch */
    gp = local_38;
    if (v0 > 0) { goto on_encoder_group_data_update0x424; }

    /* fragment 429: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 430: StackAccess */
    v1 = local_1e0;
    gp = local_38;
    v1 = *(uint32_t *)((char *)v1 + 4);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 24100;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30284;
    local_18 = v1;
    v1 = 1644;

on_encoder_group_data_update0x1348:
    /* fragment 431: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(2, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 432: Arithmetic */
    s1 = s1 + s5;

    /* fragment 433: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x137c:
    /* fragment 434: Unknown */
    /* unmatched fragment 434 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2220:	46030001 	sub.s	$f0,$f0,$f3 */

    /* fragment 435: Arithmetic */
    v1 = 2147483648;

    /* fragment 436: Unknown */
    /* unmatched fragment 436 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2228:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 437: Unknown */
    /* unmatched fragment 437 (Unknown): no deterministic matcher for Unknown */
    /* asm: f222c:	44020000 	mfc1	v0,$f0 */

    /* fragment 438: Branch */
    v0 = v0 | v1;
    goto on_encoder_group_data_update0x740;

on_encoder_group_data_update0x1394:
    /* fragment 439: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5548);

    /* fragment 440: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v0 != 0) { goto on_encoder_group_data_update0x2960; }

    /* fragment 441: CallSetup */
    s4 = s6 + 384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 442: CallSetup */
    gp = local_38;
    a0 = s4;
    *(uint32_t *)((char *)s6 + 5552) = v0;
    t9 = *(uint32_t *)((char *)gp + -31428);
    *(uint32_t *)((char *)s6 + 5556) = v1;

on_encoder_group_data_update0x13c0:
    /* fragment 443: CallSetup */
    s5 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 444: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 5548) = ((*(uint32_t *)((char *)(s6) + 5548)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 445: CallSetup */
    gp = local_38;
    *(uint8_t *)((char *)s6 + 4920) = (*(uint8_t *)((char *)(*(uint32_t *)((char *)(s6) + 4)) + 20));
    *(uint8_t *)((char *)s6 + 5648) = 3;
    *(uint32_t *)((char *)s6 + 4988) = 2147483648;
    *(uint32_t *)((char *)s6 + 4992) = 2164260864;
    *(uint32_t *)((char *)s6 + 5256) = (2158690304 | 43947);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s6 + 5276); /* jalr target resolved by relocation */

    /* fragment 446: Arithmetic */
    s1 = s1 + s5;

    /* fragment 447: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x1430:
    /* fragment 448: CallSetup */
    local_1c8 = 0;
    s5 = 4043243520;
    local_1c4 = 0;
    local_1e0 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 20764)) + 0)) + (((*(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 4)) + 0)) + 10) << 2)) + 0);
    s5 = s5 | 65535;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ISP_GetAOVEnable_internal)(&local_1c4); /* jalr target resolved by relocation */

    /* fragment 449: Arithmetic */
    v0 = s4 & s5;
    v1 = v0;

    /* fragment 450: StackAccess */
    local_1dc = v0;
    v0 = 2158690304;
    a0 = s6 + 3536;
    v0 = v0 | 43947;
    gp = local_38;

    /* fragment 451: Branch */
    local_1f4 = a0;
    if (v1 == v0) { goto on_encoder_group_data_update0x1984; }

    /* fragment 452: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 453: StackAccess */
    gp = local_38;
    s5 = local_1c4;
    *(uint32_t *)((char *)s4 + 128) = v0;
    t9 = *(uint32_t *)((char *)gp + -32640);
    *(uint32_t *)((char *)s4 + 132) = v1;
    a1 = s4;
    a0 = s6;

    /* fragment 454: Branch */
    t9 = t9 + 26408;
    if (s5 == 0) { goto on_encoder_group_data_update0x24d0; }

    /* fragment 455: CallSetup */
    v0 = (uintptr_t)encoder_get_fps_mask(a0);

    /* fragment 456: StackAccess */
    gp = local_38;

on_encoder_group_data_update0x14d4:
    /* fragment 457: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 132);

    /* fragment 458: Branch */
    if (v0 == 0) { goto on_encoder_group_data_update0x209c; }

    /* fragment 459: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 136);

    /* fragment 460: Branch */
    if (a0 == 0) { goto on_encoder_group_data_update0x209c; }

    /* fragment 461: Arithmetic */
    v0 = a0 - 1;
    v0 = v0 < 2;

    /* fragment 462: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x2bf0; }

on_encoder_group_data_update0x14fc:
    /* fragment 463: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5296);

    /* fragment 464: Branch */
    int _bc_v0_464 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32716);
    if (_bc_v0_464) { goto on_encoder_group_data_update0x1984; }

    /* fragment 465: Arithmetic */
    t4 = (uintptr_t)&local_1c8;

    /* fragment 466: StackAccess */
    local_1ec = v0;
    v0 = s6 + 5320;
    local_1d4 = v0;
    v0 = s6 + 5536;
    local_1d8 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 + 24308;
    local_1e4 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 + 30472;
    local_1e8 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 - 368;

    /* fragment 467: Branch */
    local_1f0 = v0;
    goto on_encoder_group_data_update0x16e8;

on_encoder_group_data_update0x1548:
    /* fragment 468: CallSetup */
    local_1d0 = t4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_imp_video_pop_queue)((*(uint32_t *)((char *)(s6) + 5352)) + 32, (*(uint32_t *)((char *)(s6) + 5352)) + 56, t4); /* jalr target resolved by relocation */

    /* fragment 469: StackAccess */
    a2 = local_1c8;
    gp = local_38;

    /* fragment 470: Branch */
    t4 = local_1d0;
    if (a2 == 0) { goto on_encoder_group_data_update0x2df0; }

    /* fragment 471: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5508);

    /* fragment 472: Branch */
    s5 = *(uint32_t *)((char *)(a2) + 8);
    if (v0 == 0) { goto on_encoder_group_data_update0x1988; }

    /* fragment 473: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 0);
    a1 = *(uint32_t *)((char *)s4 + 40);
    t6 = *(uint32_t *)((char *)s6 + 5516);
    a3 = *(uint32_t *)((char *)v0 + 40);
    v1 = *(uint32_t *)((char *)v0 + 44);
    t5 = a1 - a3;
    v0 = (int32_t)t5 >> 31;
    t5 = v0 ^ t5;
    v0 = t5 - v0;
    t5 = (int32_t)v0 >> 31;
    t7 = t6 < t5;

    /* fragment 474: Branch */
    a0 = *(uint32_t *)((char *)(s4) + 44);
    if (t7 == 0) { goto on_encoder_group_data_update0x2d40; }

    /* fragment 475: Arithmetic */
    v0 = a0 < v1;

    /* fragment 476: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x2c78; }

    /* fragment 477: Branch */
    v0 = a1 < a3;
    if (v1 == a0) { goto on_encoder_group_data_update0x2c70; }

    /* fragment 478: Arithmetic */
    v0 = v1 < a0;

    /* fragment 479: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto on_encoder_group_data_update0x2c58; }

    /* fragment 480: CallSetup */
    local_1d0 = t4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 481: MemoryAccess */
    a0 = *(uint32_t *)((char *)s5 + 0);
    v1 = *(uint32_t *)((char *)s4 + 40);
    a1 = *(uint32_t *)((char *)s4 + 44);
    a3 = *(uint32_t *)((char *)a0 + 40);
    a2 = *(uint32_t *)((char *)a0 + 44);
    local_20 = v1;
    t5 = v1 - a3;
    a0 = v1 < t5;
    v1 = local_1e4;
    gp = local_38;
    t6 = a1 - a2;
    local_1c = v1;
    v1 = local_1e8;
    local_28 = a3;
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_18 = v1;
    v1 = 962;
    local_14 = v1;
    v1 = local_1ec;
    a3 = local_1f0;
    a0 = t6 - a0;
    v1 = v1 - 284;
    local_34 = a0;
    local_2c = a2;
    local_24 = a1;
    local_30 = t5;
    local_10 = v1;
    a2 = 2;
    a1 = v0;

    /* fragment 482: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 483: MemoryAccess */
    t9 = *(uint32_t *)((char *)s5 + 8);
    gp = local_38;

    /* fragment 484: Branch */
    t4 = local_1d0;
    if (t9 == 0) { goto on_encoder_group_data_update0x167c; }

    /* fragment 485: CallSetup */
    /* unmatched fragment 485 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f250c:	8ea50004 	lw	a1,4(s5) */
    /* asm: f2510:	0320f809 	jalr	t9 */
    /* asm: f2514:	8ea40000 	lw	a0,0(s5) */

    /* fragment 486: CallSetup */
    gp = local_38;
    t4 = local_1d0;

on_encoder_group_data_update0x167c:
    /* fragment 487: CallSetup */
    *(uint8_t *)((char *)s5 + 0) = 0;
    *(uint8_t *)((char *)s5 + 1) = 0;
    *(uint8_t *)((char *)s5 + 2) = 0;
    *(uint8_t *)((char *)s5 + 3) = 0;
    *(uint8_t *)((char *)s5 + 4) = 0;
    *(uint8_t *)((char *)s5 + 5) = 0;
    *(uint8_t *)((char *)s5 + 6) = 0;
    *(uint8_t *)((char *)s5 + 7) = 0;
    *(uint8_t *)((char *)s5 + 8) = 0;
    *(uint8_t *)((char *)s5 + 9) = 0;
    *(uint8_t *)((char *)s5 + 10) = 0;
    *(uint8_t *)((char *)s5 + 11) = 0;
    local_1d0 = t4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_imp_video_push_queue_tail)(*(uint32_t *)((char *)(s6) + 5352), (*(uint32_t *)((char *)(s6) + 5352)) + 24, local_1c8); /* jalr target resolved by relocation */

    /* fragment 488: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s6 + 5304); /* jalr target resolved by relocation */

    /* fragment 489: CallSetup */
    t4 = local_1d0;
    v0 = 10;
    gp = local_38;
    *(uint32_t *)((char *)s6 + 5300) = v0;

on_encoder_group_data_update0x16e8:
    /* fragment 490: CallSetup */
    local_1d0 = t4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__jz_video_sem_timedwait)(local_1d4, local_1d8); /* jalr target resolved by relocation */

    /* fragment 491: StackAccess */
    gp = local_38;

    /* fragment 492: Branch */
    t4 = local_1d0;
    if (v0 >= 0) { goto on_encoder_group_data_update0x1548; }

    /* fragment 493: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 494: StackAccess */
    gp = local_38;
    a0 = *(uint32_t *)((char *)s4 + 40);
    a1 = *(uint32_t *)((char *)s4 + 44);
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24136;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_20 = a0;
    local_24 = a1;
    v1 = v1 + 30472;
    local_18 = v1;
    v1 = 939;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = a3 - 368;
    a2 = 2;
    v1 = v1 - 284;
    local_10 = v1;
    a1 = v0;

    /* fragment 495: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 496: StackAccess */
    gp = local_38;
    v1 = local_1dc;
    v0 = 2158690304;
    v0 = v0 | 43947;

    /* fragment 497: Branch */
    s5 = -1;
    if (v1 == v0) { goto on_encoder_group_data_update0x17d4; }

on_encoder_group_data_update0x1788:
    /* fragment 498: MemoryAccess */
    s5 = *(uint32_t *)((char *)s6 + 4800);

    /* fragment 499: Branch */
    if (s5 > 0) { goto on_encoder_group_data_update0x2c3c; }

    /* fragment 500: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 4804);

    /* fragment 501: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x17d0; }

    /* fragment 502: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 592);

    /* fragment 503: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x17d0; }

    /* fragment 504: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 600);

    /* fragment 505: Branch */
    s5 = -1;
    if (v0 != 0) { goto on_encoder_group_data_update0x17d4; }

    /* fragment 506: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 604);

    /* fragment 507: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x17d4; }

    /* fragment 508: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5644);

    /* fragment 509: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27792);
    if (v0 == 0) { goto on_encoder_group_data_update0x17dc; }

on_encoder_group_data_update0x17d0:
    /* fragment 510: Arithmetic */
    s5 = -1;

on_encoder_group_data_update0x17d4:
    /* fragment 511: Branch */
    s1 = s1 + s5;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x17dc:
    /* fragment 512: CallSetup */
    s5 = -1;
    s1 = s1 + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByVaddr)(*(uint32_t *)((char *)(s4) + 28)); /* jalr target resolved by relocation */

    /* fragment 513: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x17f4:
    /* fragment 514: Branch */
    local_1d0 = v0;
    goto on_encoder_group_data_update0x66c;

on_encoder_group_data_update0x17fc:
    /* fragment 515: CallSetup */
    /* unmatched fragment 515 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f26a0:	8f99853c 	lw	t9,-31428(gp) */
    /* asm: f26a4:	0320f809 	jalr	t9 */
    /* asm: f26a8:	02a02025 	move	a0,s5 */

    /* fragment 516: MemoryAccess */
    a1 = *(uint32_t *)((char *)s6 + 296);
    a0 = *(uint32_t *)((char *)s6 + 272);
    v1 = *(uint32_t *)((char *)s6 + 280);
    v0 = *(uint32_t *)((char *)s6 + 288);
    a2 = local_1e0;
    gp = local_38;
    t8 = *(uint32_t *)((char *)s6 + 276);
    t7 = *(uint32_t *)((char *)s6 + 284);
    t6 = *(uint32_t *)((char *)s6 + 292);
    t0 = *(uint32_t *)((char *)s6 + 300);
    a2 = *(uint32_t *)((char *)a2 + 4);
    t5 = a1 + 1;
    t4 = a0 + 1;
    t3 = v1 + 1;
    a3 = v0 + 1;
    a1 = t5 < a1;
    a0 = t4 < a0;
    v1 = t3 < v1;
    v0 = a3 < v0;
    t9 = *(uint32_t *)((char *)gp + -31088);
    a1 = a1 + t0;
    a0 = a0 + t8;
    v1 = v1 + t7;
    v0 = v0 + t6;
    *(uint32_t *)((char *)s6 + 296) = t5;
    *(uint32_t *)((char *)s6 + 272) = t4;
    *(uint32_t *)((char *)s6 + 280) = t3;
    *(uint32_t *)((char *)s6 + 288) = a3;
    *(uint32_t *)((char *)s6 + 284) = v1;
    *(uint32_t *)((char *)s6 + 300) = a1;

    /* fragment 517: CallSetup */
    /* unmatched fragment 517 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f2724:	aec40114 	sw	a0,276(s6) */
    /* asm: f2728:	27a501b8 	addiu	a1,sp,440 */
    /* asm: f272c:	24c400fc 	addiu	a0,a2,252 */
    /* asm: f2730:	afa601d4 	sw	a2,468(sp) */
    /* asm: f2734:	0320f809 	jalr	t9 */
    /* asm: f2738:	aec20124 	sw	v0,292(s6) */

    /* fragment 518: CallSetup */
    /* unmatched fragment 518 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f273c:	8fbc0038 	lw	gp,56(sp) */
    /* asm: f2740:	8fa601d4 	lw	a2,468(sp) */
    /* asm: f2744:	8fa501d0 	lw	a1,464(sp) */
    /* asm: f2748:	8f998690 	lw	t9,-31088(gp) */
    /* asm: f274c:	0320f809 	jalr	t9 */
    /* asm: f2750:	24c400ec 	addiu	a0,a2,236 */

    /* fragment 519: CallSetup */
    /* unmatched fragment 519 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f2754:	8fa301b8 	lw	v1,440(sp) */
    /* asm: f2758:	8fa40040 	lw	a0,64(sp) */
    /* asm: f275c:	8fbc0038 	lw	gp,56(sp) */
    /* asm: f2760:	24020010 	li	v0,16 */
    /* asm: f2764:	00431023 	subu	v0,v0,v1 */
    /* asm: f2768:	0044182a 	slt	v1,v0,a0 */
    /* asm: f276c:	0083100b 	movn	v0,a0,v1 */
    /* asm: f2770:	8f9985f4 	lw	t9,-31244(gp) */
    /* asm: f2774:	aec200c4 	sw	v0,196(s6) */
    /* asm: f2778:	24020001 	li	v0,1 */
    /* asm: f277c:	02a02025 	move	a0,s5 */
    /* asm: f2780:	0320f809 	jalr	t9 */
    /* asm: f2784:	aec200d4 	sw	v0,212(s6) */

    /* fragment 520: CallSetup */
    /* unmatched fragment 520 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f2788:	8fbc0038 	lw	gp,56(sp) */
    /* asm: f278c:	8fa501e4 	lw	a1,484(sp) */
    /* asm: f2790:	2406ffff 	li	a2,-1 */
    /* asm: f2794:	8f9994d0 	lw	t9,-27440(gp) */
    /* asm: f2798:	0320f809 	jalr	t9 */
    /* asm: f279c:	26c4022c 	addiu	a0,s6,556 */

    /* fragment 521: CallSetup */
    /* unmatched fragment 521 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f27a0:	8fbc0038 	lw	gp,56(sp) */
    /* asm: f27a4:	8f998314 	lw	t9,-31980(gp) */
    /* asm: f27a8:	0320f809 	jalr	t9 */
    /* asm: f27ac:	26c40150 	addiu	a0,s6,336 */

    /* fragment 522: StackAccess */
    gp = local_38;

on_encoder_group_data_update0x1910:
    /* fragment 523: StackAccess */
    v1 = local_1dc;
    v0 = 2158690304;
    v0 = v0 | 43947;

    /* fragment 524: Branch */
    s5 = -1;
    if (v1 == v0) { goto on_encoder_group_data_update0x17d4; }

    /* fragment 525: MemoryAccess */
    s5 = *(uint32_t *)((char *)s6 + 2648);

    /* fragment 526: Branch */
    if (s5 > 0) { goto on_encoder_group_data_update0x2ad8; }

    /* fragment 527: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 2652);

    /* fragment 528: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x17d0; }

    /* fragment 529: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 592);

    /* fragment 530: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x17d0; }

    /* fragment 531: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 600);

    /* fragment 532: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x17d0; }

    /* fragment 533: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 604);

    /* fragment 534: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x17d0; }

    /* fragment 535: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5644);

    /* fragment 536: Branch */
    s5 = -1;
    if (v0 != 0) { goto on_encoder_group_data_update0x938; }

    /* fragment 537: CallSetup */
    s1 = s1 + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByVaddr)(*(uint32_t *)((char *)(s4) + 28)); /* jalr target resolved by relocation */

    /* fragment 538: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x1984:
    /* fragment 539: Arithmetic */
    s5 = 0;

on_encoder_group_data_update0x1988:
    /* fragment 540: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 5548);

    /* fragment 541: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29728);
    if (a0 == 0) { goto on_encoder_group_data_update0x2478; }

on_encoder_group_data_update0x1994:
    /* fragment 542: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    *(uint32_t *)((char *)s6 + 5548) = (a0 + 1);
    t9 = t9 + 29264;
    v0 = (uintptr_t)get_empty_framestream_noblock(s6);

    /* fragment 543: StackAccess */
    local_1e4 = v0;

    /* fragment 544: Branch */
    gp = local_38;
    if (v0 == 0) { goto on_encoder_group_data_update0x2b08; }

    /* fragment 545: StackAccess */
    v1 = local_1c4;
    v0 = 2158690304;
    v0 = v0 | 43947;
    *(uint32_t *)((char *)s6 + 4156) = v1;
    v1 = local_1dc;

    /* fragment 546: Branch */
    int _bc_v1_546 = v1 == v0;
    v1 = 3;
    if (_bc_v1_546) { goto on_encoder_group_data_update0x2930; }

    /* fragment 547: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 100);

    /* fragment 548: Branch */
    if (v0 == v1) { goto on_encoder_group_data_update0x2a54; }

    /* fragment 549: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5296);
    a0 = *(uint32_t *)((char *)s4 + 8);

    /* fragment 550: Branch */
    v1 = *(uint32_t *)((char *)(s4) + 12);
    if (v0 != 0) { goto on_encoder_group_data_update0x28f8; }

    /* fragment 551: Arithmetic */
    v0 = -16;
    a0 = a0 + 15;
    v1 = v1 + 15;
    a0 = a0 & v0;
    v0 = v1 & v0;
    v0 = a0 * v0;

on_encoder_group_data_update0x1a08:
    /* fragment 552: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 28);
    v0 = v1 + v0;
    *(uint32_t *)((char *)s6 + 3632) = v1;
    *(uint32_t *)((char *)s6 + 3636) = v0;

on_encoder_group_data_update0x1a18:
    /* fragment 553: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 40);
    v1 = *(uint32_t *)((char *)s4 + 44);
    *(uint32_t *)((char *)s6 + 3652) = 0;
    *(uint32_t *)((char *)s6 + 3568) = v0;
    *(uint32_t *)((char *)s6 + 3572) = v1;

on_encoder_group_data_update0x1a2c:
    /* fragment 554: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 4784);
    a1 = *(uint32_t *)((char *)s6 + 4788);
    *(uint8_t *)((char *)s6 + 3888) = 0;
    a2 = v1 + 1;
    a0 = a2 < v1;
    a0 = a0 + a1;
    *(uint32_t *)((char *)s6 + 4788) = a0;
    *(uint32_t *)((char *)s6 + 4784) = a2;
    *(uint32_t *)((char *)s6 + 3552) = v1;
    *(uint32_t *)((char *)s6 + 3556) = a1;
    *(uint8_t *)((char *)s6 + 3889) = 0;
    *(uint8_t *)((char *)s6 + 3890) = 0;
    *(uint8_t *)((char *)s6 + 3891) = 0;
    *(uint8_t *)((char *)s6 + 3896) = 0;
    *(uint8_t *)((char *)s6 + 3897) = 0;
    *(uint8_t *)((char *)s6 + 3898) = 0;
    *(uint8_t *)((char *)s6 + 3899) = 0;
    local_1b8 = 0;
    local_1bc = 0;
    local_198 = 0;
    local_19c = 0;
    local_1a0 = 0;
    local_1a4 = 0;
    local_1a8 = 0;
    local_1ac = 0;
    a0 = *(uint32_t *)((char *)s6 + 4816);
    a3 = (uintptr_t)&local_1b8;
    v0 = (uintptr_t)&local_198;
    local_1e8 = a3;

    /* fragment 555: Branch */
    *(uint32_t *)((char *)s6 + 3892) = v0;
    if (a0 == 0) { goto on_encoder_group_data_update0x2af8; }

    /* fragment 556: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 100);

    /* fragment 557: Branch */
    t4 = 0;
    if (v0 == 0) { goto on_encoder_group_data_update0x2fbc; }

    /* fragment 558: Arithmetic */
    v0 = (uintptr_t)&local_40;

    /* fragment 559: Branch */
    local_1d0 = v0;
    goto on_encoder_group_data_update0x1b1c;

on_encoder_group_data_update0x1ac0:
    /* fragment 560: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 4816);
    a1 = *(uint32_t *)((char *)s6 + 3888);
    a2 = *(uint32_t *)((char *)t5 + 8);
    t6 = *(uint32_t *)((char *)a0 + 100);
    t8 = *(uint32_t *)((char *)s6 + 3892);
    t7 = *(uint32_t *)((char *)a2 + 0);
    v1 = a1 << 2;
    v0 = a1 << 4;
    a3 = local_1d8;
    v0 = v0 - v1;
    t4 = t4 + 1;
    v0 = t8 + v0;
    a2 = a2 + 4;
    a1 = a1 + 1;
    v1 = 5;
    t6 = t4 < t6;
    *(uint32_t *)((char *)a3 + 0) = t5;
    *(uint32_t *)((char *)v0 + 0) = t7;
    *(uint32_t *)((char *)v0 + 4) = v1;
    *(uint32_t *)((char *)v0 + 8) = a2;
    a3 = a3 + 4;

    /* fragment 561: Branch */
    *(uint32_t *)((char *)s6 + 3888) = a1;
    if (t6 == 0) { goto on_encoder_group_data_update0x1b4c; }

on_encoder_group_data_update0x1b1c:
    /* fragment 562: CallSetup */
    local_1d4 = t4;
    local_1d8 = a3;
    local_40 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_imp_video_pop_queue)(a0 + 32, a0 + 56, local_1d0, a3); /* jalr target resolved by relocation */

    /* fragment 563: StackAccess */
    t5 = local_40;
    gp = local_38;

    /* fragment 564: Branch */
    t4 = local_1d4;
    if (t5 != 0) { goto on_encoder_group_data_update0x1ac0; }

on_encoder_group_data_update0x1b4c:
    /* fragment 565: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 332);

    /* fragment 566: Branch */
    int _bc_v0_566 = v0 != 0;
    v0 = s6 + 384;
    if (_bc_v0_566) { goto on_encoder_group_data_update0x2808; }

    /* fragment 567: MemoryAccess */
    *(uint32_t *)((char *)s6 + 3548) = 0;
    local_1d4 = v0;

on_encoder_group_data_update0x1b60:
    /* fragment 568: MemoryAccess */
    v1 = *(uint8_t *)((char *)s6 + 5652);
    v0 = 1;

    /* fragment 569: Branch */
    *(uint8_t *)((char *)s6 + 4128) = v0;
    if (v1 == 0) { goto on_encoder_group_data_update0x208c; }

    /* fragment 570: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 5660);
    v1 = *(uint32_t *)((char *)s6 + 5656);
    *(uint8_t *)((char *)s6 + 4130) = v0;
    *(uint32_t *)((char *)s6 + 4136) = a0;
    *(uint32_t *)((char *)s6 + 4140) = v1;

on_encoder_group_data_update0x1b84:
    /* fragment 571: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 5664);

    /* fragment 572: Branch */
    v1 = 1;
    if (v0 == 0) { goto on_encoder_group_data_update0x2084; }

    /* fragment 573: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5668);
    *(uint8_t *)((char *)s6 + 4129) = v1;
    *(uint32_t *)((char *)s6 + 4132) = v0;
    *(uint8_t *)((char *)s6 + 5664) = 0;

on_encoder_group_data_update0x1ba0:
    /* fragment 574: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 5672);

    /* fragment 575: Branch */
    v1 = 1;
    if (v0 == 0) { goto on_encoder_group_data_update0x2074; }

    /* fragment 576: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 68);

    /* fragment 577: Branch */
    int _bc_v0_577 = v0 == v1;
    v1 = 2;
    if (_bc_v0_577) { goto on_encoder_group_data_update0x21e0; }

    /* fragment 578: Branch */
    int _bc_v0_578 = v0 == v1;
    v1 = 3;
    if (_bc_v0_578) { goto on_encoder_group_data_update0x21e0; }

    /* fragment 579: Branch */
    int _bc_v0_579 = v0 == v1;
    v1 = 5;
    if (_bc_v0_579) { goto on_encoder_group_data_update0x21e0; }

    /* fragment 580: Branch */
    int _bc_v0_580 = v0 == v1;
    v1 = 4;
    if (_bc_v0_580) { goto on_encoder_group_data_update0x21e0; }

    /* fragment 581: Branch */
    if (v0 == v1) { goto on_encoder_group_data_update0x21e0; }

on_encoder_group_data_update0x1bd8:
    /* fragment 582: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 583: Unknown */
    /* unmatched fragment 583 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2a80:	c6c01630 	lwc1	$f0,5680(s6) */

    /* fragment 584: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 5676);

    /* fragment 585: Unknown */
    /* unmatched fragment 585 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2a88:	c44277f0 	lwc1	$f2,30704(v0) */

    /* fragment 586: Unknown */
    /* unmatched fragment 586 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2a8c:	46800020 	cvt.s.w	$f0,$f0 */

    /* fragment 587: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 588: Unknown */
    /* unmatched fragment 588 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2a94:	46020003 	div.s	$f0,$f0,$f2 */

    /* fragment 589: Arithmetic */
    a0 = 1;

    /* fragment 590: Unknown */
    /* unmatched fragment 590 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2a9c:	c44280f8 	lwc1	$f2,-32520(v0) */

    /* fragment 591: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);
    *(uint8_t *)((char *)s6 + 4149) = a0;

    /* fragment 592: Unknown */
    /* unmatched fragment 592 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2aa8:	c4438014 	lwc1	$f3,-32748(v0) */

    /* fragment 593: Unknown */
    /* unmatched fragment 593 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2aac:	46030000 	add.s	$f0,$f0,$f3 */

    /* fragment 594: Unknown */
    /* unmatched fragment 594 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2ab0:	46010002 	mul.s	$f0,$f0,$f1 */

    /* fragment 595: Unknown */
    /* unmatched fragment 595 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2ab4:	4600103e 	c.le.s	$f2,$f0 */

    /* fragment 596: Branch */
    /* unmatched fragment 596 (Branch): branch missing lhs register */
    /* asm: f2ab8:	4501030b 	bc1t	f36e8 <on_encoder_group_data_update+0x2844> */
    /* asm: f2abc:	aec31038 	sw	v1,4152(s6) */

    /* fragment 597: Unknown */
    /* unmatched fragment 597 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2ac0:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 598: Unknown */
    /* unmatched fragment 598 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2ac4:	44020000 	mfc1	v0,$f0 */

on_encoder_group_data_update0x1c24:
    /* fragment 599: MemoryAccess */
    *(uint32_t *)((char *)s6 + 4144) = v0;

on_encoder_group_data_update0x1c28:
    /* fragment 600: MemoryAccess */
    v0 = *(uint8_t *)((char *)s6 + 5684);

    /* fragment 601: Branch */
    int _bc_v0_601 = v0 == 0;
    v0 = 1;
    if (_bc_v0_601) { goto on_encoder_group_data_update0x206c; }

    /* fragment 602: CallSetup */
    *(uint8_t *)((char *)s6 + 4150) = v0;
    *(uint8_t *)((char *)s6 + 5684) = 0;

on_encoder_group_data_update0x1c3c:
    /* fragment 603: CallSetup */
    local_1d8 = t4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(local_1d4); /* jalr target resolved by relocation */

    /* fragment 604: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 268) = (((*(uint32_t *)((char *)(s6) + 264)) + 1) < (*(uint32_t *)((char *)(s6) + 264)) + (*(uint32_t *)((char *)(s6) + 268)));
    *(uint32_t *)((char *)s6 + 264) = ((*(uint32_t *)((char *)(s6) + 264)) + 1);
    *(uint32_t *)((char *)s6 + 212) = 0;
    *(uint32_t *)((char *)s6 + 5760) = 5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(local_1d4); /* jalr target resolved by relocation */

    /* fragment 605: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 4);
    v1 = *(uint32_t *)((char *)s6 + 12);
    gp = local_38;
    a1 = *(uint8_t *)((char *)v0 + 20);
    v0 = local_1e4;
    *(uint32_t *)((char *)s6 + 3908) = v1;
    v1 = local_1dc;
    a0 = v0 + 16;
    v0 = 2158690304;
    v0 = v0 | 43947;
    *(uint8_t *)((char *)s6 + 3536) = a1;
    *(uint32_t *)((char *)s6 + 3904) = a0;

    /* fragment 606: Branch */
    t4 = local_1d8;
    if (v1 == v0) { goto on_encoder_group_data_update0x1d40; }

    /* fragment 607: Arithmetic */
    v1 = s4 + 48;
    v0 = s6 + 3928;
    t5 = s4 + 240;

on_encoder_group_data_update0x1cc8:
    /* fragment 608: Unknown */
    /* unmatched fragment 608 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b6c:	88670003 	lwl	a3,3(v1) */

    /* fragment 609: Unknown */
    /* unmatched fragment 609 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b70:	88660007 	lwl	a2,7(v1) */

    /* fragment 610: Unknown */
    /* unmatched fragment 610 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b74:	8865000b 	lwl	a1,11(v1) */

    /* fragment 611: Unknown */
    /* unmatched fragment 611 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b78:	8864000f 	lwl	a0,15(v1) */

    /* fragment 612: Unknown */
    /* unmatched fragment 612 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b7c:	98670000 	lwr	a3,0(v1) */

    /* fragment 613: Unknown */
    /* unmatched fragment 613 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b80:	98660004 	lwr	a2,4(v1) */

    /* fragment 614: Unknown */
    /* unmatched fragment 614 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b84:	9864000c 	lwr	a0,12(v1) */

    /* fragment 615: Unknown */
    /* unmatched fragment 615 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b88:	98650008 	lwr	a1,8(v1) */

    /* fragment 616: Unknown */
    /* unmatched fragment 616 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b8c:	a8470003 	swl	a3,3(v0) */

    /* fragment 617: Unknown */
    /* unmatched fragment 617 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b90:	b8470000 	swr	a3,0(v0) */

    /* fragment 618: Unknown */
    /* unmatched fragment 618 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b94:	a8460007 	swl	a2,7(v0) */

    /* fragment 619: Unknown */
    /* unmatched fragment 619 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b98:	b8460004 	swr	a2,4(v0) */

    /* fragment 620: Unknown */
    /* unmatched fragment 620 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2b9c:	a845000b 	swl	a1,11(v0) */

    /* fragment 621: Unknown */
    /* unmatched fragment 621 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2ba0:	b8450008 	swr	a1,8(v0) */

    /* fragment 622: Arithmetic */
    v1 = v1 + 16;

    /* fragment 623: Unknown */
    /* unmatched fragment 623 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2ba8:	a844000f 	swl	a0,15(v0) */

    /* fragment 624: Unknown */
    /* unmatched fragment 624 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2bac:	b844000c 	swr	a0,12(v0) */

    /* fragment 625: Branch */
    v0 = v0 + 16;
    if (v1 != t5) { goto on_encoder_group_data_update0x1cc8; }

    /* fragment 626: Unknown */
    /* unmatched fragment 626 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2bb8:	88640003 	lwl	a0,3(v1) */

    /* fragment 627: Unknown */
    /* unmatched fragment 627 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2bbc:	88650007 	lwl	a1,7(v1) */

    /* fragment 628: Unknown */
    /* unmatched fragment 628 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2bc0:	98640000 	lwr	a0,0(v1) */

    /* fragment 629: Unknown */
    /* unmatched fragment 629 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2bc4:	98650004 	lwr	a1,4(v1) */

    /* fragment 630: Unknown */
    /* unmatched fragment 630 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2bc8:	a8440003 	swl	a0,3(v0) */

    /* fragment 631: Unknown */
    /* unmatched fragment 631 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2bcc:	b8440000 	swr	a0,0(v0) */

    /* fragment 632: Unknown */
    /* unmatched fragment 632 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2bd0:	a8450007 	swl	a1,7(v0) */

    /* fragment 633: Unknown */
    /* unmatched fragment 633 (Unknown): no deterministic matcher for Unknown */
    /* asm: f2bd4:	b8450004 	swr	a1,4(v0) */

    /* fragment 634: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5780);

    /* fragment 635: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x2390; }

on_encoder_group_data_update0x1d40:
    /* fragment 636: CallSetup */
    local_1d8 = t4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_encode)(*(uint32_t *)((char *)(s6) + 3528), local_1f4); /* jalr target resolved by relocation */

    /* fragment 637: StackAccess */
    gp = local_38;

    /* fragment 638: Branch */
    t4 = local_1d8;
    if (v0 < 0) { goto on_encoder_group_data_update0x2568; }

    /* fragment 639: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 4800);

    /* fragment 640: Branch */
    int _bc_v0_640 = v0 <= 0;
    v0 = v0 - 1;
    if (_bc_v0_640) { goto on_encoder_group_data_update0x1d70; }

    /* fragment 641: MemoryAccess */
    *(uint32_t *)((char *)s6 + 4800) = v0;

on_encoder_group_data_update0x1d70:
    /* fragment 642: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 4816);

    /* fragment 643: Branch */
    s5 = local_1d4;
    if (v0 == 0) { goto on_encoder_group_data_update0x1dc4; }

    /* fragment 644: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (t4 == 0) { goto on_encoder_group_data_update0x1dc8; }

    /* fragment 645: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 646: Arithmetic */
    s4 = 0;

on_encoder_group_data_update0x1d8c:
    /* fragment 647: MemoryAccess */
    a2 = *(uint32_t *)((char *)s5 + 0);

    /* fragment 648: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27344);
    if (a2 == 0) { goto on_encoder_group_data_update0x1db4; }

    /* fragment 649: CallSetup */
    /* unmatched fragment 649 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f2c3c:	8ec412d0 	lw	a0,4816(s6) */
    /* asm: f2c40:	afac01d8 	sw	t4,472(sp) */
    /* asm: f2c44:	24850058 	addiu	a1,a0,88 */
    /* asm: f2c48:	0320f809 	jalr	t9 */
    /* asm: f2c4c:	24840040 	addiu	a0,a0,64 */

    /* fragment 650: StackAccess */
    gp = local_38;
    t4 = local_1d8;

on_encoder_group_data_update0x1db4:
    /* fragment 651: Arithmetic */
    s4 = s4 + 1;

    /* fragment 652: Branch */
    s5 = s5 + 4;
    if (s4 != t4) { goto on_encoder_group_data_update0x1d8c; }

    /* fragment 653: Epilogue */
    /* function epilogue: restore registers and return */

on_encoder_group_data_update0x1dc4:
    /* fragment 654: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31428);

on_encoder_group_data_update0x1dc8:
    /* fragment 655: CallSetup */
    /* unmatched fragment 655 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f2c6c:	0320f809 	jalr	t9 */
    /* asm: f2c70:	02a02025 	move	a0,s5 */

    /* fragment 656: CallSetup */
    /* unmatched fragment 656 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f2c74:	8fa201e0 	lw	v0,480(sp) */
    /* asm: f2c78:	8fbc0038 	lw	gp,56(sp) */
    /* asm: f2c7c:	27a501c0 	addiu	a1,sp,448 */
    /* asm: f2c80:	8c540004 	lw	s4,4(v0) */
    /* asm: f2c84:	8ec20dd4 	lw	v0,3540(s6) */
    /* asm: f2c88:	8f998690 	lw	t9,-31088(gp) */
    /* asm: f2c8c:	268400fc 	addiu	a0,s4,252 */
    /* asm: f2c90:	0320f809 	jalr	t9 */
    /* asm: f2c94:	aec212b8 	sw	v0,4792(s6) */

    /* fragment 657: CallSetup */
    /* unmatched fragment 657 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f2c98:	8fbc0038 	lw	gp,56(sp) */
    /* asm: f2c9c:	8fa501d0 	lw	a1,464(sp) */
    /* asm: f2ca0:	8f998690 	lw	t9,-31088(gp) */
    /* asm: f2ca4:	0320f809 	jalr	t9 */
    /* asm: f2ca8:	268400ec 	addiu	a0,s4,236 */

    /* fragment 658: StackAccess */
    gp = local_38;
    a0 = local_40;

    /* fragment 659: Branch */
    v1 = local_1c0;
    goto on_encoder_group_data_update0x908;

on_encoder_group_data_update0x1e18:
    /* fragment 660: CallSetup */
    s5 = -1;
    s1 = s1 + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 661: CallSetup */
    gp = local_38;
    local_20 = *(uint32_t *)((char *)(s6) + 8);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 24668;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30500;
    local_14 = 1952;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 662: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x1e84:
    /* fragment 663: CallSetup */
    local_1d0 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)malloc)((((*(uint32_t *)((char *)(s0) + 12)) << 3) - ((*(uint32_t *)((char *)(s0) + 12)) << 1) + ((s5 << 2) + s5) + 2592) << 1, a1); /* jalr target resolved by relocation */

    /* fragment 664: StackAccess */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 600) = v0;

    /* fragment 665: Branch */
    a1 = local_1d0;
    if (v0 != 0) { goto on_encoder_group_data_update0x988; }

    /* fragment 666: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 667: CallSetup */
    gp = local_38;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 668: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 669: CallSetup */
    gp = local_38;
    local_20 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 + 24028;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 + 30520;
    local_18 = v0;
    v0 = 2084;

on_encoder_group_data_update0x1f24:
    /* fragment 670: CallSetup */
    local_14 = v0;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 671: Branch */
    v0 = -1;
    goto on_encoder_group_data_update0x2d4;

on_encoder_group_data_update0x1f54:
    /* fragment 672: CallSetup */
    local_1d0 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)malloc)(248, a1); /* jalr target resolved by relocation */

    /* fragment 673: StackAccess */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 592) = v0;

    /* fragment 674: Branch */
    a1 = local_1d0;
    if (v0 != 0) { goto on_encoder_group_data_update0x97c; }

    /* fragment 675: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 676: CallSetup */
    gp = local_38;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 677: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 678: StackAccess */
    gp = local_38;
    local_20 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v0 = v0 + 23996;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 + 30520;
    local_18 = v0;

    /* fragment 679: Branch */
    v0 = 2076;
    goto on_encoder_group_data_update0x1f24;

on_encoder_group_data_update0x1fcc:
    /* fragment 680: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s5); /* jalr target resolved by relocation */

    /* fragment 681: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 5544) = ((*(uint32_t *)((char *)(s6) + 5544)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s5); /* jalr target resolved by relocation */

    /* fragment 682: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 683: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 0);
    gp = local_38;
    a2 = 2;
    local_24 = v1;
    v1 = local_1e0;
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = *(uint32_t *)((char *)v1 + 4);
    a3 = a3 - 368;
    a1 = v0;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = 2;
    v1 = v1 + 24388;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30284;
    local_18 = v1;
    v1 = 1711;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 284;

    /* fragment 684: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 685: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x1910;

on_encoder_group_data_update0x206c:
    /* fragment 686: Branch */
    *(uint8_t *)((char *)s6 + 4150) = 0;
    goto on_encoder_group_data_update0x1c3c;

on_encoder_group_data_update0x2074:
    /* fragment 687: MemoryAccess */
    *(uint8_t *)((char *)s6 + 4149) = 0;
    *(uint32_t *)((char *)s6 + 4152) = 0;

    /* fragment 688: Branch */
    *(uint32_t *)((char *)s6 + 4144) = 0;
    goto on_encoder_group_data_update0x1c28;

on_encoder_group_data_update0x2084:
    /* fragment 689: Branch */
    *(uint8_t *)((char *)s6 + 4129) = 0;
    goto on_encoder_group_data_update0x1ba0;

on_encoder_group_data_update0x208c:
    /* fragment 690: MemoryAccess */
    *(uint32_t *)((char *)s6 + 4140) = 0;
    *(uint32_t *)((char *)s6 + 4136) = 0;

    /* fragment 691: Branch */
    *(uint8_t *)((char *)s6 + 4130) = 0;
    goto on_encoder_group_data_update0x1b84;

on_encoder_group_data_update0x209c:
    /* fragment 692: MemoryAccess */
    s5 = *(uint32_t *)((char *)s6 + 4800);

    /* fragment 693: Branch */
    v0 = *(uint32_t *)((char *)(s6) + 592);
    if (s5 <= 0) { goto on_encoder_group_data_update0x20b8; }

    /* fragment 694: Branch */
    if (v0 == 0) { goto on_encoder_group_data_update0x20f4; }

on_encoder_group_data_update0x20b0:
    /* fragment 695: MemoryAccess */
    *(uint32_t *)((char *)s6 + 4800) = 0;
    *(uint32_t *)((char *)s6 + 4804) = 0;

on_encoder_group_data_update0x20b8:
    /* fragment 696: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x14fc; }

    /* fragment 697: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 600);

    /* fragment 698: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x14fc; }

    /* fragment 699: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 604);

    /* fragment 700: Branch */
    if (v0 != 0) { goto on_encoder_group_data_update0x14fc; }

    /* fragment 701: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5644);

    /* fragment 702: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30464);
    if (v0 != 0) { goto on_encoder_group_data_update0x14fc; }

    /* fragment 703: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByVaddr)(*(uint32_t *)((char *)(s4) + 28)); /* jalr target resolved by relocation */

    /* fragment 704: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x14fc;

on_encoder_group_data_update0x20f4:
    /* fragment 705: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 600);

    /* fragment 706: Branch */
    if (v1 != 0) { goto on_encoder_group_data_update0x20b0; }

    /* fragment 707: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 604);

    /* fragment 708: Branch */
    int _bc_v1_708 = v1 != 0;
    v1 = 1;
    if (_bc_v1_708) { goto on_encoder_group_data_update0x20b0; }

    /* fragment 709: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 136);

    /* fragment 710: Branch */
    if (a0 != v1) { goto on_encoder_group_data_update0x20b0; }

on_encoder_group_data_update0x2118:
    /* fragment 711: CallSetup */
    s5 = s5 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByVaddr)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 4804)) + 28)); /* jalr target resolved by relocation */

    /* fragment 712: Branch */
    gp = local_38;
    if (s5 != 0) { goto on_encoder_group_data_update0x2118; }

    /* fragment 713: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 592);
    *(uint32_t *)((char *)s6 + 4800) = 0;

    /* fragment 714: Branch */
    *(uint32_t *)((char *)s6 + 4804) = 0;
    goto on_encoder_group_data_update0x20b8;

on_encoder_group_data_update0x2144:
    /* fragment 715: CallSetup */
    *(uint8_t *)((char *)s6 + 5648) = v0;
    *(uint32_t *)((char *)s6 + 4988) = (*(uint32_t *)((char *)(s4) + 32));
    *(uint32_t *)((char *)s6 + 4992) = ((*(uint32_t *)((char *)(s4) + 32)) | 16777216);
    s5 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s6 + 5276); /* jalr target resolved by relocation */

    /* fragment 716: Arithmetic */
    s1 = s1 + s5;

    /* fragment 717: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x2178:
    /* fragment 718: CallSetup */
    /* unmatched fragment 718 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f301c:	8f998680 	lw	t9,-31104(gp) */
    /* asm: f3020:	0320f809 	jalr	t9 */
    /* asm: f3024:	00000000 	nop */

    /* fragment 719: CallSetup */
    v1 = *(uint32_t *)((char *)s6 + 0);
    gp = local_38;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24460;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30284;
    local_18 = v1;
    v1 = 1867;

on_encoder_group_data_update0x21b0:
    /* fragment 720: CallSetup */
    /* unmatched fragment 720 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f3054:	afa30014 	sw	v1,20(sp) */
    /* asm: f3058:	8f838034 	lw	v1,-32716(gp) */
    /* asm: f305c:	8f878034 	lw	a3,-32716(gp) */
    /* asm: f3060:	24060002 	li	a2,2 */
    /* asm: f3064:	2463fee4 	addiu	v1,v1,-284 */
    /* asm: f3068:	afa30010 	sw	v1,16(sp) */
    /* asm: f306c:	24e7fe90 	addiu	a3,a3,-368 */
    /* asm: f3070:	00402825 	move	a1,v0 */
    /* asm: f3074:	0320f809 	jalr	t9 */
    /* asm: f3078:	24040006 	li	a0,6 */

    /* fragment 721: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x898;

on_encoder_group_data_update0x21e0:
    /* fragment 722: Unknown */
    /* unmatched fragment 722 (Unknown): no deterministic matcher for Unknown */
    /* asm: f3084:	c6c00050 	lwc1	$f0,80(s6) */

    /* fragment 723: Branch */
    goto on_encoder_group_data_update0x1bd8;

on_encoder_group_data_update0x21ec:
    /* fragment 724: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 725: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 5568);
    gp = local_38;
    a2 = 2;
    local_2c = v1;
    v1 = *(uint32_t *)((char *)s6 + 24);
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_28 = v1;
    v1 = *(uint32_t *)((char *)s6 + 20);
    a3 = a3 - 368;
    a1 = v0;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)s6 + 0);
    a0 = 3;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 14484;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30340;
    local_18 = v1;
    v1 = 1504;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 284;

    /* fragment 726: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 727: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x106c;

on_encoder_group_data_update0x226c:
    /* fragment 728: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(s6 + 556, s5, -1); /* jalr target resolved by relocation */

    /* fragment 729: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s6 + 336); /* jalr target resolved by relocation */

    /* fragment 730: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(local_1d0); /* jalr target resolved by relocation */

    /* fragment 731: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 288);
    v1 = *(uint32_t *)((char *)s6 + 280);
    a3 = *(uint32_t *)((char *)s6 + 292);
    t3 = *(uint32_t *)((char *)s6 + 284);
    a1 = v0 + 1;
    a2 = v1 + 1;
    v0 = a1 < v0;
    v0 = v0 + a3;
    v1 = a2 < v1;
    a0 = *(uint32_t *)((char *)s6 + 4916);
    gp = local_38;
    v1 = v1 + t3;
    *(uint32_t *)((char *)s6 + 292) = v0;
    v0 = 1;
    *(uint32_t *)((char *)s6 + 280) = a2;
    *(uint32_t *)((char *)s6 + 284) = v1;
    *(uint32_t *)((char *)s6 + 288) = a1;
    *(uint32_t *)((char *)s6 + 212) = v0;
    v0 = *(uint8_t *)((char *)a0 + 85);

    /* fragment 732: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31900);
    if (v0 == 0) { goto on_encoder_group_data_update0x3228; }

    /* fragment 733: Unknown */
    /* unmatched fragment 733 (Unknown): no deterministic matcher for Unknown */
    /* asm: f3198:	7c021c20 	seb	v1,v0 */

    /* fragment 734: Arithmetic */
    v1 = v1 < 5;

    /* fragment 735: Branch */
    v0 = v0 - 5;
    if (v1 == 0) { goto on_encoder_group_data_update0x2ad0; }

    /* fragment 736: CallSetup */
    *(uint8_t *)((char *)a0 + 85) = 0;

on_encoder_group_data_update0x2308:
    /* fragment 737: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(local_1d0); /* jalr target resolved by relocation */

    /* fragment 738: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 739: MemoryAccess */
    v1 = *(uint32_t *)((char *)s5 + 12);
    gp = local_38;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)s6 + 0);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 14680;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30340;
    local_18 = v1;
    v1 = 1534;

on_encoder_group_data_update0x2358:
    /* fragment 740: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    s5 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 741: Arithmetic */
    s1 = s1 + s5;

    /* fragment 742: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x2390:
    /* fragment 743: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 5776);
    v0 = *(uint32_t *)((char *)s4 + 240);

    /* fragment 744: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27944);
    if (v1 == v0) { goto on_encoder_group_data_update0x1d40; }

    /* fragment 745: CallSetup */
    /* unmatched fragment 745 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f3244:	8ec40000 	lw	a0,0(s6) */
    /* asm: f3248:	8fa501d0 	lw	a1,464(sp) */
    /* asm: f324c:	0320f809 	jalr	t9 */
    /* asm: f3250:	afac01d8 	sw	t4,472(sp) */

    /* fragment 746: StackAccess */
    gp = local_38;

    /* fragment 747: Branch */
    t4 = local_1d8;
    if (v0 != 0) { goto on_encoder_group_data_update0x2b84; }

    /* fragment 748: Arithmetic */
    v0 = 1;

    /* fragment 749: StackAccess */
    local_54 = v0;
    a0 = *(uint32_t *)((char *)s4 + 240);
    v1 = a0 < 6;

    /* fragment 750: Branch */
    int _bc_v1_750 = v1 == 0;
    v1 = -1;
    if (_bc_v1_750) { goto on_encoder_group_data_update0x2454; }

    /* fragment 751: Arithmetic */
    v0 = 1;
    v1 = v0 << a0;
    v1 = v1 & 42;
    v1 = v1 < 1;

    /* fragment 752: StackAccess */
    local_56 = v1;
    local_57 = v0;
    a1 = *(uint32_t *)((char *)s6 + 5776);
    v1 = -1;

    /* fragment 753: Branch */
    if (a1 != v1) { goto on_encoder_group_data_update0x2408; }

    /* fragment 754: StackAccess */
    local_58 = v0;
    local_59 = v0;
    v0 = 1;

on_encoder_group_data_update0x2408:
    /* fragment 755: Arithmetic */
    v0 = v0 << a0;
    a0 = v0 & 3;

    /* fragment 756: Branch */
    v1 = 5;
    if (a0 != 0) { goto on_encoder_group_data_update0x2424; }

    /* fragment 757: Arithmetic */
    v0 = v0 & 48;

    /* fragment 758: Branch */
    v1 = 9;
    if (v0 == 0) { goto on_encoder_group_data_update0x2470; }

on_encoder_group_data_update0x2424:
    /* fragment 759: CallSetup */
    /* unmatched fragment 759 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f32c8:	a3a3005a 	sb	v1,90(sp) */
    /* asm: f32cc:	8f9990a4 	lw	t9,-28508(gp) */
    /* asm: f32d0:	8ec40000 	lw	a0,0(s6) */
    /* asm: f32d4:	8fa501d0 	lw	a1,464(sp) */
    /* asm: f32d8:	0320f809 	jalr	t9 */
    /* asm: f32dc:	afac01d8 	sw	t4,472(sp) */

    /* fragment 760: StackAccess */
    gp = local_38;

    /* fragment 761: Branch */
    t4 = local_1d8;
    if (v0 != 0) { goto on_encoder_group_data_update0x2db4; }

    /* fragment 762: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 240);

    /* fragment 763: Branch */
    *(uint32_t *)((char *)s6 + 5776) = v0;
    goto on_encoder_group_data_update0x1d40;

on_encoder_group_data_update0x2454:
    /* fragment 764: StackAccess */
    local_56 = v0;
    local_57 = v0;
    a0 = *(uint32_t *)((char *)s6 + 5776);

    /* fragment 765: Branch */
    if (a0 != v1) { goto on_encoder_group_data_update0x2470; }

    /* fragment 766: StackAccess */
    local_58 = v0;
    local_59 = v0;

on_encoder_group_data_update0x2470:
    /* fragment 767: Branch */
    v1 = 1;
    goto on_encoder_group_data_update0x2424;

on_encoder_group_data_update0x2478:
    /* fragment 768: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 769: StackAccess */
    gp = local_38;
    a0 = *(uint32_t *)((char *)s6 + 5548);
    *(uint32_t *)((char *)s6 + 5552) = v0;

    /* fragment 770: Branch */
    *(uint32_t *)((char *)s6 + 5556) = v1;
    goto on_encoder_group_data_update0x1994;

on_encoder_group_data_update0x2494:
    /* fragment 771: CallSetup */
    /* unmatched fragment 771 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f3338:	8f998680 	lw	t9,-31104(gp) */
    /* asm: f333c:	0320f809 	jalr	t9 */
    /* asm: f3340:	00000000 	nop */

    /* fragment 772: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 0);
    gp = local_38;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24508;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30284;
    local_18 = v1;

    /* fragment 773: Branch */
    v1 = 1878;
    goto on_encoder_group_data_update0x21b0;

on_encoder_group_data_update0x24d0:
    /* fragment 774: CallSetup */
    v0 = (uintptr_t)encoder_get_fps_mask(a0);

    /* fragment 775: Branch */
    gp = local_38;
    if (v0 > 0) { goto on_encoder_group_data_update0x14d4; }

    /* fragment 776: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 777: StackAccess */
    v1 = local_1e0;
    gp = local_38;
    v1 = *(uint32_t *)((char *)v1 + 4);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 24100;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30472;
    local_18 = v1;

    /* fragment 778: Branch */
    v1 = 876;
    goto on_encoder_group_data_update0x1348;

on_encoder_group_data_update0x2520:
    /* fragment 779: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 780: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x2bc;

on_encoder_group_data_update0x2534:
    /* fragment 781: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_video_vbm_malloc)(*(uint32_t *)((char *)(s6) + 0), (int32_t)((s4 * a1) << 1) + (s4 * a1) >> 1, 256); /* jalr target resolved by relocation */

    /* fragment 782: StackAccess */
    gp = local_38;

    /* fragment 783: Branch */
    int _bc_v0_783 = v0 == 0;
    *(uint32_t *)((char *)s6 + 604) = v0;
    if (_bc_v0_783) { goto on_encoder_group_data_update0x2fc8; }

    /* fragment 784: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29524);

    /* fragment 785: Branch */
    *(uint32_t *)((char *)s6 + 608) = v0;
    goto on_encoder_group_data_update0x9a0;

on_encoder_group_data_update0x2568:
    /* fragment 786: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 4816);

    /* fragment 787: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v0 == 0) { goto on_encoder_group_data_update0x25c8; }

    /* fragment 788: Branch */
    v1 = local_1e8;
    if (t4 == 0) { goto on_encoder_group_data_update0x25c8; }

    /* fragment 789: Arithmetic */
    v0 = 0;

on_encoder_group_data_update0x2580:
    /* fragment 790: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 791: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27344);
    if (a2 == 0) { goto on_encoder_group_data_update0x25b8; }

    /* fragment 792: CallSetup */
    /* unmatched fragment 792 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f3430:	8ec412d0 	lw	a0,4816(s6) */
    /* asm: f3434:	afa301ec 	sw	v1,492(sp) */
    /* asm: f3438:	afa201e8 	sw	v0,488(sp) */
    /* asm: f343c:	afac01d8 	sw	t4,472(sp) */
    /* asm: f3440:	24850058 	addiu	a1,a0,88 */
    /* asm: f3444:	0320f809 	jalr	t9 */
    /* asm: f3448:	24840040 	addiu	a0,a0,64 */

    /* fragment 793: StackAccess */
    gp = local_38;
    v1 = local_1ec;
    v0 = local_1e8;
    t4 = local_1d8;

on_encoder_group_data_update0x25b8:
    /* fragment 794: Arithmetic */
    v0 = v0 + 1;

    /* fragment 795: Branch */
    v1 = v1 + 4;
    if (t4 != v0) { goto on_encoder_group_data_update0x2580; }

    /* fragment 796: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31428);

on_encoder_group_data_update0x25c8:
    /* fragment 797: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(local_1d4); /* jalr target resolved by relocation */

    /* fragment 798: MemoryAccess */
    a1 = *(uint32_t *)((char *)s6 + 296);
    t0 = *(uint32_t *)((char *)s6 + 300);
    a0 = *(uint32_t *)((char *)s6 + 272);
    t6 = a1 + 1;
    v1 = *(uint32_t *)((char *)s6 + 280);
    v0 = *(uint32_t *)((char *)s6 + 288);
    a2 = local_1e0;
    gp = local_38;
    a1 = t6 < a1;
    t8 = *(uint32_t *)((char *)s6 + 276);
    t7 = *(uint32_t *)((char *)s6 + 284);
    a1 = a1 + t0;
    t0 = *(uint32_t *)((char *)s6 + 292);
    a2 = *(uint32_t *)((char *)a2 + 4);
    t5 = a0 + 1;
    t4 = v1 + 1;
    a3 = v0 + 1;
    a0 = t5 < a0;
    v1 = t4 < v1;
    v0 = a3 < v0;
    t9 = *(uint32_t *)((char *)gp + -31088);
    a0 = a0 + t8;
    v1 = v1 + t7;
    v0 = v0 + t0;
    *(uint32_t *)((char *)s6 + 296) = t6;
    *(uint32_t *)((char *)s6 + 272) = t5;
    *(uint32_t *)((char *)s6 + 280) = t4;
    *(uint32_t *)((char *)s6 + 288) = a3;
    *(uint32_t *)((char *)s6 + 284) = v1;
    *(uint32_t *)((char *)s6 + 300) = a1;

    /* fragment 799: CallSetup */
    *(uint32_t *)((char *)s6 + 276) = a0;
    local_1d8 = a2;
    *(uint32_t *)((char *)s6 + 292) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(a2 + 252, &local_1c0, a2); /* jalr target resolved by relocation */

    /* fragment 800: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(local_1d8 + 236, local_1d0, local_1d8); /* jalr target resolved by relocation */

    /* fragment 801: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 196) = (16 - local_1c0);
    *(uint32_t *)((char *)s6 + 212) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(local_1d4); /* jalr target resolved by relocation */

    /* fragment 802: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(s6 + 556, local_1e4, -1); /* jalr target resolved by relocation */

    /* fragment 803: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s6 + 336); /* jalr target resolved by relocation */

    /* fragment 804: StackAccess */
    gp = local_38;
    v1 = local_1dc;
    v0 = 2158690304;
    v0 = v0 | 43947;

    /* fragment 805: Branch */
    if (v1 == v0) { goto on_encoder_group_data_update0x17d0; }

    /* fragment 806: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 5296);

    /* fragment 807: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto on_encoder_group_data_update0x1788; }

    /* fragment 808: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 809: MemoryAccess */
    a0 = *(uint32_t *)((char *)s5 + 0);
    v1 = *(uint32_t *)((char *)s4 + 40);
    gp = local_38;
    a3 = *(uint32_t *)((char *)a0 + 40);
    a1 = *(uint32_t *)((char *)s4 + 44);
    a2 = *(uint32_t *)((char *)a0 + 44);
    t4 = v1 - a3;
    t5 = v1 < t4;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_28 = a3;
    a3 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 24556;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = a1 - a2;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 30472;
    local_18 = v1;
    v1 = 1201;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = a0 - t5;
    local_34 = a0;
    v1 = v1 - 284;
    local_2c = a2;
    local_24 = a1;
    local_30 = t4;
    local_10 = v1;
    a3 = a3 - 368;

    /* fragment 810: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2); /* jalr target resolved by relocation */

    /* fragment 811: MemoryAccess */
    t9 = *(uint32_t *)((char *)s5 + 8);

    /* fragment 812: Branch */
    gp = local_38;
    if (t9 == 0) { goto on_encoder_group_data_update0x27a4; }

    /* fragment 813: CallSetup */
    /* unmatched fragment 813 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: f3638:	8ea50004 	lw	a1,4(s5) */
    /* asm: f363c:	0320f809 	jalr	t9 */
    /* asm: f3640:	8ea40000 	lw	a0,0(s5) */

    /* fragment 814: CallSetup */
    gp = local_38;

on_encoder_group_data_update0x27a4:
    /* fragment 815: CallSetup */
    *(uint8_t *)((char *)s5 + 0) = 0;
    *(uint8_t *)((char *)s5 + 1) = 0;
    *(uint8_t *)((char *)s5 + 2) = 0;
    *(uint8_t *)((char *)s5 + 3) = 0;
    *(uint8_t *)((char *)s5 + 4) = 0;
    *(uint8_t *)((char *)s5 + 5) = 0;
    *(uint8_t *)((char *)s5 + 6) = 0;
    *(uint8_t *)((char *)s5 + 7) = 0;
    *(uint8_t *)((char *)s5 + 8) = 0;
    *(uint8_t *)((char *)s5 + 9) = 0;
    *(uint8_t *)((char *)s5 + 10) = 0;
    *(uint8_t *)((char *)s5 + 11) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_imp_video_push_queue_tail)(*(uint32_t *)((char *)(s6) + 5352), (*(uint32_t *)((char *)(s6) + 5352)) + 24, local_1c8); /* jalr target resolved by relocation */

    /* fragment 816: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s6 + 5304); /* jalr target resolved by relocation */

    /* fragment 817: StackAccess */
    gp = local_38;

    /* fragment 818: Branch */
    *(uint32_t *)((char *)s6 + 5300) = 0;
    goto on_encoder_group_data_update0x1788;

on_encoder_group_data_update0x2808:
    /* fragment 819: CallSetup */
    local_1d4 = v0;
    local_1d8 = t4;
    *(uint32_t *)((char *)s6 + 3548) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(v0); /* jalr target resolved by relocation */

    /* fragment 820: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 332) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(local_1d4); /* jalr target resolved by relocation */

    /* fragment 821: StackAccess */
    gp = local_38;

    /* fragment 822: Branch */
    t4 = local_1d8;
    goto on_encoder_group_data_update0x1b60;

on_encoder_group_data_update0x2844:
    /* fragment 823: Unknown */
    /* unmatched fragment 823 (Unknown): no deterministic matcher for Unknown */
    /* asm: f36e8:	46020001 	sub.s	$f0,$f0,$f2 */

    /* fragment 824: Arithmetic */
    v1 = 2147483648;

    /* fragment 825: Unknown */
    /* unmatched fragment 825 (Unknown): no deterministic matcher for Unknown */
    /* asm: f36f0:	4600000d 	trunc.w.s	$f0,$f0 */

    /* fragment 826: Unknown */
    /* unmatched fragment 826 (Unknown): no deterministic matcher for Unknown */
    /* asm: f36f4:	44020000 	mfc1	v0,$f0 */

    /* fragment 827: Branch */
    v0 = v0 | v1;
    goto on_encoder_group_data_update0x1c24;

on_encoder_group_data_update0x285c:
    /* fragment 828: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 829: CallSetup */
    s5 = -1;
    s1 = s1 + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s4); /* jalr target resolved by relocation */

    /* fragment 830: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 5544) = ((*(uint32_t *)((char *)(s6) + 5544)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 831: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 832: CallSetup */
    gp = local_38;
    local_20 = *(uint32_t *)((char *)(s6) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 14404;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30340;
    local_14 = 1470;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(2, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 833: Branch */
    gp = local_38;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x28f8:
    /* fragment 834: Arithmetic */
    v0 = -16;
    v1 = v1 + 15;
    a0 = a0 + 15;
    a0 = a0 & v0;
    v0 = v1 & v0;
    v0 = a0 * v0;

    /* fragment 835: MemoryAccess */
    v1 = *(uint32_t *)((char *)s5 + 0);
    v1 = *(uint32_t *)((char *)v1 + 28);
    *(uint32_t *)((char *)s6 + 3740) = v1;
    v1 = v1 + v0;
    *(uint32_t *)((char *)s6 + 3744) = v1;
    v1 = local_1c8;

    /* fragment 836: Branch */
    *(uint32_t *)((char *)s6 + 3788) = v1;
    goto on_encoder_group_data_update0x1a08;

on_encoder_group_data_update0x2930:
    /* fragment 837: Arithmetic */
    v0 = 3;

    /* fragment 838: MemoryAccess */
    *(uint8_t *)((char *)s6 + 5648) = v0;
    v0 = 2147483648;
    *(uint32_t *)((char *)s6 + 3632) = v0;
    v0 = 2164260864;
    *(uint32_t *)((char *)s6 + 3636) = v0;
    v1 = -1;
    v0 = -1;
    *(uint32_t *)((char *)s6 + 3652) = 0;
    *(uint32_t *)((char *)s6 + 3568) = v0;

    /* fragment 839: Branch */
    *(uint32_t *)((char *)s6 + 3572) = v1;
    goto on_encoder_group_data_update0x1a2c;

on_encoder_group_data_update0x2960:
    /* fragment 840: Arithmetic */
    s4 = s6 + 384;

    /* fragment 841: Branch */
    a0 = s4;
    goto on_encoder_group_data_update0x13c0;

on_encoder_group_data_update0x296c:
    /* fragment 842: Branch */
    if (a1 != 0) { goto on_encoder_group_data_update0x297c; }

    /* fragment 843: Branch */
    if (a0 != 0) { goto on_encoder_group_data_update0x10f8; }

on_encoder_group_data_update0x297c:
    /* fragment 844: MemoryAccess */
    *(uint32_t *)((char *)s6 + 5624) = v0;

    /* fragment 845: Branch */
    *(uint32_t *)((char *)s6 + 5628) = v1;
    goto on_encoder_group_data_update0x1164;

on_encoder_group_data_update0x2988:
    /* fragment 846: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(s6 + 556, s5, -1); /* jalr target resolved by relocation */

    /* fragment 847: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s6 + 336); /* jalr target resolved by relocation */

    /* fragment 848: CallSetup */
    gp = local_38;
    s4 = local_1d0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s4); /* jalr target resolved by relocation */

    /* fragment 849: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 292) = (((*(uint32_t *)((char *)(s6) + 288)) + 1) < (*(uint32_t *)((char *)(s6) + 288)) + (*(uint32_t *)((char *)(s6) + 292)));
    *(uint32_t *)((char *)s6 + 284) = (((*(uint32_t *)((char *)(s6) + 280)) + 1) < (*(uint32_t *)((char *)(s6) + 280)) + (*(uint32_t *)((char *)(s6) + 284)));
    *(uint32_t *)((char *)s6 + 280) = ((*(uint32_t *)((char *)(s6) + 280)) + 1);
    *(uint32_t *)((char *)s6 + 288) = ((*(uint32_t *)((char *)(s6) + 288)) + 1);
    *(uint32_t *)((char *)s6 + 212) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4, (*(uint32_t *)((char *)(s6) + 288)) + 1, (*(uint32_t *)((char *)(s6) + 280)) + 1, *(uint32_t *)((char *)(s6) + 284)); /* jalr target resolved by relocation */

    /* fragment 850: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 851: MemoryAccess */
    v1 = *(uint32_t *)((char *)s5 + 12);
    gp = local_38;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)s6 + 0);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 24636;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30340;
    local_18 = v1;

    /* fragment 852: Branch */
    v1 = 1514;
    goto on_encoder_group_data_update0x2358;

on_encoder_group_data_update0x2a54:
    /* fragment 853: MemoryAccess */
    *(uint8_t *)((char *)s6 + 5648) = v0;
    v1 = *(uint32_t *)((char *)s4 + 32);
    v0 = 16777216;
    v0 = v1 | v0;
    *(uint32_t *)((char *)s6 + 3632) = v1;

    /* fragment 854: Branch */
    *(uint32_t *)((char *)s6 + 3636) = v0;
    goto on_encoder_group_data_update0x1a18;

on_encoder_group_data_update0x2a70:
    /* fragment 855: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 856: CallSetup */
    gp = local_38;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 23964;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30520;
    local_14 = 2069;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 857: Branch */
    v0 = -1;
    goto on_encoder_group_data_update0x2d4;

on_encoder_group_data_update0x2ad0:
    /* fragment 858: Branch */
    *(uint8_t *)((char *)a0 + 85) = v0;
    goto on_encoder_group_data_update0x2308;

on_encoder_group_data_update0x2ad8:
    /* fragment 859: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 592);

    /* fragment 860: Branch */
    if (v0 == 0) { goto on_encoder_group_data_update0x2d64; }

    /* fragment 861: Arithmetic */
    s5 = -1;

    /* fragment 862: MemoryAccess */
    *(uint32_t *)((char *)s6 + 2648) = 0;
    *(uint32_t *)((char *)s6 + 2652) = 0;

    /* fragment 863: Branch */
    s1 = s1 + s5;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x2af8:
    /* fragment 864: Arithmetic */
    v0 = (uintptr_t)&local_40;
    t4 = 0;

    /* fragment 865: Branch */
    local_1d0 = v0;
    goto on_encoder_group_data_update0x1b4c;

on_encoder_group_data_update0x2b08:
    /* fragment 866: CallSetup */
    *(uint32_t *)((char *)s6 + 5544) = ((*(uint32_t *)((char *)(s6) + 5544)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 867: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 0);
    gp = local_38;
    a2 = 2;
    local_24 = v1;
    v1 = local_1e0;
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = *(uint32_t *)((char *)v1 + 4);
    a3 = a3 - 368;
    a1 = v0;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = 2;
    v1 = v1 + 24388;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30472;
    local_18 = v1;
    v1 = 985;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 284;

    /* fragment 868: Call */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

encoder_get_fps_mask:
    ;
get_empty_framestream_noblock:
    ;
mark_filled_framestream_isra_8:
    ;
on_encoder_group_data_update0x2b84:
    ;
on_encoder_group_data_update0x2bf0:
    ;
on_encoder_group_data_update0x2c3c:
    ;
on_encoder_group_data_update0x2c58:
    ;
on_encoder_group_data_update0x2c70:
    ;
on_encoder_group_data_update0x2c78:
    ;
on_encoder_group_data_update0x2d40:
    ;
on_encoder_group_data_update0x2d64:
    ;
on_encoder_group_data_update0x2db4:
    ;
on_encoder_group_data_update0x2df0:
    ;
on_encoder_group_data_update0x2e50:
    ;
on_encoder_group_data_update0x2e98:
    ;
on_encoder_group_data_update0x2fbc:
    ;
on_encoder_group_data_update0x2fc8:
    ;
on_encoder_group_data_update0x30d8:
    ;
on_encoder_group_data_update0x3164:
    ;
on_encoder_group_data_update0x31a0:
    ;
on_encoder_group_data_update0x31f0:
    ;
on_encoder_group_data_update0x3228:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
