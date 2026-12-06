
int32_t ivs_processing(uint32_t a0)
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
    uint32_t local_c0 = 0;
    uint32_t local_100 = 0;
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
    uint32_t local_13c = 0;
    uint32_t local_140 = 0;
    uint32_t local_144 = 0;
    uint32_t local_148 = 0;
    uint32_t local_14c = 0;
    uint32_t local_150 = 0;
    uint32_t local_154 = 0;
    uint32_t local_158 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x89be0;

    /* fragment 1: StackAccess */
    local_158 = a0;
    local_140 = s1;
    s1 = *(uint32_t *)((char *)gp + -32696);
    a3 = local_158;
    a2 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -27552);
    local_144 = s2;
    local_13c = s0;
    v0 = -1;
    s0 = (uintptr_t)&local_c0;
    s2 = s1 + 32376;
    local_38 = gp;
    local_154 = ra;
    a0 = s0;
    a2 = a2 + 30364;
    local_120 = a3;
    local_150 = s5;
    local_14c = s4;
    local_148 = s3;
    local_10 = s2;
    local_108 = 0;
    local_118 = v0;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, 64, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, s0); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_38;
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 25156);

    /* fragment 5: Branch */
    int _bc_v0_5 = v0 == 0;
    local_124 = v0;
    if (_bc_v0_5) { goto ivs_processing0x5cc; }

    /* fragment 6: CallSetup */
    v0 = local_158;
    v1 = local_158;
    local_114 = s1;
    v0 = v0 << 3;
    v1 = v1 << 6;
    v0 = v0 + v1;
    v1 = local_124;
    local_128 = v0;
    v0 = v1 + v0;
    local_10c = v0;
    v0 = v0 + 4;
    local_110 = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 + 30404;
    local_11c = v0;

ivs_processing0xd4:
    /* fragment 7: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    v0 = local_10c;
    s3 = s3 + 30308;
    v0 = *(uint32_t *)((char *)v0 + 68);

    /* fragment 9: Branch */
    gp = local_38;
    if (v0 == 0) { goto ivs_processing0x334; }

ivs_processing0x100:
    /* fragment 10: Branch */
    local_108 = 0;
    goto ivs_processing0x114;

ivs_processing0x108:
    /* fragment 11: StackAccess */
    v0 = local_108;

ivs_processing0x10c:
    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    v0 = local_10c;
    if (_bc_v0_12) { goto ivs_processing0x3c0; }

