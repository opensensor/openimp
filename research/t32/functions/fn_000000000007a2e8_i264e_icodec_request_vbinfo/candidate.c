
int64_t i264e_icodec_request_vbinfo(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 2120;
    gp = gp + t9;
    s1 = *(uint32_t *)((char *)(a0) + 5440);
    s0 = a0;
    local_20 = gp;
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_request_vbinfo)(*(uint32_t *)((char *)(s1) + 3624), s1 + 3628, &local_28); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_20;
    if (v0 < 0) { goto i264e_icodec_request_vbinfo0x3f8; }

    /* fragment 2: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 5440);
    a3 = local_28;
    a1 = 9;
    v1 = *(uint32_t *)((char *)a0 + 40);
    v0 = *(uint32_t *)((char *)a0 + 16);
    a2 = *(uint32_t *)((char *)a0 + 28);
    t0 = v1;
    v0 = v0 ^ 1;
    v0 = t0;
    t0 = v1;
    t3 = *(uint32_t *)((char *)s1 + 3628);
    t2 = *(uint32_t *)((char *)a0 + 5104);

    /* fragment 3: Branch */
    a2 = t0;
    if (a3 != a1) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 4: Branch */
    if (t3 == 0) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 5: MemoryAccess */
    a1 = *(uint32_t *)((char *)t3 + 324);

    /* fragment 6: Branch */
    if (a1 != 0) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 7: MemoryAccess */
    a1 = *(uint32_t *)((char *)t3 + 320);

    /* fragment 8: Branch */
    if (t2 != a1) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 9: MemoryAccess */
    t0 = *(uint32_t *)((char *)t3 + 2292);
    a1 = 6;

    /* fragment 10: Branch */
    if (t0 != a1) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 11: MemoryAccess */
    t5 = *(uint32_t *)((char *)a0 + 6584);
    a1 = *(uint32_t *)((char *)t3 + 2288);

    /* fragment 12: Branch */
    if (t5 != a1) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 13: MemoryAccess */
    t0 = *(uint32_t *)((char *)t3 + 2620);
    a1 = 7;

    /* fragment 14: Branch */
    if (t0 != a1) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 15: MemoryAccess */
    t4 = *(uint32_t *)((char *)a0 + 7696);
    a1 = *(uint32_t *)((char *)t3 + 2616);

    /* fragment 16: Branch */
    if (t4 != a1) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 17: MemoryAccess */
    t0 = *(uint32_t *)((char *)t3 + 652);
    a1 = 1;

    /* fragment 18: Branch */
    if (t0 != a1) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 19: MemoryAccess */
    t1 = *(uint32_t *)((char *)t3 + 648);

    /* fragment 20: Branch */
    int _bc_t1_20 = t1 != v0;
    v0 = 2;
    if (_bc_t1_20) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 21: MemoryAccess */
    a1 = *(uint32_t *)((char *)t3 + 980);

    /* fragment 22: Branch */
    if (a1 != v0) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)t3 + 976);

    /* fragment 24: Branch */
    int _bc_v1_24 = v1 != v0;
    v0 = 4;
    if (_bc_v1_24) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 25: MemoryAccess */
    v1 = *(uint32_t *)((char *)t3 + 1636);

    /* fragment 26: Branch */
    if (v1 != v0) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)t3 + 1632);

    /* fragment 28: Branch */
    t0 = t3;
    if (v0 != a2) { goto i264e_icodec_request_vbinfo0x184; }

    /* fragment 29: Arithmetic */
    t6 = 1;
    a2 = 0;
    t8 = 9;
    t7 = 4;

i264e_icodec_request_vbinfo0x14c:
    /* fragment 30: Arithmetic */
    v0 = a2 < 2;

    /* fragment 31: Branch */
    if (v0 != 0) { goto i264e_icodec_request_vbinfo0x3e4; }

    /* fragment 32: Branch */
    v0 = a2 - 6;
    if (a2 == t7) { goto i264e_icodec_request_vbinfo0x36c; }

    /* fragment 33: Arithmetic */
    v0 = v0 < 2;

    /* fragment 34: Branch */
    if (v0 != 0) { goto i264e_icodec_request_vbinfo0x36c; }

i264e_icodec_request_vbinfo0x16c:
    /* fragment 35: Branch */
    if (t6 == t8) { goto i264e_icodec_request_vbinfo0x1d4; }

i264e_icodec_request_vbinfo0x174:
    /* fragment 36: Arithmetic */
    a2 = a2 + 1;
    t6 = t6 + 1;

    /* fragment 37: Branch */
    t0 = t0 + 328;
    goto i264e_icodec_request_vbinfo0x14c;

i264e_icodec_request_vbinfo0x184:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_log)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_20;

i264e_icodec_request_vbinfo0x19c:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s0) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 24648); /* jalr target resolved by relocation */

    /* fragment 41: Arithmetic */
    v0 = -1;

