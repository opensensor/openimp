
int64_t imp_alloc_base_move(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 524288;
    gp = gp + 4128;
    gp = gp + t9;
    local_28 = gp;
    s0 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 80); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto imp_alloc_base_move0x538; }

    /* fragment 2: Arithmetic */
    s3 = v0;
    a0 = s0;
    v0 = v0 + 8;
    t0 = s0 + 64;

imp_alloc_base_move0x6c:
    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 188aec:	88870003 	lwl	a3,3(a0) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 188af0:	88860007 	lwl	a2,7(a0) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 188af4:	8885000b 	lwl	a1,11(a0) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 188af8:	8883000f 	lwl	v1,15(a0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 188afc:	98870000 	lwr	a3,0(a0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 188b00:	98860004 	lwr	a2,4(a0) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 188b04:	98850008 	lwr	a1,8(a0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 188b08:	9883000c 	lwr	v1,12(a0) */

    /* fragment 11: Arithmetic */
    a0 = a0 + 16;

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = v1;

    /* fragment 13: Branch */
    v0 = v0 + 16;
    if (a0 != t0) { goto imp_alloc_base_move0x6c; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 20);
    s0 = *(uint32_t *)((char *)s3 + 8);
    *(uint32_t *)((char *)s3 + 76) = s1;
    *(uint32_t *)((char *)s3 + 0) = 0;
    s4 = *(uint32_t *)((char *)s3 + 32);
    s5 = *(uint32_t *)((char *)s3 + 36);
    s1 = *(uint32_t *)((char *)s3 + 12);
    s2 = *(uint32_t *)((char *)s3 + 16);

    /* fragment 15: Branch */
    local_30 = v0;
    if (s0 < 0) { goto imp_alloc_base_move0x444; }

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (s1 <= 0) { goto imp_alloc_base_move0x444; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 148); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    s8 = v0;

    /* fragment 19: Branch */
    gp = local_28;
    if (v0 == 0) { goto imp_alloc_base_move0x598; }

    /* fragment 20: Arithmetic */
    a1 = s0 + 1;
    v0 = a1 < s1;

    /* fragment 21: MemoryAccess */
    *(uint32_t *)((char *)s8 + 0) = s4;
    *(uint32_t *)((char *)s8 + 4) = s5;
    *(uint32_t *)((char *)s8 + 12) = s1;
    *(uint32_t *)((char *)s8 + 16) = a1;
    *(uint32_t *)((char *)s8 + 20) = 0;
    *(uint32_t *)((char *)s8 + 24) = 0;
    *(uint32_t *)((char *)s8 + 28) = 0;
    *(uint32_t *)((char *)s8 + 32) = 0;
    *(uint32_t *)((char *)s8 + 36) = 0;
    *(uint32_t *)((char *)s8 + 40) = 0;

    /* fragment 22: Branch */
    *(uint32_t *)((char *)s8 + 44) = 0;
    if (v0 != 0) { goto imp_alloc_base_move0x340; }

    /* fragment 23: Arithmetic */
    v0 = 2;

    /* fragment 24: MemoryAccess */
    *(uint32_t *)((char *)s8 + 28) = v0;

imp_alloc_base_move0x130:
    /* fragment 25: Arithmetic */
    v0 = a1 - s1;
    v1 = 1;

imp_alloc_base_move0x138:
    /* fragment 26: Arithmetic */
    a0 = v0;
    a3 = v1;
    a2 = s1 + v0;
    v1 = v1 + 1;

    /* fragment 27: Branch */
    v0 = a1 + v0;
    if (a0 < 0) { goto imp_alloc_base_move0x138; }

    /* fragment 28: MemoryAccess */
    *(uint32_t *)((char *)s8 + 24) = a3;
    *(uint32_t *)((char *)s8 + 40) = a0;
    *(uint32_t *)((char *)s8 + 44) = a2;
    *(uint32_t *)((char *)s8 + 52) = s2;

    /* fragment 29: Branch */
    *(uint32_t *)((char *)s8 + 56) = 0;
    if (s2 != 0) { goto imp_alloc_base_move0x4a4; }

    /* fragment 30: CallSetup */
    s1 = *(uint32_t *)((char *)(s8) + 28);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s1, 4); /* jalr target resolved by relocation */

    /* fragment 31: StackAccess */
    gp = local_28;

    /* fragment 32: Branch */
    int _bc_v0_32 = v0 == 0;
    *(uint32_t *)((char *)s8 + 8) = v0;
    if (_bc_v0_32) { goto imp_alloc_base_move0x5d8; }

    /* fragment 33: Arithmetic */
    s2 = s4 * s5;
    s7 = v0;

    /* fragment 34: Branch */
    s6 = 0;
    if (s1 > 0) { goto imp_alloc_base_move0x1a8; }

    /* fragment 35: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    goto imp_alloc_base_move0x364;

imp_alloc_base_move0x1a0:
    /* fragment 36: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (s1 == s6) { goto imp_alloc_base_move0x364; }

imp_alloc_base_move0x1a8:
    /* fragment 37: CallSetup */
    s0 = s6 << 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s2, 1); /* jalr target resolved by relocation */

    /* fragment 38: Arithmetic */
    s7 = s7 + s0;

    /* fragment 39: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s7 + 0) = v0;
    s7 = *(uint32_t *)((char *)s8 + 8);
    v1 = s7 + s0;
    v0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 40: Branch */
    s6 = s6 + 1;
    if (v0 != 0) { goto imp_alloc_base_move0x1a0; }

    /* fragment 41: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32724);
    s6 = s6 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32724);
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 32328;
    s2 = s2 - 30032;
    local_10 = s2;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 29724;
    local_14 = 109;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 32592); /* jalr target resolved by relocation */

    /* fragment 43: StackAccess */
    gp = local_28;

imp_alloc_base_move0x23c:
    /* fragment 44: MemoryAccess */
    s1 = *(uint32_t *)((char *)s8 + 28);
    s1 = s1 - 1;

    /* fragment 45: Branch */
    v1 = *(uint32_t *)((char *)(s8) + 8);
    if (s1 < 0) { goto imp_alloc_base_move0x290; }

    /* fragment 46: Arithmetic */
    s0 = s1 << 2;
    s5 = -1;

imp_alloc_base_move0x254:
    /* fragment 47: Arithmetic */
    v0 = v1 + s0;

    /* fragment 48: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    t9 = *(uint32_t *)((char *)gp + -31668);
    s1 = s1 - 1;

    /* fragment 49: Branch */
    a0 = v0;
    if (v0 == 0) { goto imp_alloc_base_move0x288; }

    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 51: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 8);
    gp = local_28;
    v0 = v0 + s0;
    *(uint32_t *)((char *)v0 + 0) = 0;
    v1 = *(uint32_t *)((char *)s8 + 8);

