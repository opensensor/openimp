
int64_t I265eDecTypeAndRD_decTypeAndRef(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t arg4, uintptr_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18731c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 428);
    local_10 = gp;
    v0 = v0 < 7;
    local_38 = s4;
    local_4c = ra;
    local_48 = s8;
    local_44 = s7;
    local_40 = s6;
    local_3c = s5;
    local_34 = s3;
    local_30 = s2;
    local_2c = s1;
    local_28 = s0;

    /* fragment 2: Branch */
    s4 = *(uint32_t *)((char *)(a1) + 0);
    if (v0 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x5a8; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint8_t *)((char *)a1 + 8712);
    s2 = a2;
    s0 = a1;

    /* fragment 4: Branch */
    s1 = a0;
    if (v0 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0xe0; }

    /* fragment 5: MemoryAccess */
    s3 = *(uint32_t *)((char *)s4 + 896);
    v0 = -1;

    /* fragment 6: Branch */
    s6 = *(uint32_t *)((char *)(s4) + 900);
    if (s3 == v0) { goto I265eDecTypeAndRD_decTypeAndRef0xd8; }

I265eDecTypeAndRD_decTypeAndRef0x70:
    /* fragment 7: MemoryAccess */
    s8 = *(uint8_t *)((char *)s0 + 8920);

    /* fragment 8: Branch */
    if (s8 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x1f4; }

    /* fragment 9: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 8921);

    /* fragment 10: Branch */
    int _bc_v0_10 = v0 == 0;
    v0 = s6 < -1;
    if (_bc_v0_10) { goto I265eDecTypeAndRD_decTypeAndRef0x1e8; }

I265eDecTypeAndRD_decTypeAndRef0x88:
    /* fragment 11: Branch */
    int _bc_v0_11 = v0 != 0;
    v0 = -1;
    if (_bc_v0_11) { goto I265eDecTypeAndRD_decTypeAndRef0x4b4; }

    /* fragment 12: Branch */
    int _bc_s6_12 = s6 == v0;
    v0 = s3 + 1;
    if (_bc_s6_12) { goto I265eDecTypeAndRD_decTypeAndRef0x4a8; }

I265eDecTypeAndRD_decTypeAndRef0x98:
    /* fragment 13: Arithmetic */
    s3 = v0 < s3;
    s3 = s3 + s6;

    /* fragment 14: MemoryAccess */
    *(uint32_t *)((char *)s4 + 896) = v0;
    *(uint32_t *)((char *)s4 + 900) = s3;

I265eDecTypeAndRD_decTypeAndRef0xa8:
    /* fragment 15: MemoryAccess */
    *(uint32_t *)((char *)s4 + 904) = 0;
    *(uint8_t *)((char *)s0 + 8941) = 0;
    v0 = *(uint32_t *)((char *)s4 + 896);
    v1 = 1;
    *(uint32_t *)((char *)s0 + 1912) = v1;
    v1 = 2;
    *(uint32_t *)((char *)s0 + 8892) = v1;
    *(uint8_t *)((char *)s0 + 8712) = 0;
    *(uint8_t *)((char *)s0 + 8680) = 0;
    a0 = v0;

    /* fragment 16: Branch */
    v1 = (int32_t)v0 >> 31;
    goto I265eDecTypeAndRD_decTypeAndRef0x134;

I265eDecTypeAndRD_decTypeAndRef0xd8:
    /* fragment 17: Branch */
    if (s6 != s3) { goto I265eDecTypeAndRD_decTypeAndRef0x70; }

I265eDecTypeAndRD_decTypeAndRef0xe0:
    /* fragment 18: Arithmetic */
    v0 = 2;

    /* fragment 19: MemoryAccess */
    *(uint32_t *)((char *)s0 + 1912) = v0;
    *(uint32_t *)((char *)s0 + 8892) = 0;
    *(uint8_t *)((char *)s0 + 8941) = v0;