i264e_icodec_request_vbinfo0x1b8:
    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

i264e_icodec_request_vbinfo0x1d4:
    /* fragment 43: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 5104);

    /* fragment 44: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (a3 != t2) { goto i264e_icodec_request_vbinfo0x418; }

    /* fragment 45: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 6584);

    /* fragment 46: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (a3 != t5) { goto i264e_icodec_request_vbinfo0x440; }

    /* fragment 47: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 7696);

    /* fragment 48: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (a3 != t4) { goto i264e_icodec_request_vbinfo0x450; }

    /* fragment 49: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 8440);
    t4 = 1;

    /* fragment 50: Branch */
    t0 = 0;
    if (a3 != t1) { goto i264e_icodec_request_vbinfo0x460; }

    /* fragment 51: Arithmetic */
    t9 = 6;
    t8 = 7;
    t7 = 1;
    t6 = 4;
    t5 = 9;

i264e_icodec_request_vbinfo0x21c:
    /* fragment 52: Branch */
    v0 = s1 + 3632;
    if (t0 == 0) { goto i264e_icodec_request_vbinfo0x474; }

    /* fragment 53: Branch */
    v0 = s1 + 5112;
    if (t0 == t9) { goto i264e_icodec_request_vbinfo0x474; }

    /* fragment 54: Branch */
    v0 = s1 + 6592;
    if (t0 == t8) { goto i264e_icodec_request_vbinfo0x474; }

    /* fragment 55: Branch */
    v0 = s1 + 7704;
    if (t0 == t7) { goto i264e_icodec_request_vbinfo0x474; }

    /* fragment 56: Branch */
    if (t0 == t6) { goto i264e_icodec_request_vbinfo0x25c; }

i264e_icodec_request_vbinfo0x244:
    /* fragment 57: Branch */
    if (t4 == t5) { goto i264e_icodec_request_vbinfo0x2cc; }

i264e_icodec_request_vbinfo0x24c:
    /* fragment 58: Arithmetic */
    t0 = t0 + 1;

i264e_icodec_request_vbinfo0x250:
    /* fragment 59: Arithmetic */
    t4 = t4 + 1;

    /* fragment 60: Branch */
    t3 = t3 + 328;
    goto i264e_icodec_request_vbinfo0x21c;

i264e_icodec_request_vbinfo0x25c:
    /* fragment 61: MemoryAccess */
    t2 = *(uint32_t *)((char *)t3 + 320);

    /* fragment 62: Branch */
    v0 = s1 + 9192;
    if (t2 <= 0) { goto i264e_icodec_request_vbinfo0x244; }

    /* fragment 63: Arithmetic */
    v1 = t3 + 8;

i264e_icodec_request_vbinfo0x26c:
    /* fragment 64: Arithmetic */
    v0 = v0 + 100;
    a2 = 0;

i264e_icodec_request_vbinfo0x274:
    /* fragment 65: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 0);
    v0 = v0 + 368;
    v1 = v1 + 20;
    *(uint32_t *)((char *)v0 + -368) = a1;
    a1 = *(uint32_t *)((char *)v1 + -16);
    a2 = a2 + 1;
    t1 = a2 < t2;
    *(uint32_t *)((char *)v0 + -376) = a1;
    a3 = *(uint32_t *)((char *)v1 + -20);
    a1 = *(uint32_t *)((char *)v1 + -28);
    *(uint32_t *)((char *)v0 + -364) = a3;
    a3 = *(uint32_t *)((char *)v1 + -16);
    *(uint32_t *)((char *)v0 + -392) = a1;
    a1 = a3 >> 31;
    a1 = a1 + a3;
    a1 = (int32_t)a1 >> 1;
    *(uint32_t *)((char *)v0 + -372) = a1;
    a1 = *(uint32_t *)((char *)v1 + -24);

    /* fragment 66: Branch */
    *(uint32_t *)((char *)v0 + -388) = a1;
    if (t1 != 0) { goto i264e_icodec_request_vbinfo0x274; }

    /* fragment 67: Branch */
    if (t4 != t5) { goto i264e_icodec_request_vbinfo0x24c; }

i264e_icodec_request_vbinfo0x2cc:
    /* fragment 68: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 40);

    /* fragment 69: Branch */
    s3 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 <= 0) { goto i264e_icodec_request_vbinfo0x34c; }

    /* fragment 70: Arithmetic */
    s2 = 0;
    s3 = s3 + 24584;

