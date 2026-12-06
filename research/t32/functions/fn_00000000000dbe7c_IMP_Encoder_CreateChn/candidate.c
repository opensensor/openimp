
int64_t IMP_Encoder_CreateChn(uint32_t a0, uintptr_t a1)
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
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_198 = 0;
    uint32_t local_1a0 = 0;
    uint32_t local_1a4 = 0;
    uint32_t local_1a8 = 0;
    uint32_t local_1ac = 0;
    uint32_t local_1b0 = 0;
    uint32_t local_1b4 = 0;
    uint32_t local_1bc = 0;
    uint32_t local_1c0 = 0;
    uint32_t local_1c4 = 0;
    uint32_t local_1d4 = 0;
    uint32_t local_1d8 = 0;
    uint32_t local_1dc = 0;
    uint32_t local_1e0 = 0;
    uint32_t local_1e4 = 0;
    uint32_t local_1e8 = 0;
    uint32_t local_1f0 = 0;
    uint32_t local_1f5 = 0;
    uint32_t local_1f6 = 0;
    uint32_t local_1f8 = 0;
    uint32_t local_200 = 0;
    uint32_t local_204 = 0;
    uint32_t local_208 = 0;
    uint32_t local_20c = 0;
    uint32_t local_210 = 0;
    uint32_t local_214 = 0;
    uint32_t local_218 = 0;
    uint32_t local_21c = 0;
    uint32_t local_220 = 0;
    uint32_t local_224 = 0;
    uint32_t local_228 = 0;
    uint32_t local_22c = 0;
    uint32_t local_230 = 0;
    uint32_t local_234 = 0;
    uint32_t local_238 = 0;
    uint32_t local_23c = 0;
    uint32_t local_240 = 0;
    uint32_t local_244 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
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
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x12dc24;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_40 = gp;
    a2 = *(uint32_t *)((char *)v0 + 20764);
    local_244 = ra;
    local_240 = s8;
    local_23c = s7;
    local_238 = s6;
    local_234 = s5;
    local_230 = s4;
    local_22c = s3;
    local_228 = s2;
    local_224 = s1;
    local_220 = s0;

    /* fragment 2: Branch */
    v0 = a0 < 16;
    if (a2 == 0) { goto IMP_Encoder_CreateChn0x13e4; }

    /* fragment 3: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_Encoder_CreateChn0x12a4; }

    /* fragment 4: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_Encoder_CreateChn0x1380; }

    /* fragment 5: CallSetup */
    s0 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 20768);
    s2 = a2 + (s3 << 5) - (a0 << 3);
    s2 = s2 + 332;
    s0 = s0 + ((((a0 << 8) - (a0 << 4) + a0) << 2) - ((a0 << 8) - (a0 << 4) + a0) << 3);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 332, s3 << 5); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 7: Branch */
    gp = local_40;
    if (v0 < 0) { goto IMP_Encoder_CreateChn0x150; }

    /* fragment 8: CallSetup */
    s1 = 2147745792;
    s1 = s1 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15788;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30144;
    local_14 = 4438;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_40;

IMP_Encoder_CreateChn0x110:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_CreateChn0x120:
    /* fragment 13: Arithmetic */
    v0 = s1;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_CreateChn0x150:
    /* fragment 15: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 5696);

    /* fragment 16: Branch */
    s7 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 == 0) { goto IMP_Encoder_CreateChn0x1c4; }

    /* fragment 17: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 0);
    v0 = 2;

    /* fragment 18: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == v0) { goto IMP_Encoder_CreateChn0x1c4; }

    /* fragment 19: CallSetup */
    s7 = *(uint32_t *)((char *)(gp) + -32716);
    s5 = *(uint32_t *)((char *)(gp) + -32716);
    s6 = s7 + 30144;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_40;
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15828;
    s4 = s4 - 284;
    local_14 = 4445;
    local_10 = s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0x1d4;

IMP_Encoder_CreateChn0x1c4:
    /* fragment 22: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -32716);
    s5 = *(uint32_t *)((char *)gp + -32716);
    s6 = s7 + 30144;
    s4 = s4 - 284;

IMP_Encoder_CreateChn0x1d4:
    /* fragment 23: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    a0 = *(uint32_t *)((char *)s1 + 12);
    v0 = *(uint32_t *)((char *)v1 + 20148);
    v0 = v0 < a0;

    /* fragment 24: Branch */
    if (v0 == 0) { goto IMP_Encoder_CreateChn0x1f0; }

    /* fragment 25: MemoryAccess */
    *(uint32_t *)((char *)v1 + 20148) = a0;

IMP_Encoder_CreateChn0x1f0:
    /* fragment 26: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    a0 = *(uint32_t *)((char *)s1 + 16);
    v0 = *(uint32_t *)((char *)v1 + 20144);
    v0 = v0 < a0;

    /* fragment 27: Branch */
    if (v0 == 0) { goto IMP_Encoder_CreateChn0x20c; }

    /* fragment 28: CallSetup */
    *(uint32_t *)((char *)v1 + 20144) = a0;

IMP_Encoder_CreateChn0x20c:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32716)) + 12800, 0); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_40;
    if (v0 == 0) { goto IMP_Encoder_CreateChn0x888; }

IMP_Encoder_CreateChn0x228:
    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    s7 = *(uint32_t *)((char *)s0 + 500);
    t4 = *(uint32_t *)((char *)s0 + 504);
    t3 = *(uint32_t *)((char *)s0 + 508);
    t2 = *(uint32_t *)((char *)s0 + 512);
    v1 = *(uint32_t *)((char *)s0 + 5632);
    a3 = *(uint32_t *)((char *)s0 + 5780);
    t1 = *(uint8_t *)((char *)s0 + 5696);

    /* fragment 32: Branch */
    t0 = *(uint8_t *)((char *)(s0) + 5700);
    if (v0 == 0) { goto IMP_Encoder_CreateChn0x25c; }

    /* fragment 33: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 5296);

    /* fragment 34: Branch */
    s8 = s0 + 5504;
    if (v0 != 0) { goto IMP_Encoder_CreateChn0x924; }

IMP_Encoder_CreateChn0x25c:
    /* fragment 35: CallSetup */
    local_21c = t0;
    local_218 = t1;
    local_214 = a3;
    local_210 = v1;
    local_20c = t2;
    local_208 = t3;
    local_200 = t4;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 5784); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_40;
    t0 = local_21c;
    t1 = local_218;
    a3 = local_214;
    v1 = local_210;
    t2 = local_20c;
    t3 = local_208;
    t4 = local_200;

IMP_Encoder_CreateChn0x2ac:
    /* fragment 37: Arithmetic */
    v0 = -1;

    /* fragment 38: MemoryAccess */
    *(uint32_t *)((char *)s0 + 504) = t4;
    *(uint32_t *)((char *)s0 + 500) = s7;
    *(uint32_t *)((char *)s0 + 508) = t3;

    /* fragment 39: Branch */
    *(uint32_t *)((char *)s0 + 512) = t2;
    if (v1 == v0) { goto IMP_Encoder_CreateChn0x8ac; }

    /* fragment 40: MemoryAccess */
    *(uint32_t *)((char *)s0 + 5632) = v1;