I265eDecTypeAndRD_decTypeAndRef0xf0:
    /* fragment 20: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 601);
    a0 = 0;
    v0 = 1;
    *(uint8_t *)((char *)s0 + 8712) = v0;
    a1 = 0;
    *(uint32_t *)((char *)s4 + 896) = a0;
    a0 = -1;
    *(uint32_t *)((char *)s4 + 900) = a1;

    /* fragment 21: Branch */
    *(uint32_t *)((char *)s4 + 904) = a0;
    if (v1 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x1a8; }

    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 428);
    v0 = 1;

    /* fragment 23: Branch */
    *(uint8_t *)((char *)s0 + 8680) = 0;
    if (v1 == v0) { goto I265eDecTypeAndRD_decTypeAndRef0x1bc; }

I265eDecTypeAndRD_decTypeAndRef0x128:
    /* fragment 24: CallSetup */
    a0 = 0;

I265eDecTypeAndRD_decTypeAndRef0x12c:
    /* fragment 25: CallSetup */
    v1 = 0;
    v0 = 0;

I265eDecTypeAndRD_decTypeAndRef0x134:
    /* fragment 26: CallSetup */
    s3 = s1 + 4624;
    *(uint32_t *)((char *)s0 + 8896) = a0;
    *(uint32_t *)((char *)s0 + 8900) = v1;
    *(uint32_t *)((char *)s0 + 1928) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 4624); /* jalr target resolved by relocation */

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1912);
    v1 = 1;

    /* fragment 28: Branch */
    gp = local_10;
    if (v0 == v1) { goto I265eDecTypeAndRD_decTypeAndRef0x270; }

    /* fragment 29: CallSetup */
    *(uint32_t *)((char *)s0 + 8960) = 0;
    *(uint32_t *)((char *)s0 + 9024) = 0;

I265eDecTypeAndRD_decTypeAndRef0x168:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3); /* jalr target resolved by relocation */

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 32: Arithmetic */
    v0 = 0;

    /* fragment 33: Epilogue */
    /* function epilogue: restore registers and return */

I265eDecTypeAndRD_decTypeAndRef0x1a8:
    /* fragment 34: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 428);
    *(uint8_t *)((char *)s0 + 8680) = v0;
    v0 = 1;

    /* fragment 35: Branch */
    a0 = 0;
    if (v1 != v0) { goto I265eDecTypeAndRD_decTypeAndRef0x12c; }

I265eDecTypeAndRD_decTypeAndRef0x1bc:
    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 432);
    v0 = v0 < 2;

    /* fragment 37: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29956);
    if (v0 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x128; }

    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265eDecTypeAndRD_getWeakLightScene)(s1); /* jalr target resolved by relocation */

    /* fragment 39: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 896);
    gp = local_10;
    a0 = v0;

    /* fragment 40: Branch */
    v1 = (int32_t)v0 >> 31;
    goto I265eDecTypeAndRD_decTypeAndRef0x134;

I265eDecTypeAndRD_decTypeAndRef0x1e8:
    /* fragment 41: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 8922);

    /* fragment 42: Branch */
    v1 = 1;
    if (v0 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x434; }

I265eDecTypeAndRD_decTypeAndRef0x1f4:
    /* fragment 43: MemoryAccess */
    s5 = *(uint32_t *)((char *)s4 + 904);
    v0 = -1;
    t0 = *(uint32_t *)((char *)s2 + 32);

    /* fragment 44: Branch */
    s7 = *(uint32_t *)((char *)(s2) + 440);
    if (s5 == v0) { goto I265eDecTypeAndRD_decTypeAndRef0x398; }

    /* fragment 45: Arithmetic */
    s7 = t0 * s7;

I265eDecTypeAndRD_decTypeAndRef0x20c:
    /* fragment 46: Arithmetic */
    v0 = s5 + 1;

I265eDecTypeAndRD_decTypeAndRef0x210:
    /* fragment 47: Branch */
    if (v0 == s7) { goto I265eDecTypeAndRD_decTypeAndRef0x41c; }

    /* fragment 48: Branch */
    int _bc_v0_48 = v0 == t0;
    v0 = 5;
    if (_bc_v0_48) { goto I265eDecTypeAndRD_decTypeAndRef0x494; }

I265eDecTypeAndRD_decTypeAndRef0x220:
    /* fragment 49: Branch */
    v0 = s3 + 1;
    if (s8 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x5cc; }