i264e_icodec_request_vbinfo0x2e0:
    /* fragment 71: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(a0 + ((s2 + 4212) << 2)) + 0)) + 1028) = (*(uint32_t *)((char *)((*(uint32_t *)((char *)(s1) + 3628)) + (s2 << 2) + (s2 << 4)) + 656));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(a0 + ((s2 + 4212) << 2)) + 0)) + 1032) = (*(uint32_t *)((char *)((*(uint32_t *)((char *)(s1) + 3628)) + (s2 << 2) + (s2 << 4)) + 984));
    local_10 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(s1) + 3628)) + (s2 << 2) + (s2 << 4)) + 656);
    local_18 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(s1) + 3628)) + (s2 << 2) + (s2 << 4)) + 984);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_log)(a0); /* jalr target resolved by relocation */

    /* fragment 72: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 5440);
    s2 = s2 + 1;
    v0 = *(uint32_t *)((char *)a0 + 40);
    v0 = s2 < v0;

    /* fragment 73: Branch */
    gp = local_20;
    if (v0 != 0) { goto i264e_icodec_request_vbinfo0x2e0; }

i264e_icodec_request_vbinfo0x34c:
    /* fragment 74: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 75: Arithmetic */
    v0 = 0;

    /* fragment 76: Epilogue */
    /* function epilogue: restore registers and return */

i264e_icodec_request_vbinfo0x36c:
    /* fragment 77: MemoryAccess */
    a3 = *(uint32_t *)((char *)t0 + 320);

    /* fragment 78: Branch */
    if (a3 <= 0) { goto i264e_icodec_request_vbinfo0x174; }

i264e_icodec_request_vbinfo0x378:
    /* fragment 79: MemoryAccess */
    v0 = *(uint32_t *)((char *)t0 + 0);

    /* fragment 80: Branch */
    if (v0 == 0) { goto i264e_icodec_request_vbinfo0x3c8; }

    /* fragment 81: MemoryAccess */
    v0 = *(uint32_t *)((char *)t0 + 4);

    /* fragment 82: Branch */
    int _bc_v0_82 = v0 == 0;
    v0 = t0 + 24;
    if (_bc_v0_82) { goto i264e_icodec_request_vbinfo0x3c8; }

    /* fragment 83: Branch */
    v1 = 0;
    goto i264e_icodec_request_vbinfo0x3b0;

i264e_icodec_request_vbinfo0x398:
    /* fragment 84: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + -4);

    /* fragment 85: Branch */
    v0 = v0 + 20;
    if (a1 == 0) { goto i264e_icodec_request_vbinfo0x3c8; }

    /* fragment 86: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + -20);

    /* fragment 87: Branch */
    if (a1 == 0) { goto i264e_icodec_request_vbinfo0x3c8; }

i264e_icodec_request_vbinfo0x3b0:
    /* fragment 88: Arithmetic */
    v1 = v1 + 1;
    a1 = v1 < a3;

    /* fragment 89: Branch */
    if (a1 != 0) { goto i264e_icodec_request_vbinfo0x398; }

    /* fragment 90: Branch */
    goto i264e_icodec_request_vbinfo0x16c;

i264e_icodec_request_vbinfo0x3c8:
    /* fragment 91: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_log)(a0); /* jalr target resolved by relocation */

    /* fragment 92: Branch */
    gp = local_20;
    goto i264e_icodec_request_vbinfo0x19c;

i264e_icodec_request_vbinfo0x3e4:
    /* fragment 93: MemoryAccess */
    a3 = *(uint32_t *)((char *)t0 + 320);

    /* fragment 94: Branch */
    if (a3 > 0) { goto i264e_icodec_request_vbinfo0x378; }

    /* fragment 95: Branch */
    goto i264e_icodec_request_vbinfo0x16c;

i264e_icodec_request_vbinfo0x3f8:
    /* fragment 96: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s0) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 24212); /* jalr target resolved by relocation */

    /* fragment 97: Branch */
    v0 = -1;
    goto i264e_icodec_request_vbinfo0x1b8;

i264e_icodec_request_vbinfo0x418:
    /* fragment 98: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27452);
    local_10 = t2;
    a2 = a2 + 24308;

i264e_icodec_request_vbinfo0x424:
    /* fragment 99: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

i264e_icodec_request_vbinfo0x440:
    /* fragment 101: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27452);
    local_10 = t5;

    /* fragment 102: Branch */
    a2 = a2 + 24376;
    goto i264e_icodec_request_vbinfo0x424;

i264e_icodec_request_vbinfo0x450:
    /* fragment 103: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27452);
    local_10 = t4;

    /* fragment 104: Branch */
    a2 = a2 + 24444;
    goto i264e_icodec_request_vbinfo0x424;

i264e_icodec_request_vbinfo0x460:
    /* fragment 105: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -27452);
    local_10 = t1;

    /* fragment 106: Branch */
    a2 = a2 + 24516;
    goto i264e_icodec_request_vbinfo0x424;

i264e_icodec_request_vbinfo0x474:
    /* fragment 107: MemoryAccess */
    t2 = *(uint32_t *)((char *)t3 + 320);

    /* fragment 108: Branch */
    v1 = t3 + 8;
    if (t2 > 0) { goto i264e_icodec_request_vbinfo0x26c; }

    /* fragment 109: Branch */
    t0 = t0 + 1;
    goto i264e_icodec_request_vbinfo0x250;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