IMP_Encoder_CreateChn0x2c8:
    /* fragment 41: Arithmetic */
    v0 = ~(0 | a3);
    v1 = 1;
    if (v0 == 0) { a3 = 0; }
    v0 = -1;

    /* fragment 42: MemoryAccess */
    *(uint32_t *)((char *)s0 + 5776) = v0;
    *(uint8_t *)((char *)s0 + 5700) = t0;
    a1 = s1;
    *(uint32_t *)((char *)s0 + 5780) = a3;
    *(uint8_t *)((char *)s0 + 5696) = t1;
    *(uint32_t *)((char *)s0 + 0) = s3;
    *(uint32_t *)((char *)s0 + 212) = v1;
    *(uint32_t *)((char *)s0 + 328) = 0;
    *(uint32_t *)((char *)s0 + 5756) = 0;
    *(uint32_t *)((char *)s0 + 332) = v1;
    v0 = s0 + 8;
    t0 = s1 + 176;

IMP_Encoder_CreateChn0x308:
    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc184:	88a70003 	lwl	a3,3(a1) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc188:	88a60007 	lwl	a2,7(a1) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc18c:	88a4000b 	lwl	a0,11(a1) */

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc190:	88a3000f 	lwl	v1,15(a1) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc194:	98a70000 	lwr	a3,0(a1) */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc198:	98a60004 	lwr	a2,4(a1) */

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc19c:	98a3000c 	lwr	v1,12(a1) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1a0:	98a40008 	lwr	a0,8(a1) */

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1a4:	a8470003 	swl	a3,3(v0) */

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1a8:	b8470000 	swr	a3,0(v0) */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1ac:	a8460007 	swl	a2,7(v0) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1b0:	b8460004 	swr	a2,4(v0) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1b4:	a844000b 	swl	a0,11(v0) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1b8:	b8440008 	swr	a0,8(v0) */

    /* fragment 57: Arithmetic */
    a1 = a1 + 16;

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1c0:	a843000f 	swl	v1,15(v0) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1c4:	b843000c 	swr	v1,12(v0) */

    /* fragment 60: Branch */
    v0 = v0 + 16;
    if (a1 != t0) { goto IMP_Encoder_CreateChn0x308; }

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1d0:	88a40003 	lwl	a0,3(a1) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1d4:	88a30007 	lwl	v1,7(a1) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1d8:	98a40000 	lwr	a0,0(a1) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1dc:	98a30004 	lwr	v1,4(a1) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1e0:	a8440003 	swl	a0,3(v0) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1e4:	b8440000 	swr	a0,0(v0) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1e8:	a8430007 	swl	v1,7(v0) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc1ec:	b8430004 	swr	v1,4(v0) */

    /* fragment 69: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 70: Branch */
    if (a1 == 0) { goto IMP_Encoder_CreateChn0x6dc; }

    /* fragment 71: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 5296);

    /* fragment 72: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28104);
    if (v0 != 0) { goto IMP_Encoder_CreateChn0xa70; }

    /* fragment 73: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 24);
    if (s7 <= 0) { goto IMP_Encoder_CreateChn0xbf0; }

IMP_Encoder_CreateChn0x394:
    /* fragment 74: Arithmetic */
    v1 = 1;

    /* fragment 75: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 20);

    /* fragment 76: Branch */
    a2 = *(uint32_t *)((char *)(s0) + 5632);
    if (a1 == v1) { goto IMP_Encoder_CreateChn0x860; }

    /* fragment 77: Branch */
    v1 = 2;
    if (a1 == 0) { goto IMP_Encoder_CreateChn0x6ec; }

    /* fragment 78: Branch */
    int _bc_a1_78 = a1 == v1;
    v1 = v0 < 801;
    if (_bc_a1_78) { goto IMP_Encoder_CreateChn0x78c; }

    /* fragment 79: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 80: Branch */
    s7 = v1;
    if (v1 == 0) { goto IMP_Encoder_CreateChn0x6f8; }

    /* fragment 81: Branch */
    int _bc_a1_81 = a1 != 0;
    a1 = *(uint32_t *)((char *)(gp) + -32704);
    if (_bc_a1_81) { goto IMP_Encoder_CreateChn0x15f4; }

IMP_Encoder_CreateChn0x3c8:
    /* fragment 82: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_200 = v0;
    v0 = *(uint32_t *)((char *)v0 + 20760);

    /* fragment 83: Branch */
    v1 = 1;
    if (v0 != 0) { goto IMP_Encoder_CreateChn0x840; }

    /* fragment 84: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -32740);

IMP_Encoder_CreateChn0x3e0:
    /* fragment 85: CallSetup */
    v0 = *(uint32_t *)((char *)v0 + 2256);
    v1 = v0 < s7;

IMP_Encoder_CreateChn0x3ec:
    /* fragment 86: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -28104);

IMP_Encoder_CreateChn0x3f0:
    /* fragment 87: CallSetup */
    s7 = s7 + 3;
    s7 = s7 & (-4);
    *(uint32_t *)((char *)s0 + 12) = s7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0 + 352, 0, 0); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0 + 336, 0, *(uint32_t *)((char *)(s0) + 500)); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0 + 5716, 0, 0); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_40;
    local_208 = s0 + 384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 384, 0); /* jalr target resolved by relocation */

    /* fragment 91: Branch */
    gp = local_40;
    if (v0 < 0) { goto IMP_Encoder_CreateChn0x8b8; }

    /* fragment 92: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 5732, 0); /* jalr target resolved by relocation */

    /* fragment 93: Branch */
    gp = local_40;
    if (v0 < 0) { goto IMP_Encoder_CreateChn0xa40; }

    /* fragment 94: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0 + 368, 0, 0); /* jalr target resolved by relocation */

    /* fragment 95: Branch */
    gp = local_40;
    if (v0 < 0) { goto IMP_Encoder_CreateChn0xbb4; }

    /* fragment 96: CallSetup */
    s1 = *(uint32_t *)((char *)(s0) + 500);
    s8 = s1 << 3;
    s8 = (s1 << 5) - s8;
    s8 = (s8 << 4) - s8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(((s1 << 5) - (s1 << 3) << 4) - (s1 << 5) - (s1 << 3)); /* jalr target resolved by relocation */

    /* fragment 97: StackAccess */
    gp = local_40;

    /* fragment 98: Branch */
    int _bc_v0_98 = v0 == 0;
    *(uint32_t *)((char *)s0 + 516) = v0;
    if (_bc_v0_98) { goto IMP_Encoder_CreateChn0x1448; }

    /* fragment 99: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)v0, 0, s8); /* jalr target resolved by relocation */

    /* fragment 100: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 12);
    v0 = *(uint32_t *)((char *)s0 + 508);
    gp = local_40;

    /* fragment 101: Branch */
    s8 = s1 * a0;
    if (v0 == 0) { goto IMP_Encoder_CreateChn0x11f8; }

    /* fragment 102: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 512);
    v0 = v0 < s8;

    /* fragment 103: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_Encoder_CreateChn0xd9c; }

    /* fragment 104: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 105: CallSetup */
    gp = local_40;
    local_20 = *(uint32_t *)((char *)(s0) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16588;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30100;
    local_14 = 3996;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 106: StackAccess */
    gp = local_40;

IMP_Encoder_CreateChn0x554:
    /* fragment 107: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 500);

    /* fragment 108: Branch */
    v0 = a1 << 5;
    if (a1 <= 0) { goto IMP_Encoder_CreateChn0x598; }

    /* fragment 109: Arithmetic */
    a0 = a1 << 3;
    a0 = v0 - a0;

    /* fragment 110: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 516);
    v0 = a0 << 4;
    a0 = v0 - a0;
    a3 = *(uint32_t *)((char *)s0 + 12);
    v1 = *(uint32_t *)((char *)s0 + 508);
    a0 = a0 + 16;
    v0 = a2 + 16;
    a0 = a2 + a0;

IMP_Encoder_CreateChn0x588:
    /* fragment 111: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = v1;
    v0 = v0 + 360;

    /* fragment 112: Branch */
    v1 = v1 + a3;
    if (a0 != v0) { goto IMP_Encoder_CreateChn0x588; }

IMP_Encoder_CreateChn0x598:
    /* fragment 113: CallSetup */
    s8 = s0 + 556;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_Fifo_Init)(s0 + 556); /* jalr target resolved by relocation */

    /* fragment 114: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 500);
    gp = local_40;
    s1 = 0;

    /* fragment 115: Branch */
    s7 = 0;
    if (a1 <= 0) { goto IMP_Encoder_CreateChn0x5ec; }