imp_alloc_base_move0x288:
    /* fragment 52: Branch */
    s0 = s0 - 4;
    if (s1 != s5) { goto imp_alloc_base_move0x254; }

imp_alloc_base_move0x290:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(v1); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_28;

imp_alloc_base_move0x2a0:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s8); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_28;

imp_alloc_base_move0x2b0:
    /* fragment 57: CallSetup */
    *(uint32_t *)((char *)s3 + 4) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 32212;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 29708;
    local_14 = 316;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 32592); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s3); /* jalr target resolved by relocation */

    /* fragment 60: Arithmetic */
    v0 = 0;

imp_alloc_base_move0x310:
    /* fragment 61: Epilogue */
    /* function epilogue: restore registers and return */

imp_alloc_base_move0x340:
    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 188dc0:	0225001a 	div	zero,s1,a1 */

    /* fragment 63: Arithmetic */
    /* trap/BUG_ON check */
    v1 = 0 < v1;
    v0 = v1 + v0;
    v0 = v0 + 1;

    /* fragment 64: Branch */
    *(uint32_t *)((char *)s8 + 28) = v0;
    goto imp_alloc_base_move0x130;

imp_alloc_base_move0x364:
    /* fragment 65: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s2, 1); /* jalr target resolved by relocation */

    /* fragment 66: StackAccess */
    gp = local_28;

    /* fragment 67: Branch */
    int _bc_v0_67 = v0 == 0;
    *(uint32_t *)((char *)s8 + 60) = v0;
    if (_bc_v0_67) { goto imp_alloc_base_move0x618; }

    /* fragment 68: Arithmetic */
    v0 = (int32_t)s4 >> 3;

    /* fragment 69: MemoryAccess */
    *(uint32_t *)((char *)s8 + 140) = v0;
    *(uint32_t *)((char *)s8 + 136) = v0;
    v0 = local_30;
    a0 = (int32_t)s5 >> 3;
    v1 = 1;
    *(uint32_t *)((char *)s8 + 80) = s4;
    *(uint32_t *)((char *)s8 + 84) = s5;
    *(uint32_t *)((char *)s8 + 76) = s4;
    *(uint32_t *)((char *)s8 + 100) = s4;
    *(uint32_t *)((char *)s8 + 104) = s5;
    *(uint32_t *)((char *)s8 + 96) = s4;
    *(uint32_t *)((char *)s8 + 120) = s4;
    *(uint32_t *)((char *)s8 + 124) = s5;
    *(uint32_t *)((char *)s8 + 116) = s4;

    /* fragment 70: Branch */
    *(uint32_t *)((char *)s8 + 144) = a0;
    if (v0 == v1) { goto imp_alloc_base_move0x504; }

    /* fragment 71: Arithmetic */
    v0 = v0 < 2;

    /* fragment 72: Branch */
    v1 = local_30;
    if (v0 != 0) { goto imp_alloc_base_move0x424; }

    /* fragment 73: Arithmetic */
    v0 = 2;

    /* fragment 74: Branch */
    int _bc_v1_74 = v1 == v0;
    v0 = 15;
    if (_bc_v1_74) { goto imp_alloc_base_move0x528; }

    /* fragment 75: Arithmetic */
    v0 = 3;

    /* fragment 76: Branch */
    if (v1 != v0) { goto imp_alloc_base_move0x518; }

    /* fragment 77: Arithmetic */
    v0 = 10;

    /* fragment 78: MemoryAccess */
    *(uint32_t *)((char *)s8 + 48) = v0;
    *(uint32_t *)((char *)s3 + 4) = s8;
    v0 = s3;

