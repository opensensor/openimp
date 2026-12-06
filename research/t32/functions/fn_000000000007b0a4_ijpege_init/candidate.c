
int64_t ijpege_init(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 5636;
    gp = gp + t9;
    local_18 = gp;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1576, 1); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_18;
    if (v0 == 0) { goto ijpege_init0x398; }

    /* fragment 2: Arithmetic */
    s0 = v0;
    a0 = s1;
    t0 = s1 + 80;

ijpege_init0x48:
    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b0ec:	88870003 	lwl	a3,3(a0) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b0f0:	88860007 	lwl	a2,7(a0) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b0f4:	8885000b 	lwl	a1,11(a0) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b0f8:	8883000f 	lwl	v1,15(a0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b0fc:	98870000 	lwr	a3,0(a0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b100:	98860004 	lwr	a2,4(a0) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b104:	98850008 	lwr	a1,8(a0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b108:	9883000c 	lwr	v1,12(a0) */

    /* fragment 11: Arithmetic */
    a0 = a0 + 16;

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = v1;

    /* fragment 13: Branch */
    v0 = v0 + 16;
    if (a0 != t0) { goto ijpege_init0x48; }

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b128:	88860003 	lwl	a2,3(a0) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b12c:	88850007 	lwl	a1,7(a0) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b130:	8883000b 	lwl	v1,11(a0) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b134:	98860000 	lwr	a2,0(a0) */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b138:	98850004 	lwr	a1,4(a0) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7b13c:	98830008 	lwr	v1,8(a0) */

    /* fragment 20: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a2;
    *(uint32_t *)((char *)v0 + 4) = a1;
    *(uint32_t *)((char *)v0 + 8) = v1;
    a3 = *(uint32_t *)((char *)s0 + 4);
    v0 = a3 < 8;

    /* fragment 21: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30300);
    if (v0 == 0) { goto ijpege_init0x3f8; }

    /* fragment 22: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 28);
    v0 = a3 < 64;

    /* fragment 23: Branch */
    if (v0 != 0) { goto ijpege_init0x308; }

    /* fragment 24: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 32);
    v1 = v0 < 32;

    /* fragment 25: Branch */
    int _bc_v1_25 = v1 != 0;
    v1 = a3 | v0;
    if (_bc_v1_25) { goto ijpege_init0x30c; }

    /* fragment 26: Arithmetic */
    v1 = v1 & 1;

    /* fragment 27: Branch */
    int _bc_v1_27 = v1 != 0;
    v1 = -3;
    if (_bc_v1_27) { goto ijpege_init0x30c; }

    /* fragment 28: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 36);
    a1 = 4;
    v1 = a0 & v1;

    /* fragment 29: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 == a1) { goto ijpege_init0x158; }

    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, a2 + 19532, a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_18;

ijpege_init0x114:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 25176); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_18;

ijpege_init0x130:
    /* fragment 34: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31668);

ijpege_init0x134:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 37: Arithmetic */
    v1 = 0;

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 39: Arithmetic */
    v0 = v1;

    /* fragment 40: Epilogue */
    /* function epilogue: restore registers and return */

ijpege_init0x158:
    /* fragment 41: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 16);

    /* fragment 42: Branch */
    if (v1 != 0) { goto ijpege_init0x2c4; }

    /* fragment 43: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 52);

    /* fragment 44: Branch */
    int _bc_v1_44 = v1 == 0;
    v1 = *(uint32_t *)((char *)(gp) + -30604);
    if (_bc_v1_44) { goto ijpege_init0x2e8; }

    /* fragment 45: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 56);

    /* fragment 46: Branch */
    int _bc_v1_46 = v1 == 0;
    v1 = *(uint32_t *)((char *)(gp) + -30604);
    if (_bc_v1_46) { goto ijpege_init0x2e8; }

    /* fragment 47: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 60);

    /* fragment 48: Branch */
    if (v1 == 0) { goto ijpege_init0x2e4; }

    /* fragment 49: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 64);

    /* fragment 50: Branch */
    if (a1 == 0) { goto ijpege_init0x2e4; }

ijpege_init0x194:
    /* fragment 51: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 == 0) { goto ijpege_init0x3dc; }

    /* fragment 52: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 64);

    /* fragment 53: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30300);
    if (v1 == 0) { goto ijpege_init0x3e0; }

ijpege_init0x1a8:
    /* fragment 54: MemoryAccess */
    a1 = *(uint8_t *)((char *)s0 + 84);
    v1 = *(uint8_t *)((char *)s0 + 85);
    t2 = *(uint8_t *)((char *)s0 + 68);
    t1 = *(uint32_t *)((char *)s0 + 72);
    t0 = *(uint8_t *)((char *)s0 + 76);
    a2 = *(uint32_t *)((char *)s0 + 80);
    t9 = *(uint32_t *)((char *)gp + -29648);
    t3 = (int32_t)v0 >> 1;
    t4 = s0 + 96;
    *(uint32_t *)((char *)s0 + 100) = a0;
    a0 = 2;
    *(uint32_t *)((char *)s0 + 104) = a0;
    *(uint8_t *)((char *)s0 + 168) = a1;
    *(uint8_t *)((char *)s0 + 169) = v1;
    *(uint32_t *)((char *)s0 + 92) = t4;
    *(uint32_t *)((char *)s0 + 132) = a3;
    *(uint32_t *)((char *)s0 + 128) = a3;
    *(uint32_t *)((char *)s0 + 136) = v0;
    *(uint32_t *)((char *)s0 + 140) = t3;
    *(uint8_t *)((char *)s0 + 152) = t2;
    *(uint32_t *)((char *)s0 + 156) = t1;
    *(uint8_t *)((char *)s0 + 160) = t0;
    *(uint32_t *)((char *)s0 + 164) = a2;

    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_mc_init)(s0 + 1380); /* jalr target resolved by relocation */

    /* fragment 56: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 28);
    v0 = *(uint32_t *)((char *)s0 + 32);
    a1 = -16;
    v1 = v1 + 15;
    v0 = v0 + 15;
    v1 = v1 & a1;
    v0 = v0 & a1;
    v0 = v1 * v0;
    v1 = *(uint32_t *)((char *)s0 + 20);
    gp = local_18;
    a1 = v0 << 1;
    a1 = a1 + v0;
    a1 = (int32_t)a1 >> 1;

    /* fragment 57: Branch */
    *(uint32_t *)((char *)s0 + 1372) = a1;
    if (v1 != 0) { goto ijpege_init0x264; }

    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)memalign)(32); /* jalr target resolved by relocation */

    /* fragment 59: StackAccess */
    gp = local_18;

    /* fragment 60: Branch */
    int _bc_v0_60 = v0 == 0;
    *(uint32_t *)((char *)s0 + 1376) = v0;
    if (_bc_v0_60) { goto ijpege_init0x434; }

    /* fragment 61: CallSetup */
    *(uint32_t *)((char *)s0 + 1364) = v0;