IMP_Encoder_CreateChn0x5bc:
    /* fragment 116: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(s8, (*(uint32_t *)((char *)(s0) + 516)) + s1, -1); /* jalr target resolved by relocation */

    /* fragment 117: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 500);
    s7 = s7 + 1;
    gp = local_40;
    v0 = s7 < a1;

    /* fragment 118: Branch */
    s1 = s1 + 360;
    if (v0 != 0) { goto IMP_Encoder_CreateChn0x5bc; }

IMP_Encoder_CreateChn0x5ec:
    /* fragment 119: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_Fifo_Init)(s0 + 520); /* jalr target resolved by relocation */

    /* fragment 120: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    v1 = 1;

    /* fragment 121: Branch */
    gp = local_40;
    if (v0 == v1) { goto IMP_Encoder_CreateChn0x11dc; }

    /* fragment 122: Branch */
    v1 = 2;
    if (v0 == 0) { goto IMP_Encoder_CreateChn0xf10; }

    /* fragment 123: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    if (v0 == v1) { goto IMP_Encoder_CreateChn0xc10; }

    /* fragment 124: CallSetup */
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 125: CallSetup */
    gp = local_40;
    local_20 = *(uint32_t *)((char *)(s0) + 8);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16352;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30076;
    local_14 = 3896;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 126: CallSetup */
    gp = local_40;

IMP_Encoder_CreateChn0x670:
    /* fragment 127: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 128: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16392;
    local_14 = 4608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 129: CallSetup */
    gp = local_40;
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 26272;
    v0 = (uintptr_t)channel_buffer_exit(s0);

    /* fragment 130: Arithmetic */
    v0 = -1;

    /* fragment 131: StackAccess */
    gp = local_40;

    /* fragment 132: Branch */
    *(uint32_t *)((char *)s0 + 0) = v0;
    goto IMP_Encoder_CreateChn0x110;

IMP_Encoder_CreateChn0x6dc:
    /* fragment 133: Branch */
    v0 = 1;
    if (s7 <= 0) { goto IMP_Encoder_CreateChn0xbfc; }

    /* fragment 134: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 24);
    v0 = *(uint32_t *)((char *)s0 + 20);

IMP_Encoder_CreateChn0x6ec:
    /* fragment 135: MemoryAccess */
    s7 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 136: Branch */
    if (s7 != 0) { goto IMP_Encoder_CreateChn0x3c8; }

IMP_Encoder_CreateChn0x6f8:
    /* fragment 137: Unknown */
    /* unmatched fragment 137 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc574:	44820000 	mtc1	v0,$f0 */

    /* fragment 138: Branch */
    if (v0 < 0) { goto IMP_Encoder_CreateChn0xd8c; }

IMP_Encoder_CreateChn0x704:
    /* fragment 139: Unknown */
    /* unmatched fragment 139 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc580:	44841000 	mtc1	a0,$f2 */

    /* fragment 140: Branch */
    if (a0 < 0) { goto IMP_Encoder_CreateChn0xd7c; }

IMP_Encoder_CreateChn0x710:
    /* fragment 141: Unknown */
    /* unmatched fragment 141 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc58c:	46220002 	mul.d	$f0,$f0,$f2 */

    /* fragment 142: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 143: Unknown */
    /* unmatched fragment 143 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc594:	d44277c8 	ldc1	$f2,30664(v0) */

    /* fragment 144: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 145: Unknown */
    /* unmatched fragment 145 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc59c:	46220002 	mul.d	$f0,$f0,$f2 */

    /* fragment 146: Unknown */
    /* unmatched fragment 146 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc5a0:	d4447e50 	ldc1	$f4,32336(v0) */

    /* fragment 147: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 148: Unknown */
    /* unmatched fragment 148 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc5a8:	d4427e48 	ldc1	$f2,32328(v0) */

    /* fragment 149: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 150: Unknown */
    /* unmatched fragment 150 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc5b0:	46220082 	mul.d	$f2,$f0,$f2 */

    /* fragment 151: Unknown */
    /* unmatched fragment 151 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc5b4:	d44077d0 	ldc1	$f0,30672(v0) */

    /* fragment 152: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 153: Unknown */
    /* unmatched fragment 153 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc5bc:	46201080 	add.d	$f2,$f2,$f0 */

    /* fragment 154: Unknown */
    /* unmatched fragment 154 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc5c0:	d44077d8 	ldc1	$f0,30680(v0) */

    /* fragment 155: Unknown */
    /* unmatched fragment 155 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc5c4:	46201000 	add.d	$f0,$f2,$f0 */

    /* fragment 156: Unknown */
    /* unmatched fragment 156 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc5c8:	4620203e 	c.le.d	$f4,$f0 */

    /* fragment 157: Branch */
    /* unmatched fragment 157 (Branch): branch missing lhs register */
    /* asm: dc5cc:	4501006f 	bc1t	dc78c <IMP_Encoder_CreateChn+0x910> */
    /* asm: dc5d0:	3c028000 	lui	v0,0x8000 */

    /* fragment 158: Unknown */
    /* unmatched fragment 158 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc5d4:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 159: Unknown */
    /* unmatched fragment 159 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc5d8:	44170000 	mfc1	s7,$f0 */

IMP_Encoder_CreateChn0x760:
    /* fragment 160: MemoryAccess */
    *(uint32_t *)((char *)s0 + 12) = s7;

