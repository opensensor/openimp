
int32_t psyCost_pp_1(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_0 = 0;
    uint32_t local_8 = 0;
    uint32_t local_18 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t local_e0 = 0;
    uint32_t local_e8 = 0;
    uint32_t local_ec = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uintptr_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x148958;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    local_dc = s8;
    local_d8 = s7;
    local_d4 = s6;
    local_d0 = s5;
    local_cc = s4;
    local_c8 = s3;
    local_c4 = s2;
    local_c0 = s1;
    local_bc = s0;
    local_0 = gp;
    s8 = v0 + 22800;
    t0 = *(uint8_t *)((char *)s8 + 2);
    t1 = *(uint8_t *)((char *)s8 + 3);
    t2 = *(uint8_t *)((char *)s8 + 4);
    t3 = *(uint8_t *)((char *)s8 + 5);
    t4 = *(uint8_t *)((char *)s8 + 6);
    t5 = *(uint8_t *)((char *)s8 + 7);
    s7 = *(uint8_t *)((char *)v0 + 22800);
    v0 = *(uint8_t *)((char *)s8 + 1);
    v1 = (uintptr_t)&local_8;
    s1 = v1;
    local_a8 = v1;
    v1 = (uintptr_t)&local_88;
    local_8c = v0;
    local_90 = t0;
    local_94 = t1;
    local_98 = t2;
    local_9c = t3;

    /* fragment 2: StackAccess */
    local_a0 = t4;
    local_a4 = t5;
    local_ac = v1;
    local_88 = s1;
    local_e0 = a0;
    local_e8 = a2;
    s0 = a0;
    t7 = v0;
    t8 = t0;
    t9 = t1;
    s2 = t2;
    s3 = t3;
    s4 = t4;
    s5 = t5;
    local_ec = a3;
    s6 = v1;

psyCost_pp_10xc4:
    /* fragment 3: MemoryAccess */
    t3 = *(uint8_t *)((char *)s0 + 0);
    a0 = *(uint8_t *)((char *)s0 + 1);
    t2 = *(uint8_t *)((char *)s0 + 2);
    v0 = *(uint8_t *)((char *)s0 + 3);
    t1 = *(uint8_t *)((char *)s0 + 4);
    v1 = *(uint8_t *)((char *)s0 + 5);
    t0 = *(uint8_t *)((char *)s0 + 6);
    a3 = *(uint8_t *)((char *)s0 + 7);
    t3 = t3 - s7;
    a0 = a0 - t7;
    t2 = t2 - t8;
    v0 = v0 - t9;
    t1 = t1 - s2;
    v1 = v1 - s3;
    t0 = t0 - s4;
    a3 = a3 - s5;
    t6 = t3 - a0;
    t5 = t2 - v0;
    t4 = t1 - v1;
    a2 = t0 - a3;
    v0 = t2 + v0;
    t4 = t4 << 16;
    t6 = t6 << 16;
    a0 = t3 + a0;
    t5 = t5 << 16;
    v1 = t1 + v1;
    a2 = a2 << 16;
    a3 = t0 + a3;
    a0 = t6 + a0;
    v1 = t4 + v1;

    /* fragment 4: Arithmetic */
    a2 = a2 + a3;
    t5 = t5 + v0;
    v0 = a0 + t5;
    t4 = v1 - a2;
    t5 = a0 - t5;
    a0 = v1 + a2;
    a2 = v0 + a0;
    v1 = t5 + t4;
    v0 = v0 - a0;
    t4 = t5 - t4;

    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = a2;
    *(uint32_t *)((char *)s1 + 8) = v0;
    *(uint32_t *)((char *)s1 + 4) = v1;
    *(uint32_t *)((char *)s1 + 12) = t4;
    s1 = s1 + 16;

    /* fragment 6: Branch */
    s0 = s0 + a1;
    if (s6 != s1) { goto psyCost_pp_10xc4; }

    /* fragment 7: Arithmetic */
    v0 = (uintptr_t)&local_18;

    /* fragment 8: StackAccess */
    a0 = local_e0;
    a2 = local_e8;
    a3 = local_ec;
    s5 = local_88;
    s6 = 65536;
    local_88 = v0;
    v0 = 0;
    local_b0 = s7;
    s6 = s6 + 1;
    s7 = v0;

psyCost_pp_10x1ac:
    /* fragment 9: MemoryAccess */
    t4 = *(uint32_t *)((char *)s5 + 16);
    t1 = *(uint32_t *)((char *)s5 + 48);
    t2 = *(uint32_t *)((char *)s5 + 80);
    v0 = *(uint32_t *)((char *)s5 + 112);
    t8 = *(uint32_t *)((char *)s5 + 0);
    v1 = *(uint32_t *)((char *)s5 + 32);
    t7 = *(uint32_t *)((char *)s5 + 64);
    t3 = *(uint32_t *)((char *)s5 + 96);
    t9 = t8 + t4;
    t0 = t7 + t2;
    s1 = t3 + v0;
    t6 = v1 + t1;
    t8 = t8 - t4;
    v1 = v1 - t1;
    t7 = t7 - t2;
    t1 = t9 + t6;
    t3 = t3 - v0;
    v0 = t0 + s1;
    t4 = t8 + v1;
    t2 = t7 + t3;
    t5 = t1 + v0;
    t1 = t1 - v0;
    s4 = t5 >> 15;
    v0 = t4 + t2;
    s3 = t1 >> 15;
    t6 = t9 - t6;
    t0 = t0 - s1;
    s4 = s4 & s6;
    s3 = s3 & s6;
    t2 = t4 - t2;

    /* fragment 10: Arithmetic */
    s2 = v0 >> 15;
    t4 = t6 + t0;
    s2 = s2 & s6;
    s0 = s4 << 16;
    t9 = s3 << 16;
    s1 = t2 >> 15;
    t3 = t7 - t3;
    t0 = t6 - t0;
    v1 = t8 - v1;
    s0 = s0 - s4;
    t9 = t9 - s3;
    s1 = s1 & s6;
    t6 = s2 << 16;
    s3 = t4 >> 15;
    s2 = t6 - s2;
    s3 = s3 & s6;
    t6 = v1 + t3;
    t7 = s1 << 16;
    t8 = t0 >> 15;
    t5 = t5 + s0;
    t1 = t1 + t9;
    s1 = t7 - s1;
    v1 = v1 - t3;
    t8 = t8 & s6;
    t3 = s3 << 16;
    t7 = t6 >> 15;
    s0 = t5 ^ s0;
    t9 = t1 ^ t9;
    v0 = v0 + s2;
    t3 = t3 - s3;

    /* fragment 11: Arithmetic */
    t7 = t7 & s6;
    s4 = v1 >> 15;
    v0 = v0 ^ s2;
    t2 = t2 + s1;
    s3 = t8 << 16;
    s0 = s0 + t9;
    t8 = s3 - t8;
    s4 = s4 & s6;
    t5 = t7 << 16;
    s2 = s0 + v0;
    s1 = t2 ^ s1;
    t4 = t4 + t3;
    t7 = t5 - t7;
    v0 = s4 << 16;
    t5 = t0 + t8;
    s1 = s2 + s1;
    t3 = t4 ^ t3;
    v0 = v0 - s4;
    t2 = s1 + t3;
    t1 = t5 ^ t8;
    t6 = t6 + t7;
    v1 = v1 + v0;
    t1 = t2 + t1;
    t0 = t6 ^ t7;
    v0 = v1 ^ v0;
    t0 = t1 + t0;
    v0 = t0 + v0;
    v1 = v0 & 65535;
    v0 = v0 >> 16;
    v0 = v1 + v0;

    /* fragment 12: Arithmetic */
    s7 = s7 + v0;

    /* fragment 13: StackAccess */
    v0 = local_88;
    s5 = s5 + 4;

    /* fragment 14: Branch */
    int _bc_v0_14 = v0 != s5;
    v0 = s7;
    if (_bc_v0_14) { goto psyCost_pp_10x1ac; }

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    t4 = v0 + 2;
    t4 = (int32_t)t4 >> 2;
    t5 = 8;
    t2 = 0;

psyCost_pp_10x33c:
    /* fragment 17: Arithmetic */
    v1 = a0;
    t9 = s8;
    t3 = a0 + 8;
    t0 = s8;

    /* fragment 18: Branch */
    t1 = s7;
    goto psyCost_pp_10x358;

psyCost_pp_10x354:
    /* fragment 19: MemoryAccess */
    t1 = *(uint8_t *)((char *)t0 + 0);

psyCost_pp_10x358:
    /* fragment 20: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 0);
    v1 = v1 + 1;
    t0 = t0 + 1;
    v0 = v0 - t1;
    t1 = (int32_t)v0 >> 31;
    v0 = t1 ^ v0;
    v0 = v0 - t1;

    /* fragment 21: Branch */
    t2 = t2 + v0;
    if (t3 != v1) { goto psyCost_pp_10x354; }

    /* fragment 22: Arithmetic */
    t5 = t5 - 1;

    /* fragment 23: Branch */
    a0 = a0 + a1;
    if (t5 != 0) { goto psyCost_pp_10x33c; }

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: Arithmetic */
    t2 = (int32_t)t2 >> 2;
    s2 = t4 - t2;
    s0 = s1;

    /* fragment 26: StackAccess */
    local_a8 = s2;
    local_b0 = s1;
    t7 = local_8c;
    s1 = local_90;
    s2 = local_94;
    s3 = local_98;
    s4 = local_9c;
    s5 = local_a0;
    s6 = local_a4;
    s8 = local_ac;
    t8 = a2;
    local_e8 = a2;

psyCost_pp_10x3c8:
    /* fragment 27: MemoryAccess */
    t5 = *(uint8_t *)((char *)t8 + 0);
    v0 = *(uint8_t *)((char *)t8 + 1);
    t4 = *(uint8_t *)((char *)t8 + 2);
    t1 = *(uint8_t *)((char *)t8 + 3);
    t3 = *(uint8_t *)((char *)t8 + 4);
    t0 = *(uint8_t *)((char *)t8 + 5);
    t2 = *(uint8_t *)((char *)t8 + 6);
    a2 = *(uint8_t *)((char *)t8 + 7);
    t3 = t3 - s3;
    t5 = t5 - s7;
    v0 = v0 - t7;
    t4 = t4 - s1;
    t1 = t1 - s2;
    t0 = t0 - s4;
    t2 = t2 - s5;
    a2 = a2 - s6;
    v1 = t3 - t0;
    t6 = t5 - v0;
    a1 = t4 - t1;
    a0 = t2 - a2;
    v1 = v1 << 16;
    t0 = t3 + t0;
    t6 = t6 << 16;
    v0 = t5 + v0;
    a1 = a1 << 16;
    t1 = t4 + t1;
    a0 = a0 << 16;
    a2 = t2 + a2;
    v0 = t6 + v0;
    a0 = a0 + a2;

    /* fragment 28: Arithmetic */
    a1 = a1 + t1;
    t0 = v1 + t0;
    t3 = v0 + a1;
    v1 = t0 - a0;
    a1 = v0 - a1;
    v0 = t0 + a0;
    a0 = t3 + v0;
    t3 = t3 - v0;
    v0 = a1 + v1;
    a1 = a1 - v1;

    /* fragment 29: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = a0;
    *(uint32_t *)((char *)s0 + 8) = t3;
    *(uint32_t *)((char *)s0 + 4) = v0;
    *(uint32_t *)((char *)s0 + 12) = a1;
    s0 = s0 + 16;

    /* fragment 30: Branch */
    t8 = t8 + a3;
    if (s8 != s0) { goto psyCost_pp_10x3c8; }

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 32: StackAccess */
    a2 = local_88;
    s6 = 65536;
    s8 = 0;
    s6 = s6 + 1;

psyCost_pp_10x49c:
    /* fragment 33: MemoryAccess */
    t2 = *(uint32_t *)((char *)s1 + 16);
    t1 = *(uint32_t *)((char *)s1 + 48);
    a1 = *(uint32_t *)((char *)s1 + 80);
    v0 = *(uint32_t *)((char *)s1 + 112);
    t6 = *(uint32_t *)((char *)s1 + 0);
    t0 = *(uint32_t *)((char *)s1 + 32);
    t5 = *(uint32_t *)((char *)s1 + 64);
    v1 = *(uint32_t *)((char *)s1 + 96);
    t7 = t6 + t2;
    t4 = t0 + t1;
    a0 = t5 + a1;
    s0 = v1 + v0;
    t6 = t6 - t2;
    t5 = t5 - a1;
    t2 = t7 + t4;
    v1 = v1 - v0;
    t0 = t0 - t1;
    v0 = a0 + s0;
    t1 = t6 + t0;
    a1 = t5 + v1;
    t3 = t2 + v0;
    v0 = t2 - v0;
    s5 = t3 >> 15;
    t2 = t1 + a1;
    s4 = v0 >> 15;
    t4 = t7 - t4;
    a0 = a0 - s0;
    s4 = s4 & s6;
    a1 = t1 - a1;
    s5 = s5 & s6;

    /* fragment 34: Arithmetic */
    s3 = t2 >> 15;
    t1 = t4 + a0;
    s3 = s3 & s6;
    t7 = s4 << 16;
    s0 = a1 >> 15;
    t8 = s5 << 16;
    v1 = t5 - v1;
    t0 = t6 - t0;
    t5 = t4 - a0;
    t7 = t7 - s4;
    t8 = t8 - s5;
    s0 = s0 & s6;
    a0 = s3 << 16;
    s4 = t1 >> 15;
    t4 = t0 + v1;
    s3 = a0 - s3;
    s4 = s4 & s6;
    a0 = s0 << 16;
    t6 = t5 >> 15;
    t3 = t3 + t8;
    v0 = v0 + t7;
    s0 = a0 - s0;
    t0 = t0 - v1;
    a0 = t4 >> 15;
    t6 = t6 & s6;
    v1 = s4 << 16;
    t8 = t3 ^ t8;
    t7 = v0 ^ t7;
    t2 = t2 + s3;
    s4 = v1 - s4;

    /* fragment 35: Arithmetic */
    t3 = a0 & s6;
    v1 = t0 >> 15;
    v0 = t8 + t7;
    a0 = t6 << 16;
    s3 = t2 ^ s3;
    a1 = a1 + s0;
    t7 = v1 & s6;
    t6 = a0 - t6;
    s3 = v0 + s3;
    s0 = a1 ^ s0;
    v1 = t3 << 16;
    t1 = t1 + s4;
    v1 = v1 - t3;
    v0 = t7 << 16;
    t2 = s3 + s0;
    a1 = t1 ^ s4;
    t5 = t5 + t6;
    v0 = v0 - t7;
    a1 = t2 + a1;
    a0 = t5 ^ t6;
    t4 = t4 + v1;
    a0 = a1 + a0;
    v1 = t4 ^ v1;
    t0 = t0 + v0;
    v1 = a0 + v1;
    v0 = t0 ^ v0;
    v0 = v1 + v0;
    v1 = v0 & 65535;
    v0 = v0 >> 16;
    v0 = v1 + v0;

    /* fragment 36: Arithmetic */
    s1 = s1 + 4;

    /* fragment 37: Branch */
    s8 = s8 + v0;
    if (a2 != s1) { goto psyCost_pp_10x49c; }

    /* fragment 38: StackAccess */
    a2 = local_e8;
    t0 = s8 + 2;
    t3 = (int32_t)t0 >> 2;
    t2 = 8;
    t0 = 0;

psyCost_pp_10x624:
    /* fragment 39: Arithmetic */
    v1 = a2;
    t1 = a2 + 8;
    a0 = t9;

    /* fragment 40: Branch */
    a1 = s7;
    goto psyCost_pp_10x63c;

psyCost_pp_10x638:
    /* fragment 41: MemoryAccess */
    a1 = *(uint8_t *)((char *)a0 + 0);

psyCost_pp_10x63c:
    /* fragment 42: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 0);
    v1 = v1 + 1;
    a0 = a0 + 1;
    v0 = v0 - a1;
    a1 = (int32_t)v0 >> 31;
    v0 = a1 ^ v0;
    v0 = v0 - a1;

    /* fragment 43: Branch */
    t0 = t0 + v0;
    if (t1 != v1) { goto psyCost_pp_10x638; }

    /* fragment 44: Arithmetic */
    t2 = t2 - 1;

    /* fragment 45: Branch */
    a2 = a2 + a3;
    if (t2 != 0) { goto psyCost_pp_10x624; }

    /* fragment 46: Arithmetic */
    t0 = (int32_t)t0 >> 2;
    t0 = t3 - t0;
    t0 = s2 - t0;
    v0 = (int32_t)t0 >> 31;
    t0 = v0 ^ t0;

    /* fragment 47: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 48: Arithmetic */
    v0 = t0 - v0;

    /* fragment 49: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