I265eDecTypeAndRD_decTypeAndRef0x228:
    /* fragment 50: Arithmetic */
    v1 = 1;
    s3 = v0 < s3;

    /* fragment 51: MemoryAccess */
    *(uint32_t *)((char *)s0 + 1912) = v1;
    s3 = s3 + s6;
    v1 = 2;
    *(uint32_t *)((char *)s0 + 8892) = v1;
    *(uint8_t *)((char *)s0 + 8712) = 0;
    *(uint8_t *)((char *)s0 + 8680) = 0;
    *(uint32_t *)((char *)s4 + 896) = v0;
    *(uint32_t *)((char *)s4 + 900) = s3;

I265eDecTypeAndRD_decTypeAndRef0x250:
    /* fragment 52: Branch */
    int _bc_s5_52 = s5 < 0;
    s5 = s5 + 1;
    if (_bc_s5_52) { goto I265eDecTypeAndRD_decTypeAndRef0x25c; }

    /* fragment 53: MemoryAccess */
    *(uint32_t *)((char *)s4 + 904) = s5;

I265eDecTypeAndRD_decTypeAndRef0x25c:
    /* fragment 54: MemoryAccess */
    *(uint8_t *)((char *)s0 + 8941) = 0;
    v0 = *(uint32_t *)((char *)s4 + 896);
    a0 = v0;

    /* fragment 55: Branch */
    v1 = (int32_t)v0 >> 31;
    goto I265eDecTypeAndRD_decTypeAndRef0x134;

I265eDecTypeAndRD_decTypeAndRef0x270:
    /* fragment 56: MemoryAccess */
    s5 = *(uint32_t *)((char *)s2 + 428);

    /* fragment 57: Branch */
    if (s5 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x318; }

    /* fragment 58: Branch */
    if (s5 == v0) { goto I265eDecTypeAndRD_decTypeAndRef0x4f0; }

    /* fragment 59: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 4696);

I265eDecTypeAndRD_decTypeAndRef0x288:
    /* fragment 60: Branch */
    a1 = s1 + 4700;
    if (v1 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x548; }

    /* fragment 61: MemoryAccess */
    t0 = *(uint32_t *)((char *)s2 + 596);

I265eDecTypeAndRD_decTypeAndRef0x294:
    /* fragment 62: Arithmetic */
    a0 = a1;
    a3 = 0;
    a1 = 0;

I265eDecTypeAndRD_decTypeAndRef0x2a0:
    /* fragment 63: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 833);
    v0 = 0 < v0;
    v0 = t0 - v0;
    v0 = a1 < v0;

    /* fragment 64: Branch */
    if (v0 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x2c4; }

    /* fragment 65: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 216);

    /* fragment 66: Branch */
    if (v0 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x2e4; }

I265eDecTypeAndRD_decTypeAndRef0x2c4:
    /* fragment 67: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 220);
    v0 = a3 + 2240;
    v0 = v0 << 2;
    v0 = s0 + v0;
    a2 = a2 + 1;
    *(uint32_t *)((char *)v0 + 0) = v1;
    a3 = a3 + 1;
    *(uint32_t *)((char *)v1 + 220) = a2;

I265eDecTypeAndRD_decTypeAndRef0x2e4:
    /* fragment 68: Arithmetic */
    a0 = a0 + 4;

    /* fragment 69: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + -4);

    /* fragment 70: Branch */
    a1 = a1 + 1;
    if (v1 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x2a0; }

    /* fragment 71: Arithmetic */
    v1 = a3;

I265eDecTypeAndRD_decTypeAndRef0x2f8:
    /* fragment 72: Arithmetic */
    v0 = a3 + 2240;
    v0 = v0 << 2;
    v0 = s0 + v0;

    /* fragment 73: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;

    /* fragment 74: Branch */
    *(uint32_t *)((char *)s0 + 9024) = v1;
    goto I265eDecTypeAndRD_decTypeAndRef0x168;

I265eDecTypeAndRD_decTypeAndRef0x310:
    /* fragment 75: Branch */
    if (s6 <= 0) { goto I265eDecTypeAndRD_decTypeAndRef0x51c; }