IMP_Encoder_CreateChn0x764:
    /* fragment 161: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_200 = v0;
    v0 = *(uint32_t *)((char *)v0 + 20760);

    /* fragment 162: Branch */
    v1 = 1;
    if (v0 != 0) { goto IMP_Encoder_CreateChn0x840; }

    /* fragment 163: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);

IMP_Encoder_CreateChn0x77c:
    /* fragment 164: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28104);
    if (v0 != 0) { goto IMP_Encoder_CreateChn0x3f0; }

    /* fragment 165: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32740);
    goto IMP_Encoder_CreateChn0x3e0;

IMP_Encoder_CreateChn0x78c:
    /* fragment 166: Branch */
    int _bc_v1_166 = v1 == 0;
    v1 = a0 < 601;
    if (_bc_v1_166) { goto IMP_Encoder_CreateChn0x79c; }

    /* fragment 167: Branch */
    int _bc_v1_167 = v1 != 0;
    v1 = *(uint32_t *)((char *)(gp) + -32716);
    if (_bc_v1_167) { goto IMP_Encoder_CreateChn0x880; }

IMP_Encoder_CreateChn0x79c:
    /* fragment 168: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 169: Unknown */
    /* unmatched fragment 169 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc61c:	c4644ec8 	lwc1	$f4,20168(v1) */

IMP_Encoder_CreateChn0x7a4:
    /* fragment 170: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 171: Branch */
    if (v1 == 0) { goto IMP_Encoder_CreateChn0x6f8; }

IMP_Encoder_CreateChn0x7b0:
    /* fragment 172: Unknown */
    /* unmatched fragment 172 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc62c:	44820000 	mtc1	v0,$f0 */

    /* fragment 173: Branch */
    if (v0 < 0) { goto IMP_Encoder_CreateChn0x1294; }

IMP_Encoder_CreateChn0x7bc:
    /* fragment 174: Unknown */
    /* unmatched fragment 174 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc638:	44841000 	mtc1	a0,$f2 */

    /* fragment 175: Branch */
    if (a0 < 0) { goto IMP_Encoder_CreateChn0x1284; }

IMP_Encoder_CreateChn0x7c8:
    /* fragment 176: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 177: Unknown */
    /* unmatched fragment 177 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc648:	46220082 	mul.d	$f2,$f0,$f2 */

    /* fragment 178: Unknown */
    /* unmatched fragment 178 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc64c:	46002121 	cvt.d.s	$f4,$f4 */

    /* fragment 179: Unknown */
    /* unmatched fragment 179 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc650:	d4467e48 	ldc1	$f6,32328(v0) */

    /* fragment 180: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);
    a0 = 16640;

    /* fragment 181: Unknown */
    /* unmatched fragment 181 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc65c:	d44077c8 	ldc1	$f0,30664(v0) */

    /* fragment 182: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 183: Unknown */
    /* unmatched fragment 183 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc664:	46201082 	mul.d	$f2,$f2,$f0 */

    /* fragment 184: Unknown */
    /* unmatched fragment 184 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc668:	46261082 	mul.d	$f2,$f2,$f6 */

    /* fragment 185: Unknown */
    /* unmatched fragment 185 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc66c:	46241003 	div.d	$f0,$f2,$f4 */

    /* fragment 186: Unknown */
    /* unmatched fragment 186 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc670:	d44277d0 	ldc1	$f2,30672(v0) */

    /* fragment 187: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 188: Unknown */
    /* unmatched fragment 188 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc678:	46260002 	mul.d	$f0,$f0,$f6 */

    /* fragment 189: Unknown */
    /* unmatched fragment 189 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc67c:	46220000 	add.d	$f0,$f0,$f2 */

    /* fragment 190: Unknown */
    /* unmatched fragment 190 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc680:	d44277d8 	ldc1	$f2,30680(v0) */

    /* fragment 191: Unknown */
    /* unmatched fragment 191 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc684:	46220000 	add.d	$f0,$f0,$f2 */

    /* fragment 192: Unknown */
    /* unmatched fragment 192 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc688:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 193: Unknown */
    /* unmatched fragment 193 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc68c:	44020000 	mfc1	v0,$f0 */

    /* fragment 194: Arithmetic */
    s7 = v0 < 16640;
    if (s7 == 0) { a0 = v0; }
    v0 = v1 < a0;

    /* fragment 195: Branch */
    s7 = a0;
    if (v0 != 0) { goto IMP_Encoder_CreateChn0xeb0; }

    /* fragment 196: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_200 = v0;
    v0 = *(uint32_t *)((char *)v0 + 20760);

    /* fragment 197: Branch */
    s7 = v1;
    if (v0 == 0) { goto IMP_Encoder_CreateChn0x3ec; }

    /* fragment 198: Arithmetic */
    v1 = 1;

IMP_Encoder_CreateChn0x840:
    /* fragment 199: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28104);
    if (v0 != v1) { goto IMP_Encoder_CreateChn0x3f0; }

    /* fragment 200: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint8_t *)((char *)v0 + 2272);

    /* fragment 201: Branch */
    if (v0 != 0) { goto IMP_Encoder_CreateChn0x3f0; }

    /* fragment 202: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 8);
    goto IMP_Encoder_CreateChn0x77c;

IMP_Encoder_CreateChn0x860:
    /* fragment 203: Branch */
    v1 = v0 < 801;
    if (a2 == 0) { goto IMP_Encoder_CreateChn0x78c; }

    /* fragment 204: Arithmetic */
    v1 = v0 < 1921;

    /* fragment 205: Branch */
    int _bc_v1_205 = v1 == 0;
    v1 = a0 < 1089;
    if (_bc_v1_205) { goto IMP_Encoder_CreateChn0xd18; }

    /* fragment 206: Branch */
    int _bc_v1_206 = v1 == 0;
    v1 = *(uint32_t *)((char *)(gp) + -32716);
    if (_bc_v1_206) { goto IMP_Encoder_CreateChn0xd1c; }

    /* fragment 207: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32716);

IMP_Encoder_CreateChn0x880:
    /* fragment 208: Branch */
    goto IMP_Encoder_CreateChn0x7a4;

IMP_Encoder_CreateChn0x888:
    /* fragment 209: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 - 5096;
    v0 = (uintptr_t)dump_encoder_chn_attr(s3, s1, s7 + 30144, 4454);

    /* fragment 210: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0x228;

IMP_Encoder_CreateChn0x8ac:
    /* fragment 211: Arithmetic */
    v0 = 1;

    /* fragment 212: Branch */
    *(uint32_t *)((char *)s0 + 5632) = v0;
    goto IMP_Encoder_CreateChn0x2c8;

