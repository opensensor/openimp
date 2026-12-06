
int64_t IMP_FrameSource_GetFrameEx(uint32_t a0, uintptr_t a1)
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
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xc7c9c;

    /* fragment 1: StackAccess */
    local_48 = gp;
    local_54 = s0;
    local_74 = ra;
    local_70 = s7;
    local_6c = s6;
    local_68 = s5;
    local_64 = s4;
    local_60 = s3;
    local_5c = s2;
    local_58 = s1;

    /* fragment 2: Branch */
    s0 = a0;
    if (v0 == 0) { goto IMP_FrameSource_GetFrameEx0x644; }

    /* fragment 3: Branch */
    s3 = a1;
    if (a1 == 0) { goto IMP_FrameSource_GetFrameEx0x7ac; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -31684);
    s2 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (s2 == 0) { goto IMP_FrameSource_GetFrameEx0x1a4; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    s2 = v0;

    /* fragment 8: Branch */
    gp = local_48;
    if (v0 == 0) { goto IMP_FrameSource_GetFrameEx0x8bc; }

    /* fragment 9: Arithmetic */
    s4 = s0 << 2;
    s6 = s0 << 4;
    s1 = s4 + s6;
    s1 = s1 - s0;
    s1 = s1 << 6;
    s5 = v0 + s1;

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 52);

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27908);
    if (v0 == 0) { goto IMP_FrameSource_GetFrameEx0x5d8; }

    /* fragment 12: CallSetup */
    *(uint32_t *)((char *)s5 + 944) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)((s2 + s1) + 948); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_48;
    if (v0 < 0) { goto IMP_FrameSource_GetFrameEx0x740; }

    /* fragment 14: MemoryAccess */
    v1 = *(uint32_t *)((char *)s5 + 964);
    s1 = s1 + 968;
    s1 = s2 + s1;
    v0 = s1;
    t0 = v1 + 48;

IMP_FrameSource_GetFrameEx0xc8:
    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141ecc:	88670003 	lwl	a3,3(v1) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141ed0:	88660007 	lwl	a2,7(v1) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141ed4:	8865000b 	lwl	a1,11(v1) */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141ed8:	8864000f 	lwl	a0,15(v1) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141edc:	98670000 	lwr	a3,0(v1) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141ee0:	98660004 	lwr	a2,4(v1) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141ee4:	9864000c 	lwr	a0,12(v1) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141ee8:	98650008 	lwr	a1,8(v1) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141eec:	a8470003 	swl	a3,3(v0) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141ef0:	b8470000 	swr	a3,0(v0) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141ef4:	a8460007 	swl	a2,7(v0) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141ef8:	b8460004 	swr	a2,4(v0) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141efc:	a845000b 	swl	a1,11(v0) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141f00:	b8450008 	swr	a1,8(v0) */

    /* fragment 29: Arithmetic */
    v1 = v1 + 16;

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141f08:	a844000f 	swl	a0,15(v0) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 141f0c:	b844000c 	swr	a0,12(v0) */

    /* fragment 32: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_FrameSource_GetFrameEx0xc8; }

    /* fragment 33: Arithmetic */
    v1 = s4 + s6;
    v1 = v1 - s0;
    v1 = v1 << 6;
    v1 = s2 + v1;

    /* fragment 34: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 1032);

    /* fragment 35: Branch */
    a0 = -16;
    if (v0 != 0) { goto IMP_FrameSource_GetFrameEx0x140; }

    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 980);
    v0 = v0 + 15;
    v0 = v0 & a0;
    *(uint32_t *)((char *)v1 + 980) = v0;

IMP_FrameSource_GetFrameEx0x140:
    /* fragment 37: Arithmetic */
    v0 = s4 + s6;
    v0 = v0 - s0;
    v0 = v0 << 6;

    /* fragment 38: MemoryAccess */
    *(uint32_t *)((char *)s3 + 0) = s1;
    v0 = s2 + v0;
    v1 = *(uint32_t *)((char *)v0 + 1016);
    a1 = *(uint32_t *)((char *)v0 + 1020);
    s2 = 0;
    a0 = v1 + 1;
    v1 = a0 < v1;
    v1 = v1 + a1;
    *(uint32_t *)((char *)v0 + 1016) = a0;
    *(uint32_t *)((char *)v0 + 1020) = v1;
    ra = local_74;
    v0 = s2;
    s7 = local_70;
    s6 = local_6c;
    s5 = local_68;
    s4 = local_64;
    s3 = local_60;
    s2 = local_5c;
    s1 = local_58;
    s0 = local_54;

    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_GetFrameEx0x1a4:
    /* fragment 40: CallSetup */
    s7 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -29224)); /* jalr target resolved by relocation */

    /* fragment 41: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 21656);

    /* fragment 42: Branch */
    gp = local_48;
    if (v0 != 0) { goto IMP_FrameSource_GetFrameEx0x4a8; }

    /* fragment 43: MemoryAccess */
    s5 = *(uint32_t *)((char *)gp + -32696);
    s4 = 11;
    s1 = *(uint32_t *)((char *)gp + -26916);

    /* fragment 44: Branch */
    s5 = s5 - 15532;
    goto IMP_FrameSource_GetFrameEx0x1e0;