I265eDecTypeAndRD_decTypeAndRef0x318:
    /* fragment 76: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 4764);

I265eDecTypeAndRD_decTypeAndRef0x31c:
    /* fragment 77: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x5ec; }

    /* fragment 78: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4696);

    /* fragment 79: Branch */
    a1 = s1 + 4700;
    if (v0 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x348; }

    /* fragment 80: Arithmetic */
    a0 = a1;
    v0 = 0;

I265eDecTypeAndRD_decTypeAndRef0x338:
    /* fragment 81: Arithmetic */
    a0 = a0 + 4;

    /* fragment 82: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + -4);

    /* fragment 83: Branch */
    v0 = v0 + 1;
    if (a2 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x338; }

I265eDecTypeAndRD_decTypeAndRef0x348:
    /* fragment 84: Arithmetic */
    v0 = v0 + 1175;
    v0 = v0 << 2;
    v0 = s1 + v0;
    a2 = s1 + 4696;

    /* fragment 85: Branch */
    a0 = 0;
    goto I265eDecTypeAndRD_decTypeAndRef0x364;

I265eDecTypeAndRD_decTypeAndRef0x360:
    /* fragment 86: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + -4);

I265eDecTypeAndRD_decTypeAndRef0x364:
    /* fragment 87: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;
    v0 = v0 - 4;

    /* fragment 88: Branch */
    a0 = s1 + 4768;
    if (a2 != v0) { goto I265eDecTypeAndRD_decTypeAndRef0x360; }

    /* fragment 89: MemoryAccess */
    *(uint32_t *)((char *)s1 + 4696) = v1;

I265eDecTypeAndRD_decTypeAndRef0x378:
    /* fragment 90: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);
    a0 = a0 + 4;
    *(uint32_t *)((char *)a0 + -8) = v0;
    v0 = *(uint32_t *)((char *)a0 + -4);

    /* fragment 91: Branch */
    if (v0 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x378; }

    /* fragment 92: Branch */
    t0 = *(uint32_t *)((char *)(s2) + 596);
    goto I265eDecTypeAndRD_decTypeAndRef0x294;

I265eDecTypeAndRD_decTypeAndRef0x398:
    /* fragment 93: CallSetup */
    s7 = t0 * s7;
    t2 = s3 + 1;
    t1 = t2 < s3;
    t1 = t1 + s6;
    local_20 = t0;
    local_1c = t2;
    local_18 = t1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__moddi3)(s3 + 1, ((s3 + 1) < s3) + s6, t0 * s7, 0); /* jalr target resolved by relocation */

    /* fragment 94: Arithmetic */
    v0 = v0 | v1;

    /* fragment 95: Branch */
    gp = local_10;
    if (v0 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x41c; }

    /* fragment 96: CallSetup */
    t0 = local_20;
    t2 = local_1c;
    t1 = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__moddi3)(local_1c, local_18, local_20, 0); /* jalr target resolved by relocation */

    /* fragment 97: Arithmetic */
    v0 = v0 | v1;

    /* fragment 98: StackAccess */
    gp = local_10;

    /* fragment 99: Branch */
    t0 = local_20;
    if (v0 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x20c; }

    /* fragment 100: MemoryAccess */
    v1 = *(uint8_t *)((char *)s4 + 9236);
    v0 = 5;

    /* fragment 101: Branch */
    int _bc_v1_101 = v1 != v0;
    v0 = s5 + 1;
    if (_bc_v1_101) { goto I265eDecTypeAndRD_decTypeAndRef0x210; }

I265eDecTypeAndRD_decTypeAndRef0x41c:
    /* fragment 102: Arithmetic */
    v0 = 2;

    /* fragment 103: MemoryAccess */
    *(uint32_t *)((char *)s0 + 1912) = v0;

I265eDecTypeAndRD_decTypeAndRef0x424:
    /* fragment 104: Arithmetic */
    v0 = 1;

    /* fragment 105: MemoryAccess */
    *(uint32_t *)((char *)s0 + 8892) = 0;

    /* fragment 106: Branch */
    *(uint8_t *)((char *)s0 + 8941) = v0;
    goto I265eDecTypeAndRD_decTypeAndRef0xf0;