ivs_processing0x114:
    /* fragment 13: StackAccess */
    v0 = local_10c;
    s2 = *(uint32_t *)((char *)v0 + 52);
    v0 = 1;

    /* fragment 14: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28400);
    if (s2 != v0) { goto ivs_processing0x26c; }

    /* fragment 15: CallSetup */
    s5 = (uintptr_t)&local_100;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)clock_gettime)(0, &local_100); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_38;
    s1 = 1999962112;
    s1 = s1 | 37888;
    s1 = local_104 + s1;
    s0 = (int32_t)local_104 >> 31;
    s0 = (s1 < local_104) + s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__divdi3)(s1, s0, 999948288 | 51712, 0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_38;
    local_100 = local_100 + v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__moddi3)(s1, s0, 999948288 | 51712, 0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_38;
    local_104 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_timedwait)(local_110, s5); /* jalr target resolved by relocation */

    /* fragment 19: StackAccess */
    local_108 = v0;
    gp = local_38;

    /* fragment 20: Branch */
    s0 = v0;
    if (v0 >= 0) { goto ivs_processing0x108; }

    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_38;
    local_118 = *(uint32_t *)((char *)(v0) + 0);
    s1 = *(uint32_t *)((char *)(v0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: StackAccess */
    v1 = local_10c;
    gp = local_38;
    a0 = local_114;
    a1 = *(uint32_t *)((char *)v1 + 52);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = 150;
    local_2c = a1;
    a1 = local_108;
    a0 = a0 + 32376;
    local_18 = a0;
    local_24 = a1;
    a1 = local_11c;
    local_28 = s1;
    local_20 = v1;
    local_1c = a1;
    local_14 = v1;
    a1 = v0;
    local_10 = s3;
    a3 = s4 + 30304;
    a2 = 2;

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(5); /* jalr target resolved by relocation */

    /* fragment 25: Arithmetic */
    v0 = 145;

    /* fragment 26: Branch */
    gp = local_38;
    if (s1 == v0) { goto ivs_processing0x108; }

    /* fragment 27: Arithmetic */
    v0 = 4;

    /* fragment 28: Branch */
    int _bc_s1_28 = s1 == v0;
    v0 = local_108;
    if (_bc_s1_28) { goto ivs_processing0x10c; }

    /* fragment 29: StackAccess */
    v0 = local_10c;
    v0 = *(uint32_t *)((char *)v0 + 52);

    /* fragment 30: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26900);
    if (v0 == s2) { goto ivs_processing0x28c; }

ivs_processing0x26c:
    /* fragment 31: StackAccess */
    v0 = local_108;

    /* fragment 32: Branch */
    int _bc_v0_32 = v0 < 0;
    v0 = local_10c;
    if (_bc_v0_32) { goto ivs_processing0x288; }

    /* fragment 33: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 68);
    v0 = *(uint32_t *)((char *)v0 + 28);

    /* fragment 34: Branch */
    if (v0 != 0) { goto ivs_processing0x3e4; }

ivs_processing0x288:
    /* fragment 35: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -26900);

ivs_processing0x28c:
    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 38: StackAccess */
    gp = local_38;
    v0 = 1;
    v1 = *(uint32_t *)((char *)s0 + 52);

    /* fragment 39: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == v0) { goto ivs_processing0x498; }

    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_38;
    local_28 = *(uint32_t *)((char *)(s0) + 52);
    local_24 = local_120;
    local_20 = 166;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 30524;
    local_18 = local_114 + 32376;
    local_14 = 166;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 30304); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s0 + 68) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 43: StackAccess */
    v0 = local_10c;
    v0 = *(uint32_t *)((char *)v0 + 68);

    /* fragment 44: Branch */
    gp = local_38;
    if (v0 != 0) { goto ivs_processing0x100; }

ivs_processing0x334:
    /* fragment 45: CallSetup */
    local_12c = local_10c + 4;
    local_130 = *(uint32_t *)((char *)(gp) + -27768);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__sigsetjmp)(&local_40, 0); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    gp = local_38;
    if (v0 != 0) { goto ivs_processing0x6a8; }

    /* fragment 47: CallSetup */
    s0 = (uintptr_t)&local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_register_cancel)(&local_40); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(local_110); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_unregister_cancel)(s0); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    gp = local_38;
    goto ivs_processing0x544;

ivs_processing0x3c0:
    /* fragment 53: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 52);
    v0 = 1;

    /* fragment 54: Branch */
    int _bc_v1_54 = v1 == v0;
    v0 = local_10c;
    if (_bc_v1_54) { goto ivs_processing0x474; }

    /* fragment 55: StackAccess */
    local_108 = s0;
    v0 = *(uint32_t *)((char *)v0 + 68);
    v0 = *(uint32_t *)((char *)v0 + 28);

    /* fragment 56: Branch */
    if (v0 == 0) { goto ivs_processing0x288; }

ivs_processing0x3e4:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 59: StackAccess */
    a0 = local_108;
    gp = local_38;
    v1 = *(uint32_t *)((char *)s0 + 68);
    local_30 = a0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    a1 = *(uint32_t *)((char *)v1 + 0);
    a0 = 159;
    a3 = s4 + 30304;
    local_2c = a1;
    v1 = *(uint32_t *)((char *)v1 + 4);
    a1 = local_114;
    local_24 = a0;
    local_28 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a1 = a1 + 32376;
    local_20 = a1;
    v1 = v1 + 30464;
    local_1c = v1;
    local_18 = a1;
    local_14 = a0;
    a1 = v0;
    a2 = 2;
    a0 = 4;

    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByVaddr)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 68)) + 28)); /* jalr target resolved by relocation */

    /* fragment 62: Branch */
    gp = local_38;
    goto ivs_processing0x288;