IMP_Encoder_CreateChn0x8b8:
    /* fragment 213: CallSetup */
    *(uint32_t *)((char *)s0 + 0) = (-1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 214: CallSetup */
    gp = local_40;
    local_18 = s6;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 16000;
    local_1c = v1;
    v1 = 4579;

IMP_Encoder_CreateChn0x8e4:
    /* fragment 215: CallSetup */
    local_14 = v1;
    s1 = 2147745792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 216: Arithmetic */
    s1 = s1 | 32768;

    /* fragment 217: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0x110;

IMP_Encoder_CreateChn0x910:
    /* fragment 218: Unknown */
    /* unmatched fragment 218 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc78c:	46240001 	sub.d	$f0,$f0,$f4 */

    /* fragment 219: Unknown */
    /* unmatched fragment 219 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc790:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 220: Unknown */
    /* unmatched fragment 220 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc794:	44170000 	mfc1	s7,$f0 */

    /* fragment 221: Branch */
    s7 = s7 | v0;
    goto IMP_Encoder_CreateChn0x760;

IMP_Encoder_CreateChn0x924:
    /* fragment 222: Unknown */
    /* unmatched fragment 222 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7a0:	8bc50003 	lwl	a1,3(s8) */

    /* fragment 223: Unknown */
    /* unmatched fragment 223 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7a4:	8bdf0007 	lwl	ra,7(s8) */

    /* fragment 224: Unknown */
    /* unmatched fragment 224 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7a8:	8bd8000b 	lwl	t8,11(s8) */

    /* fragment 225: Unknown */
    /* unmatched fragment 225 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7ac:	8bcf000f 	lwl	t7,15(s8) */

    /* fragment 226: Unknown */
    /* unmatched fragment 226 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7b0:	8bce0013 	lwl	t6,19(s8) */

    /* fragment 227: Unknown */
    /* unmatched fragment 227 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7b4:	8bc4001b 	lwl	a0,27(s8) */

    /* fragment 228: Unknown */
    /* unmatched fragment 228 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7b8:	8bc2001f 	lwl	v0,31(s8) */

    /* fragment 229: Unknown */
    /* unmatched fragment 229 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7bc:	8bcd0017 	lwl	t5,23(s8) */

    /* fragment 230: Unknown */
    /* unmatched fragment 230 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7c0:	9bd80008 	lwr	t8,8(s8) */

    /* fragment 231: Unknown */
    /* unmatched fragment 231 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7c4:	9bcf000c 	lwr	t7,12(s8) */

    /* fragment 232: Unknown */
    /* unmatched fragment 232 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc7c8:	9bce0010 	lwr	t6,16(s8) */

    /* fragment 233: StackAccess */
    local_21c = t0;
    local_218 = t1;
    local_214 = a3;
    local_210 = v1;
    local_20c = t2;
    local_208 = t3;
    local_200 = t4;

    /* fragment 234: CallSetup */
    local_48 = a1;
    local_50 = t8;
    local_54 = t7;
    local_58 = t6;
    local_5c = t5;
    local_60 = a0;
    local_64 = v0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 5784); /* jalr target resolved by relocation */

    /* fragment 235: Arithmetic */
    v0 = 1;

    /* fragment 236: StackAccess */
    gp = local_40;
    *(uint32_t *)((char *)s0 + 5296) = v0;
    t8 = local_48;
    t7 = local_4c;
    a1 = local_5c;
    a0 = local_60;
    v0 = local_64;
    t6 = local_50;
    t5 = local_54;
    a2 = local_58;

    /* fragment 237: Unknown */
    /* unmatched fragment 237 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc85c:	abd80003 	swl	t8,3(s8) */

    /* fragment 238: Unknown */
    /* unmatched fragment 238 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc860:	bbd80000 	swr	t8,0(s8) */

    /* fragment 239: Unknown */
    /* unmatched fragment 239 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc864:	abcf0007 	swl	t7,7(s8) */

    /* fragment 240: Unknown */
    /* unmatched fragment 240 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc868:	bbcf0004 	swr	t7,4(s8) */

    /* fragment 241: Unknown */
    /* unmatched fragment 241 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc86c:	abce000b 	swl	t6,11(s8) */

    /* fragment 242: Unknown */
    /* unmatched fragment 242 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc870:	bbce0008 	swr	t6,8(s8) */

    /* fragment 243: Unknown */
    /* unmatched fragment 243 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc874:	abcd000f 	swl	t5,15(s8) */

    /* fragment 244: Unknown */
    /* unmatched fragment 244 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc878:	bbcd000c 	swr	t5,12(s8) */

    /* fragment 245: Unknown */
    /* unmatched fragment 245 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc87c:	abc60013 	swl	a2,19(s8) */

    /* fragment 246: Unknown */
    /* unmatched fragment 246 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc880:	bbc60010 	swr	a2,16(s8) */

    /* fragment 247: Unknown */
    /* unmatched fragment 247 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc884:	abc50017 	swl	a1,23(s8) */

    /* fragment 248: Unknown */
    /* unmatched fragment 248 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc888:	bbc50014 	swr	a1,20(s8) */

    /* fragment 249: Unknown */
    /* unmatched fragment 249 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc88c:	abc4001b 	swl	a0,27(s8) */

    /* fragment 250: Unknown */
    /* unmatched fragment 250 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc890:	bbc40018 	swr	a0,24(s8) */

    /* fragment 251: Unknown */
    /* unmatched fragment 251 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc894:	abc2001f 	swl	v0,31(s8) */

    /* fragment 252: Unknown */
    /* unmatched fragment 252 (Unknown): no deterministic matcher for Unknown */
    /* asm: dc898:	bbc2001c 	swr	v0,28(s8) */

    /* fragment 253: StackAccess */
    t4 = local_200;
    t3 = local_208;
    t2 = local_20c;
    v1 = local_210;
    a3 = local_214;
    t1 = local_218;

    /* fragment 254: Branch */
    t0 = local_21c;
    goto IMP_Encoder_CreateChn0x2ac;

IMP_Encoder_CreateChn0xa40:
    /* fragment 255: CallSetup */
    *(uint32_t *)((char *)s0 + 0) = (-1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 256: StackAccess */
    gp = local_40;
    local_18 = s6;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 15992;
    local_1c = v1;

    /* fragment 257: Branch */
    v1 = 4586;
    goto IMP_Encoder_CreateChn0x8e4;

IMP_Encoder_CreateChn0xa70:
    /* fragment 258: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0 + 5304, 0, *(uint32_t *)((char *)(s0) + 5504)); /* jalr target resolved by relocation */

    /* fragment 259: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0 + 5320, 0, 0); /* jalr target resolved by relocation */

    /* fragment 260: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0 + 5336, 0, 0); /* jalr target resolved by relocation */

    /* fragment 261: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__jz_imp_video_container_init)(*(uint32_t *)((char *)(s0) + 5504), 12); /* jalr target resolved by relocation */

    /* fragment 262: StackAccess */
    gp = local_40;

    /* fragment 263: Branch */
    int _bc_v0_263 = v0 == 0;
    *(uint32_t *)((char *)s0 + 5352) = v0;
    if (_bc_v0_263) { goto IMP_Encoder_CreateChn0x1320; }

    /* fragment 264: CallSetup */
    s1 = (uintptr_t)&local_48;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_48, 32, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32716)) + 15892), s3); /* jalr target resolved by relocation */

    /* fragment 265: CallSetup */
    gp = local_40;
    local_10 = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s0 + 5356, 45056, s1, 0); /* jalr target resolved by relocation */

    /* fragment 266: Branch */
    gp = local_40;
    if (v0 != 0) { goto IMP_Encoder_CreateChn0xd24; }

    /* fragment 267: CallSetup */
    t0 = *(uint32_t *)((char *)(s0) + 5528);
    t1 = *(uint32_t *)((char *)(s0) + 5532);
    local_200 = t0;
    local_204 = t1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__divdi3)(*(uint32_t *)((char *)(s0) + 5528), *(uint32_t *)((char *)(s0) + 5532), 1000, 0); /* jalr target resolved by relocation */

    /* fragment 268: CallSetup */
    gp = local_40;
    t0 = local_200;
    t1 = local_204;
    *(uint32_t *)((char *)s0 + 5536) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__moddi3)(local_200, local_204, 1000, 0); /* jalr target resolved by relocation */

    /* fragment 269: Arithmetic */
    v1 = v0 << 8;
    a0 = v0 << 3;
    a0 = v1 - a0;

    /* fragment 270: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 24);
    v1 = a0 << 6;
    v1 = v1 - a0;
    a1 = *(uint32_t *)((char *)s0 + 500);
    v0 = v1 + v0;
    a0 = a2 << 1;
    v0 = v0 << 6;
    gp = local_40;
    *(uint32_t *)((char *)s0 + 5540) = v0;
    *(uint32_t *)((char *)s0 + 5300) = 0;
    a2 = a0;

    /* fragment 271: Branch */
    *(uint32_t *)((char *)s0 + 24) = a0;
    if (a1 <= 0) { goto IMP_Encoder_CreateChn0xbe4; }

    /* fragment 272: Branch */
    a1 = *(uint32_t *)((char *)(s0) + 8);
    goto IMP_Encoder_CreateChn0x394;