I265eDecTypeAndRD_decTypeAndRef0x434:
    /* fragment 107: MemoryAccess */
    s5 = *(uint32_t *)((char *)s4 + 904);

I265eDecTypeAndRD_decTypeAndRef0x438:
    /* fragment 108: MemoryAccess */
    *(uint32_t *)((char *)s0 + 1912) = v1;
    v0 = s6 < -1;
    v1 = 2;
    *(uint32_t *)((char *)s0 + 8892) = v1;
    *(uint8_t *)((char *)s0 + 8712) = 0;

    /* fragment 109: Branch */
    *(uint8_t *)((char *)s0 + 8680) = 0;
    if (v0 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x574; }

    /* fragment 110: Arithmetic */
    v0 = -1;

    /* fragment 111: Branch */
    int _bc_s6_111 = s6 == v0;
    v0 = s3 < -1;
    if (_bc_s6_111) { goto I265eDecTypeAndRD_decTypeAndRef0x56c; }

    /* fragment 112: Arithmetic */
    v0 = s3 + 1;

I265eDecTypeAndRD_decTypeAndRef0x464:
    /* fragment 113: Arithmetic */
    s3 = v0 < s3;
    s3 = s3 + s6;

    /* fragment 114: MemoryAccess */
    *(uint32_t *)((char *)s4 + 896) = v0;
    *(uint32_t *)((char *)s4 + 900) = s3;

I265eDecTypeAndRD_decTypeAndRef0x474:
    /* fragment 115: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 32);
    v1 = *(uint32_t *)((char *)s4 + 440);
    v0 = v0 * v1;
    v0 = v0 < s5;

    /* fragment 116: Branch */
    int _bc_v0_116 = v0 == 0;
    v0 = -1;
    if (_bc_v0_116) { goto I265eDecTypeAndRD_decTypeAndRef0x250; }

    /* fragment 117: Branch */
    *(uint32_t *)((char *)s4 + 904) = v0;
    goto I265eDecTypeAndRD_decTypeAndRef0x25c;

I265eDecTypeAndRD_decTypeAndRef0x494:
    /* fragment 118: MemoryAccess */
    v1 = *(uint8_t *)((char *)s4 + 9236);

    /* fragment 119: Branch */
    int _bc_v1_119 = v1 != v0;
    v0 = 2;
    if (_bc_v1_119) { goto I265eDecTypeAndRD_decTypeAndRef0x220; }

    /* fragment 120: Branch */
    *(uint32_t *)((char *)s0 + 1912) = v0;
    goto I265eDecTypeAndRD_decTypeAndRef0x424;

I265eDecTypeAndRD_decTypeAndRef0x4a8:
    /* fragment 121: Arithmetic */
    v0 = s3 < -1;

    /* fragment 122: Branch */
    int _bc_v0_122 = v0 == 0;
    v0 = s3 + 1;
    if (_bc_v0_122) { goto I265eDecTypeAndRD_decTypeAndRef0x98; }

I265eDecTypeAndRD_decTypeAndRef0x4b4:
    /* fragment 123: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 8922);

    /* fragment 124: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32664);
    if (v0 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x554; }

    /* fragment 125: CallSetup */
    a2 = *(uint32_t *)((char *)s0 + 8932);
    a0 = s3;
    a3 = (int32_t)a2 >> 31;

I265eDecTypeAndRD_decTypeAndRef0x4cc:
    /* fragment 126: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__moddi3)(a0); /* jalr target resolved by relocation */

    /* fragment 127: Arithmetic */
    a0 = v0 + 1;
    v0 = a0 < v0;
    v0 = v0 + v1;

    /* fragment 128: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s4 + 896) = a0;

    /* fragment 129: Branch */
    *(uint32_t *)((char *)s4 + 900) = v0;
    goto I265eDecTypeAndRD_decTypeAndRef0xa8;