ijpege_init0x264:
    /* fragment 62: CallSetup */
    *(uint32_t *)((char *)s0 + 1360) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_icodec_init)(s0); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    gp = local_18;
    if (v0 < 0) { goto ijpege_init0x378; }

    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_icodec_request_vbinfo)(s0); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    gp = local_18;
    if (v0 != 0) { goto ijpege_init0x330; }

    /* fragment 66: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 1552, 0); /* jalr target resolved by relocation */

    /* fragment 67: StackAccess */
    gp = local_18;

    /* fragment 68: Branch */
    v1 = s0;
    if (v0 < 0) { goto ijpege_init0x414; }

ijpege_init0x2ac:
    /* fragment 69: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 70: Arithmetic */
    v0 = v1;

    /* fragment 71: Epilogue */
    /* function epilogue: restore registers and return */

ijpege_init0x2c4:
    /* fragment 72: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 52);

    /* fragment 73: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 == 0) { goto ijpege_init0x3dc; }

    /* fragment 74: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 56);

    /* fragment 75: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30300);
    if (v1 == 0) { goto ijpege_init0x3e0; }

    /* fragment 76: Branch */
    v1 = *(uint32_t *)((char *)(s0) + 60);
    goto ijpege_init0x194;

ijpege_init0x2e4:
    /* fragment 77: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -30604);

ijpege_init0x2e8:
    /* fragment 78: MemoryAccess */
    *(uint32_t *)((char *)s0 + 52) = v1;
    v1 = *(uint32_t *)((char *)gp + -28616);
    *(uint32_t *)((char *)s0 + 56) = v1;
    v1 = *(uint32_t *)((char *)gp + -29340);
    *(uint32_t *)((char *)s0 + 60) = v1;
    v1 = *(uint32_t *)((char *)gp + -30468);

    /* fragment 79: Branch */
    *(uint32_t *)((char *)s0 + 64) = v1;
    goto ijpege_init0x1a8;

ijpege_init0x308:
    /* fragment 80: CallSetup */
    v0 = *(uint32_t *)((char *)s0 + 32);

ijpege_init0x30c:
    /* fragment 81: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 19500); /* jalr target resolved by relocation */

    /* fragment 82: Branch */
    gp = local_18;
    goto ijpege_init0x114;

ijpege_init0x330:
    /* fragment 83: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22104); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_18;

ijpege_init0x34c:
    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_icodec_deinit)(s0); /* jalr target resolved by relocation */

    /* fragment 86: StackAccess */
    gp = local_18;

ijpege_init0x35c:
    /* fragment 87: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 20);

    /* fragment 88: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (v0 != 0) { goto ijpege_init0x134; }

    /* fragment 89: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 1376)); /* jalr target resolved by relocation */

    /* fragment 90: Branch */
    gp = local_18;
    goto ijpege_init0x130;

ijpege_init0x378:
    /* fragment 91: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22084); /* jalr target resolved by relocation */

    /* fragment 92: Branch */
    gp = local_18;
    goto ijpege_init0x35c;

ijpege_init0x398:
    /* fragment 93: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 25056, v0); /* jalr target resolved by relocation */

    /* fragment 96: Branch */
    v1 = 0;
    goto ijpege_init0x2ac;

ijpege_init0x3dc:
    /* fragment 97: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30300);

ijpege_init0x3e0:
    /* fragment 98: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, a2 + 25112); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    gp = local_18;
    goto ijpege_init0x114;

ijpege_init0x3f8:
    /* fragment 100: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 25092); /* jalr target resolved by relocation */

    /* fragment 101: Branch */
    gp = local_18;
    goto ijpege_init0x114;

ijpege_init0x414:
    /* fragment 102: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 31876); /* jalr target resolved by relocation */

    /* fragment 103: Branch */
    gp = local_18;
    goto ijpege_init0x34c;

ijpege_init0x434:
    /* fragment 104: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 25144); /* jalr target resolved by relocation */

    /* fragment 105: Branch */
    gp = local_18;
    goto ijpege_init0x35c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