IMP_Encoder_CreateChn0xbb4:
    /* fragment 273: CallSetup */
    *(uint32_t *)((char *)s0 + 0) = (-1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 274: StackAccess */
    gp = local_40;
    local_18 = s6;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 16020;
    local_1c = v1;

    /* fragment 275: Branch */
    v1 = 4594;
    goto IMP_Encoder_CreateChn0x8e4;

IMP_Encoder_CreateChn0xbe4:
    /* fragment 276: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 277: Branch */
    v0 = 1;
    if (a1 == 0) { goto IMP_Encoder_CreateChn0xc00; }

IMP_Encoder_CreateChn0xbf0:
    /* fragment 278: Arithmetic */
    v0 = 2;

    /* fragment 279: Branch */
    *(uint32_t *)((char *)s0 + 500) = v0;
    goto IMP_Encoder_CreateChn0x394;

IMP_Encoder_CreateChn0xbfc:
    /* fragment 280: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 24);

IMP_Encoder_CreateChn0xc00:
    /* fragment 281: MemoryAccess */
    *(uint32_t *)((char *)s0 + 500) = v0;
    a0 = a2;

    /* fragment 282: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 20);
    goto IMP_Encoder_CreateChn0x6ec;

IMP_Encoder_CreateChn0xc10:
    /* fragment 283: CallSetup */
    t9 = t9 + 23756;
    v0 = (uintptr_t)channel_i265e_encoder_init(s0);

    /* fragment 284: StackAccess */
    gp = local_40;
    s1 = v0;

IMP_Encoder_CreateChn0xc24:
    /* fragment 285: Branch */
    if (s1 < 0) { goto IMP_Encoder_CreateChn0x670; }

IMP_Encoder_CreateChn0xc2c:
    /* fragment 286: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 408, 0); /* jalr target resolved by relocation */

    /* fragment 287: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + 432, 0); /* jalr target resolved by relocation */

    /* fragment 288: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)eventfd)(0, 524288 + 1); /* jalr target resolved by relocation */

    /* fragment 289: StackAccess */
    gp = local_40;
    *(uint32_t *)((char *)s0 + 480) = v0;

    /* fragment 290: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 < 0) { goto IMP_Encoder_CreateChn0x1204; }

    /* fragment 291: CallSetup */
    *(uint32_t *)((char *)s0 + 492) = 0;
    *(uint32_t *)((char *)s0 + 488) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 292: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 8);
    gp = local_40;
    a0 = *(uint32_t *)((char *)s0 + 0);
    a1 = *(uint32_t *)((char *)s0 + 20);

    /* fragment 293: Branch */
    a2 = *(uint32_t *)((char *)(s0) + 24);
    if (v1 == 0) { goto IMP_Encoder_CreateChn0xea4; }

    /* fragment 294: Arithmetic */
    a3 = 1;

    /* fragment 295: Branch */
    int _bc_v1_295 = v1 == a3;
    v1 = *(uint32_t *)((char *)(gp) + -32716);
    if (_bc_v1_295) { goto IMP_Encoder_CreateChn0x1378; }

    /* fragment 296: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 15740;

IMP_Encoder_CreateChn0xcb8:
    /* fragment 297: MemoryAccess */
    a3 = *(uint8_t *)((char *)s0 + 188);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_38 = a3;
    a3 = *(uint32_t *)((char *)s0 + 12);
    local_30 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_34 = a3;
    local_2c = a2;
    v1 = v1 + 16472;
    local_1c = v1;
    v1 = 4629;
    local_28 = a1;
    local_24 = a0;
    local_20 = s6;
    local_18 = s6;
    local_14 = v1;
    local_10 = s4;
    a3 = s5 - 368;
    a2 = 2;
    a1 = v0;

    /* fragment 298: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(4); /* jalr target resolved by relocation */

    /* fragment 299: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0x110;

IMP_Encoder_CreateChn0xd18:
    /* fragment 300: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32716);

IMP_Encoder_CreateChn0xd1c:
    /* fragment 301: Branch */
    goto IMP_Encoder_CreateChn0x7a4;

IMP_Encoder_CreateChn0xd24:
    /* fragment 302: CallSetup */
    *(uint32_t *)((char *)s0 + 0) = (-1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 303: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15904;
    local_14 = 4535;
    s1 = 2147745792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 304: Arithmetic */
    s1 = s1 + 256;

    /* fragment 305: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0x110;

IMP_Encoder_CreateChn0xd7c:
    /* fragment 306: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 307: Unknown */
    /* unmatched fragment 307 (Unknown): no deterministic matcher for Unknown */
    /* asm: dcbfc:	d444b070 	ldc1	$f4,-20368(v0) */

    /* fragment 308: Branch */
    goto IMP_Encoder_CreateChn0x710;

IMP_Encoder_CreateChn0xd8c:
    /* fragment 309: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 310: Unknown */
    /* unmatched fragment 310 (Unknown): no deterministic matcher for Unknown */
    /* asm: dcc0c:	d442b070 	ldc1	$f2,-20368(v0) */

    /* fragment 311: Branch */
    goto IMP_Encoder_CreateChn0x704;

IMP_Encoder_CreateChn0xd9c:
    /* fragment 312: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 313: CallSetup */
    gp = local_40;
    local_24 = *(uint32_t *)((char *)(s0) + 512);
    local_20 = *(uint32_t *)((char *)(s0) + 0);
    s1 = (*(uint32_t *)((char *)(gp) + -32716)) + 30100;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16080;
    local_14 = 3980;
    local_18 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 314: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 508)); /* jalr target resolved by relocation */

    /* fragment 315: CallSetup */
    gp = local_40;
    *(uint32_t *)((char *)s0 + 508) = 0;