IMP_FrameSource_GetFrameEx0x1d4:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(10000); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_48;

IMP_FrameSource_GetFrameEx0x1e0:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(s5, 2); /* jalr target resolved by relocation */

    /* fragment 48: StackAccess */
    gp = local_48;
    s4 = s4 - 1;
    *(uint32_t *)((char *)s1 + 0) = v0;
    t9 = *(uint32_t *)((char *)gp + -32404);

    /* fragment 49: Branch */
    v1 = *(uint32_t *)((char *)(gp) + -26916);
    if (v0 >= 0) { goto IMP_FrameSource_GetFrameEx0x2dc; }

    /* fragment 50: Branch */
    if (s4 != 0) { goto IMP_FrameSource_GetFrameEx0x1d4; }

    /* fragment 51: CallSetup */
    s2 = 2147549184;
    s2 = s2 + 16384;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_48;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 54: StackAccess */
    gp = local_48;
    local_28 = v0;
    a0 = 3289;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 10244;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5264;
    v0 = v0 - 16220;
    local_24 = a0;
    local_20 = v1;
    local_18 = v1;
    local_14 = a0;
    local_10 = v0;
    a3 = a3 - 16296;
    a2 = 2;
    a1 = s0;

    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -29224)); /* jalr target resolved by relocation */

    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_GetFrameEx0x2b0:
    /* fragment 58: Arithmetic */
    v0 = s2;

    /* fragment 59: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_GetFrameEx0x2dc:
    /* fragment 60: CallSetup */
    s5 = s0 << 3;
    s4 = s0 << 5;
    s6 = ((s5 + s4) << 3) - (s5 + s4) + 40;
    s6 = v1 + s6;
    *(uint32_t *)((char *)(v1 + ((s5 + s4) << 3) - (s5 + s4)) + 140) = s6;
    *(uint32_t *)((char *)(v1 + ((s5 + s4) << 3) - (s5 + s4)) + 144) = 48;
    *(uint32_t *)((char *)(v1 + ((s5 + s4) << 3) - (s5 + s4)) + 148) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)ioctl)(v0, 3221487616 + 17410); /* jalr target resolved by relocation */

    /* fragment 61: Branch */
    gp = local_48;
    if (v0 < 0) { goto IMP_FrameSource_GetFrameEx0x818; }

    /* fragment 62: CallSetup */
    v0 = *(uint32_t *)((char *)s7 + 21656);
    v0 = v0 + 1;
    *(uint32_t *)((char *)s7 + 21656) = v0;

IMP_FrameSource_GetFrameEx0x334:
    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -29224)); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_48;
    s7 = s1 + ((s5 + s4) << 3) - (s5 + s4);
    *(uint32_t *)((char *)s7 + 136) = s0;
    *(uint32_t *)((char *)s7 + 140) = s6;
    *(uint32_t *)((char *)s7 + 144) = 48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 0), 3221487616 + 17411, s1 + (((s5 + s4) << 3) - (s5 + s4) + 136)); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    gp = local_48;
    if (v0 < 0) { goto IMP_FrameSource_GetFrameEx0x6b0; }

    /* fragment 66: CallSetup */
    *(uint32_t *)((char *)s7 + 24) = ((*(uint32_t *)((char *)(s7) + 24)) + 1);
    *(uint32_t *)((char *)s7 + 28) = (((*(uint32_t *)((char *)(s7) + 24)) + 1) < (*(uint32_t *)((char *)(s7) + 24)) + (*(uint32_t *)((char *)(s7) + 28)));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32696)) - 10392, 0); /* jalr target resolved by relocation */

    /* fragment 67: Branch */
    gp = local_48;
    if (v0 == 0) { goto IMP_FrameSource_GetFrameEx0x4cc; }

