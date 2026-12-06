
int64_t i264e_pps_write(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1a1c20;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 4);
    local_1c = s0;
    local_10 = gp;
    s0 = v0 & 3;
    local_2c = s4;
    local_28 = s3;
    local_24 = s2;
    local_3c = ra;
    local_38 = s7;
    local_34 = s6;
    local_30 = s5;
    local_20 = s1;
    s3 = a0;
    s2 = a1;

    /* fragment 2: Branch */
    s4 = a2;
    if (s0 != 0) { goto i264e_pps_write0xca4; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12);

i264e_pps_write0x54:
    /* fragment 4: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 0);
    v1 = 65536;
    s5 = 0;
    s6 = a0 + 1;
    v1 = s6 < v1;

    /* fragment 5: Branch */
    a0 = s6;
    if (v1 != 0) { goto i264e_pps_write0x78; }

    /* fragment 6: Arithmetic */
    a0 = (int32_t)s6 >> 16;
    s5 = 32;

i264e_pps_write0x78:
    /* fragment 7: Arithmetic */
    v1 = a0 < 256;

    /* fragment 8: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 != 0) { goto i264e_pps_write0x8c; }

    /* fragment 9: Arithmetic */
    s5 = s5 + 16;
    a0 = (int32_t)a0 >> 8;

i264e_pps_write0x8c:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 16);
    s1 = s1 + 17468;
    a0 = s1 + a0;
    a1 = *(uint8_t *)((char *)a0 + 0);
    s5 = a1 + s5;
    s5 = (int32_t)s5 >> 1;
    a0 = s5 < v1;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (a0 == 0) { goto i264e_pps_write0xc64; }

    /* fragment 12: Arithmetic */
    a0 = v0 << s5;
    v1 = v1 - s5;

    /* fragment 13: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v1;

i264e_pps_write0xc0:
    /* fragment 14: Arithmetic */
    s5 = s5 + 1;
    v0 = s5 < v1;

    /* fragment 15: Branch */
    int _bc_v0_15 = v0 == 0;
    v0 = a0 << v1;
    if (_bc_v0_15) { goto i264e_pps_write0xc1c; }

    /* fragment 16: Arithmetic */
    a0 = a0 << s5;
    a0 = a0 | s6;
    v0 = v1 - s5;

    /* fragment 17: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_pps_write0xe4:
    /* fragment 18: MemoryAccess */
    s6 = *(uint32_t *)((char *)s4 + 4);
    a1 = 65536;
    s5 = 0;
    s6 = s6 + 1;
    a1 = s6 < a1;

    /* fragment 19: Branch */
    v1 = s6;
    if (a1 != 0) { goto i264e_pps_write0x108; }

    /* fragment 20: Arithmetic */
    v1 = (int32_t)s6 >> 16;
    s5 = 32;

i264e_pps_write0x108:
    /* fragment 21: Arithmetic */
    a1 = v1 < 256;

    /* fragment 22: Branch */
    if (a1 != 0) { goto i264e_pps_write0x11c; }

    /* fragment 23: Arithmetic */
    s5 = s5 + 16;
    v1 = (int32_t)v1 >> 8;

i264e_pps_write0x11c:
    /* fragment 24: Arithmetic */
    v1 = s1 + v1;

    /* fragment 25: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);
    s5 = v1 + s5;
    s5 = (int32_t)s5 >> 1;
    v1 = s5 < v0;

    /* fragment 26: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_pps_write0xbdc; }

    /* fragment 27: Arithmetic */
    a0 = a0 << s5;
    v0 = v0 - s5;

    /* fragment 28: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_pps_write0x148:
    /* fragment 29: Arithmetic */
    s5 = s5 + 1;
    v1 = s5 < v0;

    /* fragment 30: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_pps_write0xb9c; }

    /* fragment 31: Arithmetic */
    a0 = a0 << s5;
    a0 = a0 | s6;
    v0 = v0 - s5;

i264e_pps_write0x164:
    /* fragment 32: MemoryAccess */
    a1 = *(uint32_t *)((char *)s4 + 8);
    a0 = a0 << 1;
    v1 = v0 - 1;
    a0 = a0 | a1;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 33: Branch */
    int _bc_v1_33 = v1 == 0;
    *(uint32_t *)((char *)s3 + 16) = v1;
    if (_bc_v1_33) { goto i264e_pps_write0xb5c; }

    /* fragment 34: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 12);
    a0 = a0 << 1;
    v0 = v0 - 2;
    a0 = a0 | v1;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 35: Branch */
    int _bc_v0_35 = v0 != 0;
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (_bc_v0_35) { goto i264e_pps_write0x1c8; }

    /* fragment 36: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 37: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    a0 = *(uint32_t *)((char *)s3 + 12);
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = 32;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_pps_write0x1c8:
    /* fragment 38: MemoryAccess */
    s6 = *(uint32_t *)((char *)s4 + 16);
    a1 = 65536;
    s5 = 0;
    a1 = s6 < a1;

    /* fragment 39: Branch */
    v1 = s6;
    if (a1 != 0) { goto i264e_pps_write0x1e8; }

    /* fragment 40: Arithmetic */
    v1 = (int32_t)s6 >> 16;
    s5 = 32;