IMP_Encoder_CreateChn0xe10:
    /* fragment 316: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(s8); /* jalr target resolved by relocation */

    /* fragment 317: Arithmetic */
    a0 = v0;

    /* fragment 318: Branch */
    gp = local_40;
    if (v0 == 0) { goto IMP_Encoder_CreateChn0x15c0; }

    /* fragment 319: CallSetup */
    *(uint32_t *)((char *)s0 + 508) = a0;
    local_20c = a0;
    *(uint32_t *)((char *)s0 + 512) = s8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 320: StackAccess */
    a0 = local_20c;
    gp = local_40;
    a1 = v0;
    local_30 = a0;
    v1 = *(uint32_t *)((char *)s0 + 512);
    v0 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_2c = v1;
    v1 = *(uint32_t *)((char *)s0 + 500);
    v0 = v0 + 16152;
    a3 = s5 - 368;
    local_28 = v1;
    v1 = *(uint32_t *)((char *)s0 + 12);
    a2 = 2;
    a0 = 3;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)s0 + 0);
    local_1c = v0;
    v0 = 3994;
    local_20 = v1;
    local_18 = s1;
    local_14 = v0;

    /* fragment 321: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 322: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0x554;

IMP_Encoder_CreateChn0xea4:
    /* fragment 323: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 324: Branch */
    v1 = v1 + 15748;
    goto IMP_Encoder_CreateChn0xcb8;

IMP_Encoder_CreateChn0xeb0:
    /* fragment 325: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 326: CallSetup */
    gp = local_40;
    local_24 = *(uint32_t *)((char *)(s0) + 12);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15940;
    local_14 = 4563;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 327: StackAccess */
    gp = local_40;

    /* fragment 328: Branch */
    *(uint32_t *)((char *)s0 + 12) = s7;
    goto IMP_Encoder_CreateChn0x764;

IMP_Encoder_CreateChn0xf10:
    /* fragment 329: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 68);

    /* fragment 330: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_Encoder_CreateChn0x14fc; }

    /* fragment 331: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 72);
    v0 = v0 < 99;

    /* fragment 332: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29320);
    if (v0 != 0) { goto IMP_Encoder_CreateChn0xf34; }

    /* fragment 333: CallSetup */
    v0 = 40;
    *(uint32_t *)((char *)s0 + 72) = v0;

IMP_Encoder_CreateChn0xf34:
    /* fragment 334: CallSetup */
    s8 = (uintptr_t)&local_1a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_param_default)(&local_1a0); /* jalr target resolved by relocation */

    /* fragment 335: StackAccess */
    v0 = local_200;
    gp = local_40;
    v1 = 6;
    a0 = *(uint32_t *)((char *)v0 + 20760);
    t2 = 7;
    t1 = *(uint32_t *)((char *)s0 + 0);
    local_1a4 = v1;
    v1 = *(uint32_t *)((char *)gp + -27292);
    t0 = *(uint32_t *)((char *)s0 + 20);
    a3 = *(uint32_t *)((char *)s0 + 24);
    local_1d4 = v1;
    v1 = *(uint32_t *)((char *)gp + -28612);
    v0 = *(uint32_t *)((char *)gp + -32740);
    a2 = *(uint32_t *)((char *)s0 + 72);
    local_1d8 = v1;
    v1 = *(uint32_t *)((char *)gp + -27220);
    a1 = *(uint8_t *)((char *)v0 + 2272);
    v0 = 1;
    local_1dc = v1;
    v1 = *(uint32_t *)((char *)gp + -30760);
    local_1a0 = t1;
    local_1b0 = v0;
    local_1e0 = v1;
    v1 = 4;
    local_1bc = t0;
    local_1c0 = a3;
    local_1a8 = 0;
    local_1ac = v0;
    local_1c4 = v1;

    /* fragment 336: StackAccess */
    local_1b4 = v0;

    /* fragment 337: Branch */
    local_1f5 = a2;
    if (a1 == 0) { goto IMP_Encoder_CreateChn0x130c; }

    /* fragment 338: CallSetup */
    local_1f6 = v0;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)v0 + 2268);
    local_1f8 = v0;

IMP_Encoder_CreateChn0xfd4:
    /* fragment 339: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_init)(s8); /* jalr target resolved by relocation */

    /* fragment 340: Arithmetic */
    s1 = v0;

    /* fragment 341: Branch */
    gp = local_40;
    if (v0 == 0) { goto IMP_Encoder_CreateChn0x158c; }

    /* fragment 342: CallSetup */
    s7 = (uintptr_t)&local_48;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_48, 0, 344); /* jalr target resolved by relocation */

    /* fragment 343: StackAccess */
    v0 = local_1c0;
    v1 = local_1bc;
    a1 = *(uint32_t *)((char *)s0 + 16);
    a0 = -16;
    v0 = v0 + 15;
    a2 = local_1c4;
    v0 = v0 & a0;
    v1 = v1 + 15;
    v1 = v1 & a0;
    local_4c = a1;
    a0 = (int32_t)v0 >> 1;
    a1 = 2;
    local_60 = v1;
    local_5c = v1;
    local_6c = v0;
    gp = local_40;
    local_54 = a2;
    local_58 = a1;
    local_70 = a0;
    v0 = s0 + 4824;
    *(uint32_t *)((char *)s0 + 4916) = s1;
    v1 = (uintptr_t)&local_1f0;