I265eDecTypeAndRD_decTypeAndRef0x4f0:
    /* fragment 130: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 4837);

    /* fragment 131: Branch */
    s6 = *(uint32_t *)((char *)(s2) + 432);
    if (v0 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x310; }

    /* fragment 132: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__moddi3)(*(uint32_t *)((char *)(s0) + 8896), *(uint32_t *)((char *)(s0) + 8900), s6 + 1, (int32_t)(s6 + 1) >> 31); /* jalr target resolved by relocation */

    /* fragment 133: Branch */
    gp = local_10;
    if (v0 == s5) { goto I265eDecTypeAndRD_decTypeAndRef0x538; }

I265eDecTypeAndRD_decTypeAndRef0x51c:
    /* fragment 134: Branch */
    if (s6 == 0) { goto I265eDecTypeAndRD_decTypeAndRef0x318; }

    /* fragment 135: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 9400);

    /* fragment 136: Branch */
    if (v0 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x318; }

    /* fragment 137: Branch */
    v1 = *(uint32_t *)((char *)(s1) + 4696);
    goto I265eDecTypeAndRD_decTypeAndRef0x288;

I265eDecTypeAndRD_decTypeAndRef0x538:
    /* fragment 138: Branch */
    if (v1 != 0) { goto I265eDecTypeAndRD_decTypeAndRef0x51c; }

    /* fragment 139: Branch */
    v1 = *(uint32_t *)((char *)(s1) + 4764);
    goto I265eDecTypeAndRD_decTypeAndRef0x31c;

I265eDecTypeAndRD_decTypeAndRef0x548:
    /* fragment 140: Arithmetic */
    v1 = 0;

    /* fragment 141: Branch */
    a3 = 0;
    goto I265eDecTypeAndRD_decTypeAndRef0x2f8;

I265eDecTypeAndRD_decTypeAndRef0x554:
    /* fragment 142: MemoryAccess */
    a2 = *(uint32_t *)((char *)s4 + 32);
    v0 = *(uint32_t *)((char *)s4 + 440);
    a3 = 0;
    a2 = a2 * v0;

    /* fragment 143: Branch */
    a0 = s3;
    goto I265eDecTypeAndRD_decTypeAndRef0x4cc;

I265eDecTypeAndRD_decTypeAndRef0x56c:
    /* fragment 144: Branch */
    int _bc_v0_144 = v0 == 0;
    v0 = s3 + 1;
    if (_bc_v0_144) { goto I265eDecTypeAndRD_decTypeAndRef0x464; }

I265eDecTypeAndRD_decTypeAndRef0x574:
    /* fragment 145: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__moddi3)(s3, s6, *(uint32_t *)((char *)(s0) + 8932), (int32_t)(*(uint32_t *)((char *)(s0) + 8932)) >> 31); /* jalr target resolved by relocation */

    /* fragment 146: Arithmetic */
    a0 = v0 + 1;
    v0 = a0 < v0;
    v0 = v0 + v1;

    /* fragment 147: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s4 + 896) = a0;

    /* fragment 148: Branch */
    *(uint32_t *)((char *)s4 + 900) = v0;
    goto I265eDecTypeAndRD_decTypeAndRef0x474;

I265eDecTypeAndRD_decTypeAndRef0x5a8:
    /* fragment 149: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32704)) + 32232, (*(uint32_t *)((char *)(gp) + -32704)) + 32128, 93, (*(uint32_t *)((char *)(gp) + -32704)) + 32340); /* jalr target resolved by relocation */

I265eDecTypeAndRD_decTypeAndRef0x5cc:
    /* fragment 150: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 8921);

    /* fragment 151: Branch */
    int _bc_v0_151 = v0 != 0;
    v0 = s6 < -1;
    if (_bc_v0_151) { goto I265eDecTypeAndRD_decTypeAndRef0x88; }

    /* fragment 152: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 8922);

    /* fragment 153: Branch */
    int _bc_v0_153 = v0 == 0;
    v0 = s3 + 1;
    if (_bc_v0_153) { goto I265eDecTypeAndRD_decTypeAndRef0x228; }

    /* fragment 154: Branch */
    v1 = 1;
    goto I265eDecTypeAndRD_decTypeAndRef0x438;

I265eDecTypeAndRD_decTypeAndRef0x5ec:
    /* fragment 155: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32704)) + 32280, (*(uint32_t *)((char *)(gp) + -32704)) + 32128, 167, a3 + 32340); /* jalr target resolved by relocation */

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