i264e_pps_write0x1e8:
    /* fragment 41: Arithmetic */
    a1 = v1 < 256;

    /* fragment 42: Branch */
    if (a1 != 0) { goto i264e_pps_write0x1fc; }

    /* fragment 43: Arithmetic */
    s5 = s5 + 16;
    v1 = (int32_t)v1 >> 8;

i264e_pps_write0x1fc:
    /* fragment 44: Arithmetic */
    v1 = s1 + v1;

    /* fragment 45: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);
    s5 = v1 + s5;
    s5 = (int32_t)s5 >> 1;
    v1 = s5 < v0;

    /* fragment 46: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_pps_write0xb1c; }

    /* fragment 47: Arithmetic */
    a0 = a0 << s5;
    v0 = v0 - s5;

    /* fragment 48: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_pps_write0x228:
    /* fragment 49: Arithmetic */
    s5 = s5 + 1;
    v1 = s5 < v0;

    /* fragment 50: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_pps_write0xad4; }

    /* fragment 51: Arithmetic */
    a0 = a0 << s5;
    a0 = a0 | s6;
    v0 = v0 - s5;

    /* fragment 52: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_pps_write0x24c:
    /* fragment 53: MemoryAccess */
    s6 = *(uint32_t *)((char *)s4 + 20);
    a1 = 65536;
    s5 = 0;
    a1 = s6 < a1;

    /* fragment 54: Branch */
    v1 = s6;
    if (a1 != 0) { goto i264e_pps_write0x26c; }

    /* fragment 55: Arithmetic */
    v1 = (int32_t)s6 >> 16;
    s5 = 32;

i264e_pps_write0x26c:
    /* fragment 56: Arithmetic */
    a1 = v1 < 256;

    /* fragment 57: Branch */
    if (a1 != 0) { goto i264e_pps_write0x280; }

    /* fragment 58: Arithmetic */
    s5 = s5 + 16;
    v1 = (int32_t)v1 >> 8;

i264e_pps_write0x280:
    /* fragment 59: Arithmetic */
    v1 = s1 + v1;

    /* fragment 60: MemoryAccess */
    a1 = *(uint8_t *)((char *)v1 + 0);
    s5 = a1 + s5;
    s5 = (int32_t)s5 >> 1;
    v1 = s5 < v0;

    /* fragment 61: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_pps_write0xa94; }

    /* fragment 62: Arithmetic */
    a0 = a0 << s5;
    v0 = v0 - s5;

    /* fragment 63: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_pps_write0x2ac:
    /* fragment 64: Arithmetic */
    s5 = s5 + 1;
    v1 = s5 < v0;

    /* fragment 65: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_pps_write0xa4c; }

    /* fragment 66: Arithmetic */
    a0 = a0 << s5;
    a0 = a0 | s6;
    v0 = v0 - s5;

    /* fragment 67: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_pps_write0x2d0:
    /* fragment 68: MemoryAccess */
    s6 = *(uint32_t *)((char *)s4 + 24);
    a2 = 65536;
    s5 = 0;
    a2 = s6 < a2;

    /* fragment 69: Branch */
    v1 = s6;
    if (a2 != 0) { goto i264e_pps_write0x2f0; }

    /* fragment 70: Arithmetic */
    v1 = (int32_t)s6 >> 16;
    s5 = 32;

i264e_pps_write0x2f0:
    /* fragment 71: Arithmetic */
    a1 = v1 < 256;

    /* fragment 72: Branch */
    if (a1 != 0) { goto i264e_pps_write0x304; }

    /* fragment 73: Arithmetic */
    s5 = s5 + 16;
    v1 = (int32_t)v1 >> 8;

i264e_pps_write0x304:
    /* fragment 74: Arithmetic */
    v1 = s1 + v1;

    /* fragment 75: MemoryAccess */
    a1 = *(uint8_t *)((char *)v1 + 0);
    s5 = a1 + s5;
    s5 = (int32_t)s5 >> 1;
    v1 = s5 < v0;

    /* fragment 76: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_pps_write0x978; }

    /* fragment 77: Arithmetic */
    v0 = v0 - s5;
    a0 = a0 << s5;
    s5 = s5 + 1;
    v1 = s5 < v0;

    /* fragment 78: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 79: Branch */
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (v1 == 0) { goto i264e_pps_write0x9c0; }