ivs_processing0x474:
    /* fragment 63: Branch */
    v1 = local_118;
    if (s0 >= 0) { goto ivs_processing0x540; }

    /* fragment 64: Arithmetic */
    v0 = 145;

    /* fragment 65: Branch */
    int _bc_v1_65 = v1 == v0;
    v0 = 4;
    if (_bc_v1_65) { goto ivs_processing0x540; }

    /* fragment 66: Branch */
    if (v1 != v0) { goto ivs_processing0x288; }

    /* fragment 67: Branch */
    v0 = local_10c;
    goto ivs_processing0x548;

ivs_processing0x498:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: StackAccess */
    v1 = local_118;
    gp = local_38;
    a1 = 170;
    local_34 = v1;
    v1 = local_108;
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_30 = v1;
    v1 = local_10c;
    a3 = a3 + 30304;
    a2 = 2;
    a0 = *(uint32_t *)((char *)v1 + 52);
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a1;
    local_2c = a0;
    a0 = local_158;
    v1 = v1 + 32376;
    local_20 = v1;
    local_28 = a0;
    local_18 = v1;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_14 = a1;
    a0 = a0 + 30560;
    v1 = v1 + 30308;
    local_1c = a0;
    local_10 = v1;
    a1 = v0;

    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 71: Epilogue */
    /* function epilogue: restore registers and return */

ivs_processing0x51c:
    /* fragment 72: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 73: Arithmetic */
    v0 = 0;

    /* fragment 74: Epilogue */
    /* function epilogue: restore registers and return */

ivs_processing0x540:
    /* fragment 75: StackAccess */
    local_108 = s0;

ivs_processing0x544:
    /* fragment 76: StackAccess */
    v0 = local_10c;

ivs_processing0x548:
    /* fragment 77: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 56);
    t9 = *(uint32_t *)((char *)a0 + 24);

    /* fragment 78: Branch */
    if (t9 == 0) { goto ivs_processing0x6c4; }

    /* fragment 79: CallSetup */
    /* unmatched fragment 79 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 180418:	0320f809 	jalr	t9 */
    /* asm: 18041c:	8c450044 	lw	a1,68(v0) */

    /* fragment 80: StackAccess */
    local_108 = v0;

    /* fragment 81: Branch */
    gp = local_38;
    if (v0 < 0) { goto ivs_processing0x624; }

ivs_processing0x56c:
    /* fragment 82: CallSetup */
    *(uint32_t *)((char *)local_10c + 68) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 83: StackAccess */
    v0 = local_108;

    /* fragment 84: Branch */
    gp = local_38;
    if (v0 != 0) { goto ivs_processing0x5ac; }

    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)((local_124 + local_128) + 36); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_38;

ivs_processing0x5ac:
    /* fragment 87: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)((local_124 + local_128) + 20); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    gp = local_38;
    goto ivs_processing0xd4;

ivs_processing0x5cc:
    /* fragment 89: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_38;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 30376;
    local_14 = 128;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 30308;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 30304); /* jalr target resolved by relocation */

    /* fragment 91: Branch */
    goto ivs_processing0x51c;

ivs_processing0x624:
    /* fragment 92: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 94: StackAccess */
    gp = local_38;
    a0 = local_158;
    a1 = 196;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_28 = a0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 32376;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 30620;
    v1 = v1 + 30308;
    local_24 = a1;
    local_1c = a0;
    local_14 = a1;
    local_10 = v1;
    a3 = a3 + 30304;
    a2 = 2;
    a1 = v0;

    /* fragment 95: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 96: Branch */
    goto ivs_processing0x51c;

ivs_processing0x6a8:
    /* fragment 97: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ivs_processing_cleanup_push_handle)(local_12c); /* jalr target resolved by relocation */

    /* fragment 98: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_unwind_next)(&local_40); /* jalr target resolved by relocation */

ivs_processing0x6c4:
    /* fragment 99: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByVaddr)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(local_10c) + 68)) + 28)); /* jalr target resolved by relocation */

    /* fragment 100: Branch */
    gp = local_38;
    goto ivs_processing0x56c;

    return (int32_t)v0;
}