IMP_FrameSource_GetFrameEx0x3c4:
    /* fragment 68: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32620);
    t9 = t9 - 27144;
    v0 = (uintptr_t)fs_changeframevir_isra_10(s6 + 24, s6 + 28);

    /* fragment 69: Arithmetic */
    s0 = v0;

    /* fragment 70: Branch */
    gp = local_48;
    if (v0 < 0) { goto IMP_FrameSource_GetFrameEx0x570; }

    /* fragment 71: Arithmetic */
    a0 = s5 + s4;
    v0 = a0 << 3;
    a0 = v0 - a0;
    a0 = a0 + 88;
    a0 = s1 + a0;
    v1 = s6;
    v0 = a0;
    t1 = s6 + 48;

IMP_FrameSource_GetFrameEx0x404:
    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142208:	88680003 	lwl	t0,3(v1) */

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14220c:	88670007 	lwl	a3,7(v1) */

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142210:	8866000b 	lwl	a2,11(v1) */

    /* fragment 75: Unknown */
    /* unmatched fragment 75 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142214:	8865000f 	lwl	a1,15(v1) */

    /* fragment 76: Unknown */
    /* unmatched fragment 76 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142218:	98680000 	lwr	t0,0(v1) */

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14221c:	98670004 	lwr	a3,4(v1) */

    /* fragment 78: Unknown */
    /* unmatched fragment 78 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142220:	9865000c 	lwr	a1,12(v1) */

    /* fragment 79: Unknown */
    /* unmatched fragment 79 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142224:	98660008 	lwr	a2,8(v1) */

    /* fragment 80: Unknown */
    /* unmatched fragment 80 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142228:	a8480003 	swl	t0,3(v0) */

    /* fragment 81: Unknown */
    /* unmatched fragment 81 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14222c:	b8480000 	swr	t0,0(v0) */

    /* fragment 82: Unknown */
    /* unmatched fragment 82 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142230:	a8470007 	swl	a3,7(v0) */

    /* fragment 83: Unknown */
    /* unmatched fragment 83 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142234:	b8470004 	swr	a3,4(v0) */

    /* fragment 84: Unknown */
    /* unmatched fragment 84 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142238:	a846000b 	swl	a2,11(v0) */

    /* fragment 85: Unknown */
    /* unmatched fragment 85 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14223c:	b8460008 	swr	a2,8(v0) */

    /* fragment 86: Arithmetic */
    v1 = v1 + 16;

    /* fragment 87: Unknown */
    /* unmatched fragment 87 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142244:	a845000f 	swl	a1,15(v0) */

    /* fragment 88: Unknown */
    /* unmatched fragment 88 (Unknown): no deterministic matcher for Unknown */
    /* asm: 142248:	b845000c 	swr	a1,12(v0) */

    /* fragment 89: Branch */
    v0 = v0 + 16;
    if (v1 != t1) { goto IMP_FrameSource_GetFrameEx0x404; }

    /* fragment 90: Arithmetic */
    s4 = s5 + s4;
    v0 = s4 << 3;
    s4 = v0 - s4;
    s1 = s1 + s4;

    /* fragment 91: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 100);
    v1 = -16;
    v0 = v0 + 15;
    v0 = v0 & v1;
    *(uint32_t *)((char *)s1 + 100) = v0;
    ra = local_74;
    *(uint32_t *)((char *)s3 + 0) = a0;
    v0 = s2;
    s7 = local_70;
    s6 = local_6c;
    s5 = local_68;
    s4 = local_64;
    s3 = local_60;
    s2 = local_5c;
    s1 = local_58;
    s0 = local_54;

    /* fragment 92: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_GetFrameEx0x4a8:
    /* fragment 93: Arithmetic */
    s5 = s0 << 3;
    s4 = s0 << 5;
    v1 = s5 + s4;
    v0 = v1 << 3;

    /* fragment 94: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -26916);
    v1 = v0 - v1;
    v1 = v1 + 40;

    /* fragment 95: Branch */
    s6 = s1 + v1;
    goto IMP_FrameSource_GetFrameEx0x334;