i264e_pps_write0x33c:
    /* fragment 80: Arithmetic */
    a0 = a0 << s5;
    v1 = a0 | s6;

    /* fragment 81: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 28);
    v0 = v0 - s5;
    v1 = v1 << 1;
    a2 = v0 - 1;
    a0 = v1 | a0;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 82: Branch */
    int _bc_a2_82 = a2 == 0;
    *(uint32_t *)((char *)s3 + 16) = a2;
    if (_bc_a2_82) { goto i264e_pps_write0xa1c; }

i264e_pps_write0x364:
    /* fragment 83: Arithmetic */
    v1 = a2 < 3;

    /* fragment 84: Branch */
    s6 = *(uint32_t *)((char *)(s4) + 32);
    if (v1 == 0) { goto i264e_pps_write0x6c8; }

    /* fragment 85: CallSetup */
    s0 = 2 - a2;
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << a2) | (s6 >> s0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)endian_fix)((a0 << a2) | (s6 >> (2 - a2)), 2); /* jalr target resolved by relocation */

    /* fragment 86: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    a2 = *(uint32_t *)((char *)s4 + 36);
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    a2 = a2 - 26;
    a2 = a2 << 1;
    a0 = 1;
    a1 = v0 - s0;
    a0 = a0 - a2;
    v0 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = a0 < 0;
    v0 = a0 < 256;
    *(uint32_t *)((char *)s3 + 12) = s6;

    /* fragment 87: Branch */
    *(uint32_t *)((char *)s3 + 16) = a1;
    if (v0 != 0) { goto i264e_pps_write0x700; }

i264e_pps_write0x3dc:
    /* fragment 88: Arithmetic */
    a2 = (int32_t)a0 >> 8;
    a2 = s1 + a2;

    /* fragment 89: MemoryAccess */
    a2 = *(uint8_t *)((char *)a2 + 0);
    v0 = 16;
    v0 = a2 + v0;
    v1 = v0 < a1;

    /* fragment 90: Branch */
    s5 = a0;
    if (v1 == 0) { goto i264e_pps_write0x720; }

i264e_pps_write0x3fc:
    /* fragment 91: Arithmetic */
    v1 = a1 - v0;

    /* fragment 92: MemoryAccess */
    a1 = *(uint32_t *)((char *)s4 + 40);
    s6 = s6 << v0;
    s5 = a0 | s6;
    a1 = a1 - 26;
    a1 = a1 << 1;
    a0 = 1;
    a0 = a0 - a1;
    v0 = a0 < 0;
    v0 = a0 < 256;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 93: Branch */
    *(uint32_t *)((char *)s3 + 16) = v1;
    if (v0 != 0) { goto i264e_pps_write0x788; }

i264e_pps_write0x434:
    /* fragment 94: Arithmetic */
    a1 = (int32_t)a0 >> 8;
    a1 = s1 + a1;

    /* fragment 95: MemoryAccess */
    a1 = *(uint8_t *)((char *)a1 + 0);
    v0 = 16;
    s6 = a0;
    v0 = a1 + v0;
    a0 = v0 < v1;

    /* fragment 96: Branch */
    s0 = v0 - v1;
    if (a0 == 0) { goto i264e_pps_write0x7b0; }

    /* fragment 97: Arithmetic */
    a0 = s5 << v0;

i264e_pps_write0x45c:
    /* fragment 98: Arithmetic */
    v0 = v1 - v0;

    /* fragment 99: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 44);
    s6 = s6 | a0;
    a0 = 1;
    v1 = v1 << 1;
    a0 = a0 - v1;
    a1 = a0 < 0;
    v1 = a0 < 256;
    *(uint32_t *)((char *)s3 + 12) = s6;

    /* fragment 100: Branch */
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (v1 != 0) { goto i264e_pps_write0x810; }

i264e_pps_write0x48c:
    /* fragment 101: Arithmetic */
    v1 = (int32_t)a0 >> 8;
    v1 = s1 + v1;

    /* fragment 102: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);
    s0 = 16;
    s0 = v1 + s0;
    v1 = s0 < v0;

    /* fragment 103: Branch */
    s5 = a0;
    if (v1 == 0) { goto i264e_pps_write0x830; }

i264e_pps_write0x4ac:
    /* fragment 104: Arithmetic */
    a0 = s6 << s0;
    s5 = s5 | a0;

    /* fragment 105: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 48);
    s0 = v0 - s0;
    v0 = s5 << 1;
    v1 = s0 - 1;
    a0 = v0 | a0;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 106: Branch */
    int _bc_v1_106 = v1 == 0;
    *(uint32_t *)((char *)s3 + 16) = v1;
    if (_bc_v1_106) { goto i264e_pps_write0x888; }