imp_alloc_base_move0x3f4:
    /* fragment 79: Epilogue */
    /* function epilogue: restore registers and return */

imp_alloc_base_move0x424:
    /* fragment 80: StackAccess */
    v0 = local_30;

    /* fragment 81: Branch */
    if (v0 != 0) { goto imp_alloc_base_move0x518; }

    /* fragment 82: Arithmetic */
    v0 = 30;

    /* fragment 83: MemoryAccess */
    *(uint32_t *)((char *)s8 + 48) = v0;
    *(uint32_t *)((char *)s3 + 4) = s8;

    /* fragment 84: Branch */
    v0 = s3;
    goto imp_alloc_base_move0x3f4;

imp_alloc_base_move0x444:
    /* fragment 85: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32724);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32724);
    s2 = *(uint32_t *)((char *)gp + -32724);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 29948;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32724);
    s2 = s2 - 30032;
    v1 = v1 - 29724;
    local_18 = v1;
    v1 = 52;

imp_alloc_base_move0x480:
    /* fragment 87: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 32592); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    gp = local_28;
    goto imp_alloc_base_move0x2b0;

imp_alloc_base_move0x4a4:
    /* fragment 89: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32724);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32724);
    s2 = *(uint32_t *)((char *)gp + -32724);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 29904;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32724);
    s2 = s2 - 30032;
    v1 = v1 - 29724;
    local_18 = v1;
    v1 = 89;

imp_alloc_base_move0x4e0:
    /* fragment 91: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 32592); /* jalr target resolved by relocation */

    /* fragment 92: Branch */
    gp = local_28;
    goto imp_alloc_base_move0x2a0;

imp_alloc_base_move0x504:
    /* fragment 93: Arithmetic */
    v0 = 20;

    /* fragment 94: MemoryAccess */
    *(uint32_t *)((char *)s8 + 48) = v0;
    *(uint32_t *)((char *)s3 + 4) = s8;

    /* fragment 95: Branch */
    v0 = s3;
    goto imp_alloc_base_move0x3f4;

imp_alloc_base_move0x518:
    /* fragment 96: MemoryAccess */
    *(uint32_t *)((char *)s8 + 48) = 0;
    *(uint32_t *)((char *)s3 + 4) = s8;

    /* fragment 97: Branch */
    v0 = s3;
    goto imp_alloc_base_move0x3f4;

imp_alloc_base_move0x528:
    /* fragment 98: MemoryAccess */
    *(uint32_t *)((char *)s8 + 48) = v0;
    *(uint32_t *)((char *)s3 + 4) = s8;

    /* fragment 99: Branch */
    v0 = s3;
    goto imp_alloc_base_move0x3f4;

imp_alloc_base_move0x538:
    /* fragment 100: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 32264;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 29708;
    local_14 = 300;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 30032;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 32592); /* jalr target resolved by relocation */

    /* fragment 102: Branch */
    v0 = 0;
    goto imp_alloc_base_move0x310;

imp_alloc_base_move0x598:
    /* fragment 103: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32724);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 104: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32724);
    s2 = *(uint32_t *)((char *)gp + -32724);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 32408;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32724);
    s2 = s2 - 30032;
    v1 = v1 - 29724;
    local_18 = v1;

    /* fragment 105: Branch */
    v1 = 57;
    goto imp_alloc_base_move0x480;

imp_alloc_base_move0x5d8:
    /* fragment 106: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32724);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 107: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32724);
    s2 = *(uint32_t *)((char *)gp + -32724);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 32348;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32724);
    s2 = s2 - 30032;
    v1 = v1 - 29724;
    local_18 = v1;

    /* fragment 108: Branch */
    v1 = 102;
    goto imp_alloc_base_move0x4e0;

imp_alloc_base_move0x618:
    /* fragment 109: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32724);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32724);
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 32292;
    s2 = s2 - 30032;
    local_10 = s2;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 29724;
    local_14 = 116;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 - 32592); /* jalr target resolved by relocation */

    /* fragment 111: Branch */
    gp = local_28;
    goto imp_alloc_base_move0x23c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