IMP_Encoder_CreateChn0x105c:
    /* fragment 344: MemoryAccess */
    a3 = *(uint32_t *)((char *)s8 + 0);
    a2 = *(uint32_t *)((char *)s8 + 4);
    a1 = *(uint32_t *)((char *)s8 + 8);
    a0 = *(uint32_t *)((char *)s8 + 12);
    s8 = s8 + 16;
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 345: Branch */
    v0 = v0 + 16;
    if (s8 != v1) { goto IMP_Encoder_CreateChn0x105c; }

    /* fragment 346: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 8);
    a1 = *(uint32_t *)((char *)s8 + 0);
    a0 = *(uint32_t *)((char *)s8 + 4);
    s1 = s7;
    *(uint32_t *)((char *)v0 + 8) = v1;
    *(uint32_t *)((char *)v0 + 0) = a1;
    *(uint32_t *)((char *)v0 + 4) = a0;
    v1 = (uintptr_t)&local_198;
    v0 = s0 + 4920;

IMP_Encoder_CreateChn0x10ac:
    /* fragment 347: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 0);
    a2 = *(uint32_t *)((char *)s1 + 4);
    a1 = *(uint32_t *)((char *)s1 + 8);
    a0 = *(uint32_t *)((char *)s1 + 12);
    s1 = s1 + 16;
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 348: Branch */
    v0 = v0 + 16;
    if (s1 != v1) { goto IMP_Encoder_CreateChn0x10ac; }

    /* fragment 349: CallSetup */
    s1 = local_208;
    *(uint32_t *)((char *)v0 + 0) = (*(uint32_t *)((char *)(s1) + 0));
    *(uint32_t *)((char *)v0 + 4) = (*(uint32_t *)((char *)(s1) + 4));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)(s1, *(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 350: CallSetup */
    gp = local_40;
    *(uint32_t *)((char *)s0 + 268) = 0;
    *(uint32_t *)((char *)s0 + 300) = 0;
    *(uint32_t *)((char *)s0 + 276) = 0;
    *(uint32_t *)((char *)s0 + 284) = 0;
    *(uint32_t *)((char *)s0 + 292) = 0;
    *(uint32_t *)((char *)s0 + 264) = 0;
    *(uint32_t *)((char *)s0 + 296) = 0;
    *(uint32_t *)((char *)s0 + 272) = 0;
    *(uint32_t *)((char *)s0 + 280) = 0;
    *(uint32_t *)((char *)s0 + 288) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 351: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0 + 5276, 0, 0); /* jalr target resolved by relocation */

    /* fragment 352: Branch */
    gp = local_40;
    if (v0 < 0) { goto IMP_Encoder_CreateChn0x1558; }

    /* fragment 353: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(s0 + 5272, 0, (*(uint32_t *)((char *)(gp) + -32628)) - 27960, s0); /* jalr target resolved by relocation */

    /* fragment 354: Arithmetic */
    s1 = 0;

    /* fragment 355: Branch */
    gp = local_40;
    if (v0 >= 0) { goto IMP_Encoder_CreateChn0xc2c; }

    /* fragment 356: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 357: CallSetup */
    gp = local_40;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 16308;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 29956;
    local_18 = v1;
    v1 = 3574;

IMP_Encoder_CreateChn0x11b0:
    /* fragment 358: CallSetup */
    local_14 = v1;
    s1 = 2147745792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 359: Arithmetic */
    s1 = s1 | 32768;

    /* fragment 360: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0x670;

IMP_Encoder_CreateChn0x11dc:
    /* fragment 361: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 21116;
    v0 = (uintptr_t)channel_i264e_encoder_init(s0);

    /* fragment 362: Arithmetic */
    s1 = v0;

    /* fragment 363: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0xc24;

IMP_Encoder_CreateChn0x11f8:
    /* fragment 364: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 365: Branch */
    s1 = v0 + 30100;
    goto IMP_Encoder_CreateChn0xe10;

IMP_Encoder_CreateChn0x1204:
    /* fragment 366: CallSetup */
    s1 = 2147745792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 367: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16424;
    local_14 = 4618;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 368: CallSetup */
    gp = local_40;
    t9 = *(uint32_t *)((char *)(gp) + -32628);
    t9 = t9 - 28444;
    s1 = s1 | 32768;
    v0 = (uintptr_t)channel_encoder_exit(s0);

    /* fragment 369: CallSetup */
    gp = local_40;
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 26272;
    v0 = (uintptr_t)channel_buffer_exit(s0);

    /* fragment 370: Arithmetic */
    v0 = -1;

    /* fragment 371: StackAccess */
    gp = local_40;

    /* fragment 372: Branch */
    *(uint32_t *)((char *)s0 + 0) = v0;
    goto IMP_Encoder_CreateChn0x110;

IMP_Encoder_CreateChn0x1284:
    /* fragment 373: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 374: Unknown */
    /* unmatched fragment 374 (Unknown): no deterministic matcher for Unknown */
    /* asm: dd104:	d446b070 	ldc1	$f6,-20368(v0) */

    /* fragment 375: Branch */
    goto IMP_Encoder_CreateChn0x7c8;

IMP_Encoder_CreateChn0x1294:
    /* fragment 376: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 377: Unknown */
    /* unmatched fragment 377 (Unknown): no deterministic matcher for Unknown */
    /* asm: dd114:	d442b070 	ldc1	$f2,-20368(v0) */

    /* fragment 378: Branch */
    goto IMP_Encoder_CreateChn0x7bc;

IMP_Encoder_CreateChn0x12a4:
    /* fragment 379: CallSetup */
    s1 = 2147745792;
    s1 = s1 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 380: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15764;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30144;
    local_14 = 4424;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 381: Branch */
    goto IMP_Encoder_CreateChn0x120;

IMP_Encoder_CreateChn0x130c:
    /* fragment 382: StackAccess */
    local_1e4 = v0;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)v0 + 2256);

    /* fragment 383: Branch */
    local_1e8 = v0;
    goto IMP_Encoder_CreateChn0xfd4;

IMP_Encoder_CreateChn0x1320:
    /* fragment 384: CallSetup */
    *(uint32_t *)((char *)s0 + 0) = (-1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 385: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15864;
    local_14 = 4525;
    s1 = 2147745792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 386: Arithmetic */
    s1 = s1 + 16;

    /* fragment 387: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0x110;

IMP_Encoder_CreateChn0x1378:
    /* fragment 388: Branch */
    v1 = v1 + 15756;
    goto IMP_Encoder_CreateChn0xcb8;

IMP_Encoder_CreateChn0x1380:
    /* fragment 389: CallSetup */
    s1 = 2147745792;
    s1 = s1 + 16;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 390: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15452;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30144;
    local_14 = 4430;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 391: Branch */
    goto IMP_Encoder_CreateChn0x120;

IMP_Encoder_CreateChn0x13e4:
    /* fragment 392: CallSetup */
    s1 = 2147745792;
    s1 = s1 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 393: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15132;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30144;
    local_14 = 4418;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 394: Branch */
    goto IMP_Encoder_CreateChn0x120;

IMP_Encoder_CreateChn0x1448:
    /* fragment 395: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 396: CallSetup */
    v1 = *(uint32_t *)((char *)s0 + 0);
    gp = local_40;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 16044;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 30100;
    local_18 = v1;
    v1 = 3971;

IMP_Encoder_CreateChn0x1480:
    /* fragment 397: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 398: CallSetup */
    gp = local_40;
    *(uint32_t *)((char *)s0 + 0) = (-1);
    s1 = 2147745792;
    s1 = s1 + 256;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 399: CallSetup */
    gp = local_40;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16548;
    local_14 = 4602;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 400: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0x110;

IMP_Encoder_CreateChn0x14fc:
    /* fragment 401: CallSetup */
    s1 = 2147745792;
    s1 = s1 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 402: CallSetup */
    gp = local_40;
    local_20 = *(uint32_t *)((char *)(s0) + 68);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16224;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 29956;
    local_14 = 3504;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 - 368); /* jalr target resolved by relocation */

    /* fragment 403: Branch */
    gp = local_40;
    goto IMP_Encoder_CreateChn0x670;

IMP_Encoder_CreateChn0x1558:
    /* fragment 404: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 405: StackAccess */
    gp = local_40;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 16280;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 29956;
    local_18 = v1;

    /* fragment 406: Branch */
    v1 = 3569;
    goto IMP_Encoder_CreateChn0x11b0;

IMP_Encoder_CreateChn0x158c:
    /* fragment 407: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 408: StackAccess */
    gp = local_40;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 16260;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 29956;
    local_18 = v1;

    /* fragment 409: Branch */
    v1 = 3541;
    goto IMP_Encoder_CreateChn0x11b0;

IMP_Encoder_CreateChn0x15c0:
    /* fragment 410: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 411: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);
    gp = local_40;
    local_18 = s1;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 16120;
    local_1c = v1;

    /* fragment 412: Branch */
    v1 = 3989;
    goto IMP_Encoder_CreateChn0x1480;

IMP_Encoder_CreateChn0x15f4:
    /* fragment 413: Branch */
    goto IMP_Encoder_CreateChn0x7b0;

channel_buffer_exit:
    ;
channel_encoder_exit:
    ;
channel_i264e_encoder_init:
    ;
channel_i265e_encoder_init:
    ;
dump_encoder_chn_attr:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