i264e_pps_write0x4d4:
    /* fragment 107: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 52);
    a0 = a0 << 1;
    s0 = s0 - 2;
    a0 = a0 | v0;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 108: Branch */
    int _bc_s0_108 = s0 != 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_108) { goto i264e_pps_write0x8bc; }

    /* fragment 109: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 110: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    s5 = *(uint32_t *)((char *)s3 + 12);
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = *(uint32_t *)((char *)s4 + 56);
    a0 = s5 << 1;
    v0 = v0 + 4;
    s5 = a0 | s0;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = 31;
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = v0;
    s0 = 31;

i264e_pps_write0x530:
    /* fragment 111: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 60);

    /* fragment 112: Branch */
    s0 = s0 - 1;
    if (v0 != 0) { goto i264e_pps_write0x548; }

    /* fragment 113: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 64);

    /* fragment 114: Branch */
    v0 = 0;
    if (v1 == 0) { goto i264e_pps_write0x920; }

i264e_pps_write0x548:
    /* fragment 115: Arithmetic */
    a0 = s5 << 1;
    a0 = a0 | v0;

    /* fragment 116: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 117: Branch */
    int _bc_s0_117 = s0 == 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_117) { goto i264e_pps_write0xd40; }

i264e_pps_write0x55c:
    /* fragment 118: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 64);
    a0 = a0 << 1;
    s0 = s0 - 1;
    v1 = 0 < v0;
    a0 = v1 | a0;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 119: Branch */
    int _bc_s0_119 = s0 != 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_119) { goto i264e_pps_write0x5a8; }

    /* fragment 120: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 121: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = *(uint32_t *)((char *)s4 + 64);
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    v1 = 32;
    *(uint32_t *)((char *)s3 + 16) = v1;

i264e_pps_write0x5a8:
    /* fragment 122: Branch */
    if (v0 != 0) { goto i264e_pps_write0xd84; }

i264e_pps_write0x5b0:
    /* fragment 123: MemoryAccess */
    a2 = *(uint32_t *)((char *)s3 + 16);
    a1 = *(uint32_t *)((char *)s3 + 12);
    s2 = *(uint32_t *)((char *)s3 + 4);

i264e_pps_write0x5bc:
    /* fragment 124: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 44);
    a0 = 1;
    v1 = v1 << 1;
    a0 = a0 - v1;
    v0 = a0 < 0;
    v0 = a0 < 256;

    /* fragment 125: Branch */
    v1 = (int32_t)a0 >> 8;
    if (v0 != 0) { goto i264e_pps_write0xce4; }

    /* fragment 126: Arithmetic */
    s1 = s1 + v1;

    /* fragment 127: MemoryAccess */
    v1 = *(uint8_t *)((char *)s1 + 0);
    v0 = 16;
    v0 = v1 + v0;
    v1 = v0 < a2;

    /* fragment 128: Branch */
    s5 = a0;
    if (v1 == 0) { goto i264e_pps_write0xd04; }

i264e_pps_write0x5fc:
    /* fragment 129: Arithmetic */
    a1 = a1 << v0;
    s0 = a2 - v0;
    s5 = a0 | a1;
    s0 = s0 - 1;

i264e_pps_write0x60c:
    /* fragment 130: Arithmetic */
    a0 = s5 << 1;
    a0 = a0 | 1;

    /* fragment 131: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 132: Branch */
    int _bc_s0_132 = s0 == 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_132) { goto i264e_pps_write0x938; }

i264e_pps_write0x620:
    /* fragment 133: Arithmetic */
    v0 = s0 & 7;
    v1 = v0 < s0;

    /* fragment 134: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 != 0) { goto i264e_pps_write0xe70; }

    /* fragment 135: CallSetup */
    *(uint32_t *)((char *)s3 + 12) = (a0 << s0);
    s0 = v0 - s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << s0); /* jalr target resolved by relocation */

    /* fragment 136: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 0) = v0;
    s2 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    s0 = v0 - s0;
    s2 = s2 + 4;
    *(uint32_t *)((char *)s3 + 4) = s2;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    a0 = 0;

i264e_pps_write0x668:
    /* fragment 137: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 138: MemoryAccess */
    *(uint32_t *)((char *)s2 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 16);
    v1 = *(uint32_t *)((char *)s3 + 4);
    a0 = 4;
    v0 = (int32_t)v0 >> 3;
    ra = local_3c;
    v0 = a0 - v0;
    v0 = v1 + v0;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = 32;
    *(uint32_t *)((char *)s3 + 16) = v0;
    s7 = local_38;
    s6 = local_34;
    s5 = local_30;
    s4 = local_2c;
    s3 = local_28;
    s2 = local_24;
    s1 = local_20;
    s0 = local_1c;

    /* fragment 139: Epilogue */
    /* function epilogue: restore registers and return */

i264e_pps_write0x6c8:
    /* fragment 140: Arithmetic */
    a1 = v0 - 3;