IMP_FrameSource_GetFrameEx0x4cc:
    /* fragment 96: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 97: MemoryAccess */
    v1 = *(uint32_t *)((char *)s7 + 48);
    gp = local_48;
    a2 = *(uint32_t *)((char *)s7 + 32);
    a3 = *(uint32_t *)((char *)s7 + 36);
    a0 = *(uint32_t *)((char *)s7 + 24);
    a1 = *(uint32_t *)((char *)s7 + 28);
    t2 = *(uint32_t *)((char *)s7 + 64);
    t1 = *(uint32_t *)((char *)s7 + 68);
    t0 = *(uint32_t *)((char *)s7 + 52);
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_44 = a3;
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 10372;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_40 = a2;
    v1 = v1 - 5264;
    local_18 = v1;
    v1 = 3320;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_38 = a0;
    local_3c = a1;
    v1 = v1 - 16220;
    local_30 = t2;
    local_2c = t1;
    local_28 = t0;
    local_20 = s0;

    /* fragment 98: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, a3 - 16296); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    gp = local_48;
    goto IMP_FrameSource_GetFrameEx0x3c4;

IMP_FrameSource_GetFrameEx0x570:
    /* fragment 100: CallSetup */
    s2 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_48;
    local_24 = 3324;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 10292;
    local_14 = 3324;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 102: Branch */
    goto IMP_FrameSource_GetFrameEx0x2b0;

IMP_FrameSource_GetFrameEx0x5d8:
    /* fragment 103: CallSetup */
    s2 = 2147549184;
    s2 = s2 + 64;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 104: CallSetup */
    gp = local_48;
    local_24 = 3257;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 10524;
    local_14 = 3257;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 105: Branch */
    goto IMP_FrameSource_GetFrameEx0x2b0;

IMP_FrameSource_GetFrameEx0x644:
    /* fragment 106: CallSetup */
    s2 = 2147549184;
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 107: CallSetup */
    gp = local_48;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_14 = 3240;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12752;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 108: Branch */
    goto IMP_FrameSource_GetFrameEx0x2b0;

IMP_FrameSource_GetFrameEx0x6b0:
    /* fragment 109: CallSetup */
    s2 = 2147549184;
    s2 = s2 + 4096;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_48;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 111: CallSetup */
    gp = local_48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 112: StackAccess */
    gp = local_48;
    local_28 = v0;
    a0 = 3312;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 10428;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5264;
    v0 = v0 - 16220;
    local_24 = a0;
    local_14 = a0;
    local_20 = v1;
    local_18 = v1;
    local_10 = v0;
    a3 = a3 - 16296;
    a2 = 2;
    a1 = s0;

    /* fragment 113: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 114: Branch */
    goto IMP_FrameSource_GetFrameEx0x2b0;

IMP_FrameSource_GetFrameEx0x740:
    /* fragment 115: CallSetup */
    s2 = 2147549184;
    s2 = s2 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 116: CallSetup */
    gp = local_48;
    local_24 = 3263;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 10492;
    local_14 = 3263;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 117: Branch */
    goto IMP_FrameSource_GetFrameEx0x2b0;

IMP_FrameSource_GetFrameEx0x7ac:
    /* fragment 118: CallSetup */
    s2 = 2147549184;
    s2 = s2 + 16;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 119: CallSetup */
    gp = local_48;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_14 = 3244;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 10548;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 120: Branch */
    goto IMP_FrameSource_GetFrameEx0x2b0;

IMP_FrameSource_GetFrameEx0x818:
    /* fragment 121: CallSetup */
    s2 = 2147549184;
    s2 = s2 + 4096;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 122: CallSetup */
    gp = local_48;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 123: CallSetup */
    gp = local_48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 124: StackAccess */
    gp = local_48;
    local_28 = v0;
    a0 = 3299;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 10464;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 5264;
    v0 = v0 - 16220;
    local_24 = a0;
    local_20 = v1;
    local_18 = v1;
    local_14 = a0;
    local_10 = v0;
    a3 = a3 - 16296;
    a2 = 2;
    a1 = s0;

    /* fragment 125: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 126: CallSetup */
    gp = local_48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -29224)); /* jalr target resolved by relocation */

    /* fragment 127: Branch */
    goto IMP_FrameSource_GetFrameEx0x2b0;

IMP_FrameSource_GetFrameEx0x8bc:
    /* fragment 128: CallSetup */
    s2 = 2147549184;
    s2 = s2 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 129: CallSetup */
    gp = local_48;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 5264;
    local_14 = 3251;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12244;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 130: Branch */
    goto IMP_FrameSource_GetFrameEx0x2b0;

fs_changeframevir_isra_10:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