i264e_pps_write0x6cc:
    /* fragment 141: MemoryAccess */
    a2 = *(uint32_t *)((char *)s4 + 36);
    a0 = a0 << 2;
    s6 = s6 | a0;
    a2 = a2 - 26;
    a2 = a2 << 1;
    a0 = 1;
    a0 = a0 - a2;
    v0 = a0 < 0;
    v0 = a0 < 256;
    *(uint32_t *)((char *)s3 + 12) = s6;

    /* fragment 142: Branch */
    *(uint32_t *)((char *)s3 + 16) = a1;
    if (v0 == 0) { goto i264e_pps_write0x3dc; }

i264e_pps_write0x700:
    /* fragment 143: Arithmetic */
    a2 = a0;
    a2 = s1 + a2;

    /* fragment 144: MemoryAccess */
    a2 = *(uint8_t *)((char *)a2 + 0);
    v0 = 0;
    v0 = a2 + v0;
    v1 = v0 < a1;

    /* fragment 145: Branch */
    s5 = a0;
    if (v1 != 0) { goto i264e_pps_write0x3fc; }

i264e_pps_write0x720:
    /* fragment 146: CallSetup */
    s0 = v0 - a1;
    s6 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((s6 << a1) | (a0 >> s0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)endian_fix)((s6 << a1) | (a0 >> (v0 - a1)), s6 << a1); /* jalr target resolved by relocation */

    /* fragment 147: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s6 + 0) = v0;
    a1 = *(uint32_t *)((char *)s4 + 40);
    a0 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    a1 = a1 - 26;
    v1 = v0 - s0;
    a1 = a1 << 1;
    v0 = a0 + 4;
    a0 = 1;
    a0 = a0 - a1;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = a0 < 0;
    v0 = a0 < 256;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 148: Branch */
    *(uint32_t *)((char *)s3 + 16) = v1;
    if (v0 == 0) { goto i264e_pps_write0x434; }

i264e_pps_write0x788:
    /* fragment 149: Arithmetic */
    a1 = a0;
    a1 = s1 + a1;

    /* fragment 150: MemoryAccess */
    a1 = *(uint8_t *)((char *)a1 + 0);
    v0 = 0;
    s6 = a0;
    v0 = a1 + v0;
    a0 = v0 < v1;

    /* fragment 151: Branch */
    int _bc_a0_151 = a0 != 0;
    a0 = s5 << v0;
    if (_bc_a0_151) { goto i264e_pps_write0x45c; }

    /* fragment 152: CallSetup */
    s0 = v0 - v1;

i264e_pps_write0x7b0:
    /* fragment 153: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((s5 << v1) | (s6 >> s0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((s5 << v1) | (s6 >> s0)); /* jalr target resolved by relocation */

    /* fragment 154: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    a0 = 1;
    v0 = 32;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    v1 = *(uint32_t *)((char *)s4 + 44);
    v0 = v0 - s0;
    *(uint32_t *)((char *)s3 + 12) = s6;
    v1 = v1 << 1;
    a0 = a0 - v1;
    a1 = a0 < 0;
    v1 = a0 < 256;

    /* fragment 155: Branch */
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (v1 == 0) { goto i264e_pps_write0x48c; }

i264e_pps_write0x810:
    /* fragment 156: Arithmetic */
    v1 = a0;
    v1 = s1 + v1;

    /* fragment 157: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);
    s0 = 0;
    s0 = v1 + s0;
    v1 = s0 < v0;

    /* fragment 158: Branch */
    s5 = a0;
    if (v1 != 0) { goto i264e_pps_write0x4ac; }

i264e_pps_write0x830:
    /* fragment 159: CallSetup */
    s0 = s0 - v0;
    s6 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((s6 << v0) | (a0 >> s0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((s6 << v0) | (a0 >> (s0 - v0))); /* jalr target resolved by relocation */

    /* fragment 160: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s6 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    a0 = *(uint32_t *)((char *)s4 + 48);
    v0 = 32;
    s0 = v0 - s0;
    v0 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = s5 << 1;
    v1 = s0 - 1;
    a0 = v0 | a0;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 161: Branch */
    int _bc_v1_161 = v1 != 0;
    *(uint32_t *)((char *)s3 + 16) = v1;
    if (_bc_v1_161) { goto i264e_pps_write0x4d4; }

i264e_pps_write0x888:
    /* fragment 162: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 163: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = *(uint32_t *)((char *)s3 + 12);
    a0 = *(uint32_t *)((char *)s4 + 52);
    v1 = v1 + 4;
    v0 = v0 << 1;
    *(uint32_t *)((char *)s3 + 4) = v1;
    a0 = v0 | a0;
    s0 = 31;

i264e_pps_write0x8bc:
    /* fragment 164: MemoryAccess */
    s5 = *(uint32_t *)((char *)s4 + 56);
    a0 = a0 << 1;
    s0 = s0 - 1;
    s5 = a0 | s5;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 165: Branch */
    int _bc_s0_165 = s0 != 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_165) { goto i264e_pps_write0x530; }

    /* fragment 166: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 167: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = *(uint32_t *)((char *)s4 + 60);
    s5 = *(uint32_t *)((char *)s3 + 12);
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = 32;

    /* fragment 168: Branch */
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (v1 != 0) { goto i264e_pps_write0xed4; }

    /* fragment 169: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 64);
    s0 = 31;

    /* fragment 170: Branch */
    v0 = 0;
    if (v1 != 0) { goto i264e_pps_write0x548; }

i264e_pps_write0x920:
    /* fragment 171: Arithmetic */
    a0 = s5 << 1;
    a0 = a0 | 1;

    /* fragment 172: MemoryAccess */
    s2 = *(uint32_t *)((char *)s3 + 4);
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 173: Branch */
    int _bc_s0_173 = s0 != 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_173) { goto i264e_pps_write0x620; }

i264e_pps_write0x938:
    /* fragment 174: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 175: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 0) = v0;
    s2 = *(uint32_t *)((char *)s3 + 4);
    a0 = *(uint32_t *)((char *)s3 + 12);
    a1 = 0;
    s2 = s2 + 4;
    *(uint32_t *)((char *)s3 + 4) = s2;
    v1 = 32;

i264e_pps_write0x964:
    /* fragment 176: Arithmetic */
    a0 = a0 << s0;

    /* fragment 177: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v1;

    /* fragment 178: Branch */
    a0 = a0 << a1;
    goto i264e_pps_write0x668;

i264e_pps_write0x978:
    /* fragment 179: CallSetup */
    s7 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (a0 << v0);
    s0 = s5 - v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << v0); /* jalr target resolved by relocation */

    /* fragment 180: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s7 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s0;
    v1 = v1 + 4;
    s5 = s5 + 1;
    *(uint32_t *)((char *)s3 + 4) = v1;
    v1 = s5 < v0;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 181: Branch */
    a0 = 0;
    if (v1 != 0) { goto i264e_pps_write0x33c; }

i264e_pps_write0x9c0:
    /* fragment 182: CallSetup */
    s5 = s5 - v0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << v0) | (s6 >> s5));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << v0) | (s6 >> (s5 - v0))); /* jalr target resolved by relocation */

    /* fragment 183: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    a0 = *(uint32_t *)((char *)s4 + 28);
    v0 = 32;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    v1 = s6;
    v0 = v0 - s5;
    v1 = v1 << 1;
    a2 = v0 - 1;
    a0 = v1 | a0;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 184: Branch */
    int _bc_a2_184 = a2 != 0;
    *(uint32_t *)((char *)s3 + 16) = a2;
    if (_bc_a2_184) { goto i264e_pps_write0x364; }

i264e_pps_write0xa1c:
    /* fragment 185: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 186: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s6 = *(uint32_t *)((char *)s4 + 32);
    a0 = *(uint32_t *)((char *)s3 + 12);
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;

    /* fragment 187: Branch */
    a1 = 30;
    goto i264e_pps_write0x6cc;

i264e_pps_write0xa4c:
    /* fragment 188: CallSetup */
    s5 = s5 - v0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << v0) | (s6 >> s5));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << v0) | (s6 >> (s5 - v0))); /* jalr target resolved by relocation */

    /* fragment 189: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s5;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s6;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 190: Branch */
    a0 = s6;
    goto i264e_pps_write0x2d0;

i264e_pps_write0xa94:
    /* fragment 191: CallSetup */
    s7 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (a0 << v0);
    s0 = s5 - v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << v0); /* jalr target resolved by relocation */

    /* fragment 192: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s7 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s0;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 193: Branch */
    a0 = 0;
    goto i264e_pps_write0x2ac;

i264e_pps_write0xad4:
    /* fragment 194: CallSetup */
    s5 = s5 - v0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << v0) | (s6 >> s5));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << v0) | (s6 >> (s5 - v0))); /* jalr target resolved by relocation */

    /* fragment 195: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s5;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s6;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 196: Branch */
    a0 = s6;
    goto i264e_pps_write0x24c;

i264e_pps_write0xb1c:
    /* fragment 197: CallSetup */
    s7 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (a0 << v0);
    s0 = s5 - v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << v0); /* jalr target resolved by relocation */

    /* fragment 198: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s7 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s0;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 199: Branch */
    a0 = 0;
    goto i264e_pps_write0x228;

i264e_pps_write0xb5c:
    /* fragment 200: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 201: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 12);
    a0 = *(uint32_t *)((char *)s4 + 12);
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = v0 << 1;
    a0 = v0 | a0;
    v0 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = 31;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 202: Branch */
    *(uint32_t *)((char *)s3 + 16) = v0;
    goto i264e_pps_write0x1c8;

i264e_pps_write0xb9c:
    /* fragment 203: CallSetup */
    s5 = s5 - v0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << v0) | (s6 >> s5));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << v0) | (s6 >> (s5 - v0))); /* jalr target resolved by relocation */

    /* fragment 204: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s5;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;

    /* fragment 205: Branch */
    a0 = s6;
    goto i264e_pps_write0x164;

i264e_pps_write0xbdc:
    /* fragment 206: CallSetup */
    s7 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (a0 << v0);
    s0 = s5 - v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << v0); /* jalr target resolved by relocation */

    /* fragment 207: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s7 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s0;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 208: Branch */
    a0 = 0;
    goto i264e_pps_write0x148;

i264e_pps_write0xc1c:
    /* fragment 209: CallSetup */
    s5 = s5 - v1;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (v0 | (s6 >> s5));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(v0 | (s6 >> (s5 - v1))); /* jalr target resolved by relocation */

    /* fragment 210: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s5;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s6;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 211: Branch */
    a0 = s6;
    goto i264e_pps_write0xe4;

i264e_pps_write0xc64:
    /* fragment 212: CallSetup */
    s7 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (v0 << v1);
    s0 = s5 - v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(v0 << v1); /* jalr target resolved by relocation */

    /* fragment 213: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s7 + 0) = v0;
    a1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v1 = v0 - s0;
    v0 = a1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v1;

    /* fragment 214: Branch */
    a0 = 0;
    goto i264e_pps_write0xc0;

i264e_pps_write0xca4:
    /* fragment 215: CallSetup */
    *(uint32_t *)((char *)a0 + 4) = (v0 - s0);
    *(uint32_t *)((char *)a0 + 16) = ((v1 << 3) + 32);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(*(uint32_t *)((char *)(v0 - s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 216: Arithmetic */
    a0 = 4;
    a0 = a0 - s0;
    a0 = a0 << 3;
    v0 = v0 >> a0;

    /* fragment 217: StackAccess */
    gp = local_10;

    /* fragment 218: Branch */
    *(uint32_t *)((char *)s3 + 12) = v0;
    goto i264e_pps_write0x54;

i264e_pps_write0xce4:
    /* fragment 219: Arithmetic */
    v1 = a0;
    s1 = s1 + v1;

    /* fragment 220: MemoryAccess */
    v1 = *(uint8_t *)((char *)s1 + 0);
    v0 = 0;
    v0 = v1 + v0;
    v1 = v0 < a2;

    /* fragment 221: Branch */
    s5 = a0;
    if (v1 != 0) { goto i264e_pps_write0x5fc; }

i264e_pps_write0xd04:
    /* fragment 222: CallSetup */
    s1 = v0 - a2;
    *(uint32_t *)((char *)s3 + 12) = ((a1 << a2) | (a0 >> s1));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)endian_fix)((a1 << a2) | (a0 >> (v0 - a2)), a1 << a2); /* jalr target resolved by relocation */

    /* fragment 223: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 0) = v0;
    s2 = *(uint32_t *)((char *)s3 + 4);
    s0 = 31;
    s0 = s0 - s1;
    s2 = s2 + 4;

    /* fragment 224: Branch */
    *(uint32_t *)((char *)s3 + 4) = s2;
    goto i264e_pps_write0x60c;

i264e_pps_write0xd40:
    /* fragment 225: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 226: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s4 + 64);
    v1 = *(uint32_t *)((char *)s3 + 12);
    a0 = *(uint32_t *)((char *)s3 + 4);
    a1 = 0 < v0;
    v1 = v1 << 1;
    v1 = v1 | a1;
    a0 = a0 + 4;
    *(uint32_t *)((char *)s3 + 12) = v1;
    v1 = 31;
    *(uint32_t *)((char *)s3 + 4) = a0;

    /* fragment 227: Branch */
    *(uint32_t *)((char *)s3 + 16) = v1;
    if (v0 == 0) { goto i264e_pps_write0x5b0; }

i264e_pps_write0xd84:
    /* fragment 228: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32684);
    s0 = s0 + 17488;
    t9 = s0;
    v0 = (uintptr_t)scaling_list_write(s3, s4, 0);

    /* fragment 229: CallSetup */
    t9 = s0;
    v0 = (uintptr_t)scaling_list_write(s3, s4, 2);

    /* fragment 230: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 12);
    v0 = *(uint32_t *)((char *)s3 + 16);
    gp = local_10;
    a0 = a0 << 1;
    v0 = v0 - 1;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 231: Branch */
    int _bc_v0_231 = v0 == 0;
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (_bc_v0_231) { goto i264e_pps_write0xeac; }

i264e_pps_write0xdd4:
    /* fragment 232: CallSetup */
    t9 = s0;
    v0 = (uintptr_t)scaling_list_write(s3, s4, 1);

    /* fragment 233: CallSetup */
    t9 = s0;
    v0 = (uintptr_t)scaling_list_write(s3, s4, 3);

    /* fragment 234: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 12);
    v0 = *(uint32_t *)((char *)s3 + 16);
    gp = local_10;
    a0 = a0 << 1;
    v0 = v0 - 1;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 235: Branch */
    int _bc_v0_235 = v0 == 0;
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (_bc_v0_235) { goto i264e_pps_write0xe80; }

i264e_pps_write0xe1c:
    /* fragment 236: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 60);

    /* fragment 237: Branch */
    int _bc_v0_237 = v0 == 0;
    v0 = 3;
    if (_bc_v0_237) { goto i264e_pps_write0x5b0; }

    /* fragment 238: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 264);
    a1 = s4;
    a0 = s3;
    a2 = 4;

    /* fragment 239: Branch */
    t9 = s0;
    if (v1 == v0) { goto i264e_pps_write0xee4; }

    /* fragment 240: CallSetup */
    v0 = (uintptr_t)scaling_list_write(a0);

    /* fragment 241: CallSetup */
    t9 = s0;
    v0 = (uintptr_t)scaling_list_write(s3, s4, 5);

    /* fragment 242: StackAccess */
    gp = local_10;
    a2 = *(uint32_t *)((char *)s3 + 16);
    a1 = *(uint32_t *)((char *)s3 + 12);

    /* fragment 243: Branch */
    s2 = *(uint32_t *)((char *)(s3) + 4);
    goto i264e_pps_write0x5bc;

i264e_pps_write0xe70:
    /* fragment 244: Arithmetic */
    v1 = s0 - v0;
    a1 = v1 & 31;

    /* fragment 245: Branch */
    s0 = v0;
    goto i264e_pps_write0x964;

i264e_pps_write0xe80:
    /* fragment 246: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 247: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    *(uint32_t *)((char *)s3 + 16) = v1;
    v0 = v0 + 4;

    /* fragment 248: Branch */
    *(uint32_t *)((char *)s3 + 4) = v0;
    goto i264e_pps_write0xe1c;

i264e_pps_write0xeac:
    /* fragment 249: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 250: MemoryAccess */
    *(uint32_t *)((char *)s5 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    *(uint32_t *)((char *)s3 + 16) = v1;
    v0 = v0 + 4;

    /* fragment 251: Branch */
    *(uint32_t *)((char *)s3 + 4) = v0;
    goto i264e_pps_write0xdd4;

i264e_pps_write0xed4:
    /* fragment 252: Arithmetic */
    a0 = s5 << 1;
    a0 = a0 | v1;

    /* fragment 253: Branch */
    s0 = 31;
    goto i264e_pps_write0x55c;

i264e_pps_write0xee4:
    /* fragment 254: CallSetup */
    v0 = (uintptr_t)scaling_list_write(a0);

    /* fragment 255: CallSetup */
    t9 = s0;
    v0 = (uintptr_t)scaling_list_write(s3, s4, 6);

    /* fragment 256: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 12);
    v0 = *(uint32_t *)((char *)s3 + 16);
    gp = local_10;
    a0 = a0 << 1;
    v0 = v0 - 1;
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 257: Branch */
    int _bc_v0_257 = v0 != 0;
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (_bc_v0_257) { goto i264e_pps_write0xf44; }

    /* fragment 258: CallSetup */
    s2 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 259: CallSetup */
    *(uint32_t *)((char *)s2 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    *(uint32_t *)((char *)s3 + 16) = v1;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;

i264e_pps_write0xf44:
    /* fragment 260: CallSetup */
    t9 = s0;
    v0 = (uintptr_t)scaling_list_write(s3, s4, 5);

    /* fragment 261: CallSetup */
    t9 = s0;
    v0 = (uintptr_t)scaling_list_write(s3, s4, 7);

    /* fragment 262: MemoryAccess */
    a1 = *(uint32_t *)((char *)s3 + 12);
    a2 = *(uint32_t *)((char *)s3 + 16);
    gp = local_10;
    a1 = a1 << 1;
    a2 = a2 - 1;
    *(uint32_t *)((char *)s3 + 12) = a1;

    /* fragment 263: Branch */
    int _bc_a2_263 = a2 == 0;
    *(uint32_t *)((char *)s3 + 16) = a2;
    if (_bc_a2_263) { goto i264e_pps_write0xf94; }

    /* fragment 264: Branch */
    s2 = *(uint32_t *)((char *)(s3) + 4);
    goto i264e_pps_write0x5bc;

i264e_pps_write0xf94:
    /* fragment 265: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a1); /* jalr target resolved by relocation */

    /* fragment 266: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    s2 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    *(uint32_t *)((char *)s3 + 16) = v0;
    s2 = s2 + 4;
    *(uint32_t *)((char *)s3 + 4) = s2;
    a1 = *(uint32_t *)((char *)s3 + 12);

    /* fragment 267: Branch */
    a2 = 32;
    goto i264e_pps_write0x5bc;

scaling_list_write:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
