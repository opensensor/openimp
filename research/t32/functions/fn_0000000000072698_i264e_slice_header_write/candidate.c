
int64_t i264e_slice_header_write(uintptr_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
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
    uint32_t local_58 = 0;
    uintptr_t a3 = 0;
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
    uintptr_t s8 = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x197408;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 28);
    local_10 = gp;
    local_38 = s4;
    local_34 = s3;
    local_4c = ra;
    local_48 = s8;
    local_44 = s7;
    local_40 = s6;
    local_3c = s5;
    local_30 = s2;
    local_2c = s1;
    local_28 = s0;
    s4 = a1;
    s3 = a0;

    /* fragment 2: Branch */
    local_58 = a2;
    if (v0 == 0) { goto i264e_slice_header_write0xdb0; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 0);
    v0 = *(uint32_t *)((char *)a1 + 12);
    a1 = *(uint32_t *)((char *)v1 + 48);

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 726f4:	0045001a 	div	zero,v0,a1 */

    /* fragment 5: Arithmetic */
    /* trap/BUG_ON check */
    a0 = v0 & 1;

    /* fragment 6: Branch */
    if (a0 != 0) { goto i264e_slice_header_write0x2440; }

    /* fragment 7: Arithmetic */
    a0 = -2;
    v0 = v0 & a0;
    a0 = v1 << 1;
    v1 = v0 * a1;
    s0 = 0;
    a0 = v1 + a0;
    a0 = (int32_t)a0 >> 1;
    s6 = a0 + 1;
    a0 = 65536;
    a0 = s6 < a0;

    /* fragment 8: Branch */
    v1 = s6;
    if (a0 != 0) { goto i264e_slice_header_write0xac; }

    /* fragment 9: Arithmetic */
    v1 = (int32_t)s6 >> 16;
    s0 = 32;

i264e_slice_header_write0xac:
    /* fragment 10: Arithmetic */
    v0 = v1 < 256;

    /* fragment 11: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 != 0) { goto i264e_slice_header_write0xc0; }

    /* fragment 12: Arithmetic */
    s0 = s0 + 16;
    v1 = (int32_t)v1 >> 8;

i264e_slice_header_write0xc0:
    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 16);
    s1 = s1 + 23300;
    v1 = s1 + v1;
    v1 = *(uint8_t *)((char *)v1 + 0);
    s0 = v1 + s0;
    s0 = (int32_t)s0 >> 1;
    v1 = s0 < v0;

    /* fragment 14: Branch */
    a0 = *(uint32_t *)((char *)(s3) + 12);
    if (v1 == 0) { goto i264e_slice_header_write0x9a0; }

    /* fragment 15: Arithmetic */
    v0 = v0 - s0;
    a0 = a0 << s0;
    s0 = s0 + 1;
    v1 = s0 < v0;

    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 17: Branch */
    *(uint32_t *)((char *)s3 + 12) = a0;
    if (v1 == 0) { goto i264e_slice_header_write0x9ec; }

i264e_slice_header_write0x100:
    /* fragment 18: Arithmetic */
    a0 = a0 << s0;
    a0 = a0 | s6;
    v0 = v0 - s0;

    /* fragment 19: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_slice_header_write0x114:
    /* fragment 20: MemoryAccess */
    s6 = *(uint32_t *)((char *)s4 + 8);
    a1 = 65536;
    s5 = 0;
    s6 = s6 + 1;
    a1 = s6 < a1;

    /* fragment 21: Branch */
    v1 = s6;
    if (a1 != 0) { goto i264e_slice_header_write0x138; }

    /* fragment 22: Arithmetic */
    v1 = (int32_t)s6 >> 16;
    s5 = 32;

i264e_slice_header_write0x138:
    /* fragment 23: Arithmetic */
    a1 = v1 < 256;

    /* fragment 24: Branch */
    if (a1 != 0) { goto i264e_slice_header_write0x14c; }

    /* fragment 25: Arithmetic */
    s5 = s5 + 16;
    v1 = (int32_t)v1 >> 8;

i264e_slice_header_write0x14c:
    /* fragment 26: Arithmetic */
    v1 = s1 + v1;

    /* fragment 27: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);
    s5 = v1 + s5;
    s5 = (int32_t)s5 >> 1;
    v1 = s5 < v0;

    /* fragment 28: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_slice_header_write0xd70; }

    /* fragment 29: Arithmetic */
    a0 = a0 << s5;
    v0 = v0 - s5;

    /* fragment 30: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_slice_header_write0x178:
    /* fragment 31: Arithmetic */
    s5 = s5 + 1;
    v1 = s5 < v0;

    /* fragment 32: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_slice_header_write0xd28; }

    /* fragment 33: Arithmetic */
    a0 = a0 << s5;
    a0 = a0 | s6;
    v0 = v0 - s5;

    /* fragment 34: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_slice_header_write0x19c:
    /* fragment 35: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 20);
    a1 = 65536;
    s6 = 0;
    s0 = v1 + 1;
    a1 = s0 < a1;

    /* fragment 36: Branch */
    v1 = s0;
    if (a1 != 0) { goto i264e_slice_header_write0x1c0; }

    /* fragment 37: Arithmetic */
    v1 = (int32_t)s0 >> 16;
    s6 = 32;

i264e_slice_header_write0x1c0:
    /* fragment 38: Arithmetic */
    a1 = v1 < 256;

    /* fragment 39: Branch */
    if (a1 != 0) { goto i264e_slice_header_write0x1d4; }

    /* fragment 40: Arithmetic */
    s6 = s6 + 16;
    v1 = (int32_t)v1 >> 8;

i264e_slice_header_write0x1d4:
    /* fragment 41: Arithmetic */
    v1 = s1 + v1;

    /* fragment 42: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);
    s6 = v1 + s6;
    s6 = (int32_t)s6 >> 1;
    v1 = s6 < v0;

    /* fragment 43: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_slice_header_write0xce8; }

    /* fragment 44: Arithmetic */
    a0 = a0 << s6;
    v0 = v0 - s6;

    /* fragment 45: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_slice_header_write0x200:
    /* fragment 46: Arithmetic */
    s6 = s6 + 1;
    v1 = s6 < v0;

    /* fragment 47: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_slice_header_write0xca0; }

    /* fragment 48: Arithmetic */
    a0 = a0 << s6;
    v1 = a0 | s0;
    v0 = v0 - s6;

    /* fragment 49: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = v1;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_slice_header_write0x224:
    /* fragment 50: MemoryAccess */
    a3 = *(uint32_t *)((char *)s4 + 0);
    a0 = *(uint32_t *)((char *)s4 + 24);
    a1 = 1;
    a2 = *(uint32_t *)((char *)a3 + 28);
    a1 = a1 << a2;
    a1 = a1 - 1;
    t0 = a2 < v0;

    /* fragment 51: Branch */
    s5 = a1 & a0;
    if (t0 == 0) { goto i264e_slice_header_write0xc24; }

    /* fragment 52: Arithmetic */
    s0 = v0 - a2;

    /* fragment 53: MemoryAccess */
    v0 = *(uint32_t *)((char *)a3 + 56);
    v1 = v1 << a2;
    s5 = s5 | v1;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 54: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (v0 == 0) { goto i264e_slice_header_write0xc74; }

i264e_slice_header_write0x264:
    /* fragment 55: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 40);

    /* fragment 56: Branch */
    s7 = v0 + 1;
    if (v0 < 0) { goto i264e_slice_header_write0x2f0; }

    /* fragment 57: Arithmetic */
    v1 = 65536;
    v1 = s7 < v1;
    v0 = s7;

    /* fragment 58: Branch */
    s6 = 0;
    if (v1 != 0) { goto i264e_slice_header_write0x28c; }

    /* fragment 59: Arithmetic */
    v0 = (int32_t)s7 >> 16;
    s6 = 32;

i264e_slice_header_write0x28c:
    /* fragment 60: Arithmetic */
    v1 = v0 < 256;

    /* fragment 61: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x2a0; }

    /* fragment 62: Arithmetic */
    s6 = s6 + 16;
    v0 = (int32_t)v0 >> 8;

i264e_slice_header_write0x2a0:
    /* fragment 63: Arithmetic */
    v0 = s1 + v0;

    /* fragment 64: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);
    s6 = v0 + s6;
    s6 = (int32_t)s6 >> 1;
    v0 = s6 < s0;

    /* fragment 65: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0x1034; }

    /* fragment 66: Arithmetic */
    a0 = s5 << s6;
    s0 = s0 - s6;

    /* fragment 67: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x2cc:
    /* fragment 68: Arithmetic */
    s6 = s6 + 1;
    v0 = s6 < s0;

    /* fragment 69: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0xfec; }

    /* fragment 70: Arithmetic */
    a0 = a0 << s6;
    s5 = a0 | s7;
    s0 = s0 - s6;

    /* fragment 71: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x2f0:
    /* fragment 72: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 0);
    v1 = *(uint32_t *)((char *)v0 + 32);

    /* fragment 73: Branch */
    if (v1 == 0) { goto i264e_slice_header_write0xf48; }

    /* fragment 74: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 4);

i264e_slice_header_write0x304:
    /* fragment 75: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 56);

    /* fragment 76: Branch */
    v1 = 65536;
    if (v0 != 0) { goto i264e_slice_header_write0xe74; }

i264e_slice_header_write0x310:
    /* fragment 77: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 8);
    v1 = 1;

    /* fragment 78: Branch */
    if (v0 == v1) { goto i264e_slice_header_write0xf00; }

i264e_slice_header_write0x320:
    /* fragment 79: Arithmetic */
    v1 = v0 < 2;

    /* fragment 80: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0xf1c; }

i264e_slice_header_write0x32c:
    /* fragment 81: Arithmetic */
    v1 = 2;

i264e_slice_header_write0x330:
    /* fragment 82: Branch */
    a0 = s5 << 1;
    if (v0 == v1) { goto i264e_slice_header_write0x4d4; }

    /* fragment 83: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 80);
    s0 = s0 - 1;
    s5 = a0 | v0;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 84: Branch */
    int _bc_s0_84 = s0 == 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_84) { goto i264e_slice_header_write0x1074; }

i264e_slice_header_write0x350:
    /* fragment 85: Branch */
    if (v0 == 0) { goto i264e_slice_header_write0x4c4; }

    /* fragment 86: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 72);

    /* fragment 87: Branch */
    if (v0 <= 0) { goto i264e_slice_header_write0x488; }

    /* fragment 88: Arithmetic */
    s7 = s4 + 88;
    s2 = 0;
    s6 = 65536;

i264e_slice_header_write0x370:
    /* fragment 89: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 0);
    s8 = 0;
    a3 = v0 + 1;
    v1 = a3 < s6;

    /* fragment 90: Branch */
    v0 = a3;
    if (v1 != 0) { goto i264e_slice_header_write0x390; }

    /* fragment 91: Arithmetic */
    v0 = (int32_t)a3 >> 16;
    s8 = 32;

i264e_slice_header_write0x390:
    /* fragment 92: Arithmetic */
    v1 = v0 < 256;

    /* fragment 93: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x3a4; }

    /* fragment 94: Arithmetic */
    s8 = s8 + 16;
    v0 = (int32_t)v0 >> 8;

i264e_slice_header_write0x3a4:
    /* fragment 95: Arithmetic */
    v0 = s1 + v0;

    /* fragment 96: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);
    s8 = v0 + s8;
    s8 = (int32_t)s8 >> 1;
    v0 = s8 < s0;

    /* fragment 97: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0x1764; }

    /* fragment 98: Arithmetic */
    a0 = s5 << s8;
    s0 = s0 - s8;

    /* fragment 99: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x3d0:
    /* fragment 100: Arithmetic */
    s8 = s8 + 1;
    v0 = s8 < s0;

    /* fragment 101: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0x1714; }

    /* fragment 102: Arithmetic */
    v0 = a0 << s8;
    v0 = v0 | a3;
    s0 = s0 - s8;

    /* fragment 103: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = v0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x3f4:
    /* fragment 104: MemoryAccess */
    s5 = *(uint32_t *)((char *)s7 + 4);
    s8 = 0;
    s5 = s5 + 1;
    v1 = s5 < s6;

    /* fragment 105: Branch */
    a0 = s5;
    if (v1 != 0) { goto i264e_slice_header_write0x414; }

    /* fragment 106: Arithmetic */
    a0 = (int32_t)s5 >> 16;
    s8 = 32;

i264e_slice_header_write0x414:
    /* fragment 107: Arithmetic */
    v1 = a0 < 256;

    /* fragment 108: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x428; }

    /* fragment 109: Arithmetic */
    s8 = s8 + 16;
    a0 = (int32_t)a0 >> 8;

i264e_slice_header_write0x428:
    /* fragment 110: Arithmetic */
    a0 = s1 + a0;

    /* fragment 111: MemoryAccess */
    v1 = *(uint8_t *)((char *)a0 + 0);
    s8 = v1 + s8;
    s8 = (int32_t)s8 >> 1;
    v1 = s8 < s0;

    /* fragment 112: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_slice_header_write0x17f4; }

    /* fragment 113: Arithmetic */
    v0 = v0 << s8;
    v1 = s0 - s8;

    /* fragment 114: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = v0;
    *(uint32_t *)((char *)s3 + 16) = v1;

i264e_slice_header_write0x454:
    /* fragment 115: Arithmetic */
    s8 = s8 + 1;
    a0 = s8 < v1;

    /* fragment 116: Branch */
    int _bc_a0_116 = a0 == 0;
    a0 = v0 << s8;
    if (_bc_a0_116) { goto i264e_slice_header_write0x17ac; }

    /* fragment 117: Arithmetic */
    s5 = a0 | s5;
    s0 = v1 - s8;

    /* fragment 118: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x474:
    /* fragment 119: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 72);
    s2 = s2 + 1;
    v0 = s2 < v0;

    /* fragment 120: Branch */
    s7 = s7 + 8;
    if (v0 != 0) { goto i264e_slice_header_write0x370; }

i264e_slice_header_write0x488:
    /* fragment 121: Arithmetic */
    v0 = s0 < 3;

    /* fragment 122: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 != 0) { goto i264e_slice_header_write0x146c; }

    /* fragment 123: Arithmetic */
    a0 = s5 << 2;
    s0 = s0 - 2;

    /* fragment 124: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x4a4:
    /* fragment 125: Arithmetic */
    v0 = s0 < 4;

    /* fragment 126: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 != 0) { goto i264e_slice_header_write0x1b18; }

    /* fragment 127: Arithmetic */
    a0 = a0 << 3;
    s5 = a0 | 4;
    s0 = s0 - 3;

    /* fragment 128: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x4c4:
    /* fragment 129: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 8);
    v0 = 1;

    /* fragment 130: Branch */
    if (v1 == v0) { goto i264e_slice_header_write0x1134; }

i264e_slice_header_write0x4d4:
    /* fragment 131: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 4);
    *(uint32_t *)((char *)s4 + 120) = 0;
    v0 = *(uint32_t *)((char *)v0 + 28);

    /* fragment 132: Branch */
    int _bc_v0_132 = v0 == 0;
    v0 = local_58;
    if (_bc_v0_132) { goto i264e_slice_header_write0x7fc; }

    /* fragment 133: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 8);

    /* fragment 134: Branch */
    if (v0 != 0) { goto i264e_slice_header_write0x7f8; }

    /* fragment 135: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 172);

    /* fragment 136: Branch */
    v0 = 1;
    if (v1 == 0) { goto i264e_slice_header_write0x2244; }

i264e_slice_header_write0x500:
    /* fragment 137: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 160);
    *(uint32_t *)((char *)s4 + 120) = v0;
    s6 = 0;
    s7 = v1 + 1;
    v1 = 65536;
    v1 = s7 < v1;

    /* fragment 138: Branch */
    a0 = s7;
    if (v1 != 0) { goto i264e_slice_header_write0x528; }

    /* fragment 139: Arithmetic */
    a0 = (int32_t)s7 >> 16;
    s6 = 32;

i264e_slice_header_write0x528:
    /* fragment 140: Arithmetic */
    v0 = a0 < 256;

    /* fragment 141: Branch */
    if (v0 != 0) { goto i264e_slice_header_write0x53c; }

    /* fragment 142: Arithmetic */
    s6 = s6 + 16;
    a0 = (int32_t)a0 >> 8;

i264e_slice_header_write0x53c:
    /* fragment 143: Arithmetic */
    a0 = s1 + a0;

    /* fragment 144: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 0);
    s6 = v0 + s6;
    s6 = (int32_t)s6 >> 1;
    v0 = s6 < s0;

    /* fragment 145: Branch */
    a0 = s5 << s0;
    if (v0 == 0) { goto i264e_slice_header_write0x14a4; }

    /* fragment 146: Arithmetic */
    a0 = s5 << s6;
    s0 = s0 - s6;

    /* fragment 147: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x568:
    /* fragment 148: Arithmetic */
    s6 = s6 + 1;
    v0 = s6 < s0;

    /* fragment 149: Branch */
    if (v0 == 0) { goto i264e_slice_header_write0x1c4c; }

    /* fragment 150: Arithmetic */
    v1 = a0 << s6;
    v1 = v1 | s7;
    v0 = s0 - s6;

    /* fragment 151: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = v1;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_slice_header_write0x58c:
    /* fragment 152: MemoryAccess */
    s5 = *(uint32_t *)((char *)s4 + 208);
    a1 = 65536;
    s6 = 0;
    s5 = s5 + 1;
    a1 = s5 < a1;

    /* fragment 153: Branch */
    a0 = s5;
    if (a1 != 0) { goto i264e_slice_header_write0x5b0; }

    /* fragment 154: Arithmetic */
    a0 = (int32_t)s5 >> 16;
    s6 = 32;

i264e_slice_header_write0x5b0:
    /* fragment 155: Arithmetic */
    a1 = a0 < 256;

    /* fragment 156: Branch */
    if (a1 != 0) { goto i264e_slice_header_write0x5c4; }

    /* fragment 157: Arithmetic */
    s6 = s6 + 16;
    a0 = (int32_t)a0 >> 8;

i264e_slice_header_write0x5c4:
    /* fragment 158: Arithmetic */
    a0 = s1 + a0;

    /* fragment 159: MemoryAccess */
    a0 = *(uint8_t *)((char *)a0 + 0);
    s6 = a0 + s6;
    s6 = (int32_t)s6 >> 1;
    a0 = s6 < v0;

    /* fragment 160: Branch */
    int _bc_a0_160 = a0 == 0;
    a0 = v1 << v0;
    if (_bc_a0_160) { goto i264e_slice_header_write0x1c0c; }

    /* fragment 161: Arithmetic */
    v1 = v1 << s6;
    v0 = v0 - s6;

    /* fragment 162: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = v1;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_slice_header_write0x5f0:
    /* fragment 163: Arithmetic */
    s6 = s6 + 1;
    a0 = s6 < v0;

    /* fragment 164: Branch */
    if (a0 == 0) { goto i264e_slice_header_write0x1bc4; }

    /* fragment 165: Arithmetic */
    a0 = v1 << s6;
    s5 = a0 | s5;
    s0 = v0 - s6;

    /* fragment 166: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x614:
    /* fragment 167: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 72);

    /* fragment 168: Branch */
    if (v0 <= 0) { goto i264e_slice_header_write0x7f8; }

    /* fragment 169: Arithmetic */
    s2 = s4;
    s6 = 0;
    s8 = 32;

i264e_slice_header_write0x62c:
    /* fragment 170: MemoryAccess */
    t1 = *(uint32_t *)((char *)s2 + 172);
    a0 = *(uint32_t *)((char *)s2 + 220);

    /* fragment 171: Branch */
    v0 = 0 < t1;
    if (a0 == 0) { goto i264e_slice_header_write0x18d0; }

    /* fragment 172: Arithmetic */
    t0 = 1;
    s7 = 1;

i264e_slice_header_write0x644:
    /* fragment 173: Arithmetic */
    a0 = s5 << 1;
    s5 = a0 | v0;
    a1 = s0 - 1;

    /* fragment 174: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 175: Branch */
    int _bc_a1_175 = a1 == 0;
    *(uint32_t *)((char *)s3 + 16) = a1;
    if (_bc_a1_175) { goto i264e_slice_header_write0x10f0; }

i264e_slice_header_write0x65c:
    /* fragment 176: Branch */
    a0 = s5 << 1;
    if (t1 == 0) { goto i264e_slice_header_write0x70c; }

    /* fragment 177: MemoryAccess */
    t1 = *(uint32_t *)((char *)s2 + 164);
    v0 = 1;
    t1 = t1 << 1;
    v0 = v0 - t1;
    a0 = v0 < 0;
    a0 = v0 < 256;

    /* fragment 178: Branch */
    t1 = (int32_t)v0 >> 8;
    if (a0 != 0) { goto i264e_slice_header_write0x169c; }

    /* fragment 179: Arithmetic */
    t1 = s1 + t1;

    /* fragment 180: MemoryAccess */
    t1 = *(uint8_t *)((char *)t1 + 0);
    a2 = 16;
    a3 = v0;
    a2 = t1 + a2;
    v0 = a2 < a1;

    /* fragment 181: Branch */
    a0 = s5 << a2;
    if (v0 == 0) { goto i264e_slice_header_write0x16c0; }

i264e_slice_header_write0x6a8:
    /* fragment 182: Arithmetic */
    a3 = a3 | a0;
    v0 = a1 - a2;

    /* fragment 183: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a3;
    *(uint32_t *)((char *)s3 + 16) = v0;

i264e_slice_header_write0x6b8:
    /* fragment 184: MemoryAccess */
    t1 = *(uint32_t *)((char *)s2 + 168);
    a0 = 1;
    t1 = t1 << 1;
    a0 = a0 - t1;
    a1 = a0 < 0;
    a1 = a0 < 256;

    /* fragment 185: Branch */
    t1 = (int32_t)a0 >> 8;
    if (a1 != 0) { goto i264e_slice_header_write0x1630; }

    /* fragment 186: Arithmetic */
    t1 = s1 + t1;

    /* fragment 187: MemoryAccess */
    a2 = *(uint8_t *)((char *)t1 + 0);
    a1 = 16;
    s5 = a0;
    a1 = a2 + a1;
    a0 = a1 < v0;

    /* fragment 188: Branch */
    s0 = a1 - v0;
    if (a0 == 0) { goto i264e_slice_header_write0x1654; }

i264e_slice_header_write0x6fc:
    /* fragment 189: Arithmetic */
    a3 = a3 << a1;
    s5 = s5 | a3;
    a1 = v0 - a1;

i264e_slice_header_write0x708:
    /* fragment 190: Arithmetic */
    a0 = s5 << 1;

i264e_slice_header_write0x70c:
    /* fragment 191: Arithmetic */
    s5 = a0 | t0;
    s0 = a1 - 1;

    /* fragment 192: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 193: Branch */
    int _bc_s0_193 = s0 == 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_193) { goto i264e_slice_header_write0x10bc; }

i264e_slice_header_write0x720:
    /* fragment 194: Branch */
    if (s7 == 0) { goto i264e_slice_header_write0x7e4; }

    /* fragment 195: Arithmetic */
    a1 = s2;
    a2 = 2;
    a3 = 1;

i264e_slice_header_write0x734:
    /* fragment 196: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 212);
    v0 = v0 << 1;
    a0 = a3 - v0;
    t0 = a0 < 0;
    v0 = a0 < 256;

    /* fragment 197: Branch */
    t0 = (int32_t)a0 >> 8;
    if (v0 != 0) { goto i264e_slice_header_write0x15a8; }

    /* fragment 198: Arithmetic */
    t0 = s1 + t0;

    /* fragment 199: MemoryAccess */
    v0 = *(uint8_t *)((char *)t0 + 0);
    t1 = 16;
    t0 = a0;
    v0 = v0 + t1;
    a0 = v0 < s0;

    /* fragment 200: Branch */
    int _bc_a0_200 = a0 == 0;
    a0 = s5 << v0;
    if (_bc_a0_200) { goto i264e_slice_header_write0x15cc; }

i264e_slice_header_write0x774:
    /* fragment 201: Arithmetic */
    t0 = t0 | a0;
    s0 = s0 - v0;

    /* fragment 202: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = t0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x784:
    /* fragment 203: MemoryAccess */
    t1 = *(uint32_t *)((char *)a1 + 216);
    t1 = t1 << 1;
    a0 = a3 - t1;
    v0 = a0 < 0;
    v0 = a0 < 256;

    /* fragment 204: Branch */
    t1 = (int32_t)a0 >> 8;
    if (v0 != 0) { goto i264e_slice_header_write0x1528; }

    /* fragment 205: Arithmetic */
    t1 = s1 + t1;

    /* fragment 206: MemoryAccess */
    v0 = *(uint8_t *)((char *)t1 + 0);
    t2 = 16;
    s5 = a0;
    v0 = v0 + t2;
    a0 = v0 < s0;

    /* fragment 207: Branch */
    if (a0 == 0) { goto i264e_slice_header_write0x154c; }

i264e_slice_header_write0x7c4:
    /* fragment 208: Arithmetic */
    a0 = t0 << v0;
    s5 = s5 | a0;
    s0 = s0 - v0;

    /* fragment 209: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x7d8:
    /* fragment 210: Arithmetic */
    a2 = a2 - 1;

    /* fragment 211: Branch */
    a1 = a1 + 48;
    if (a2 != 0) { goto i264e_slice_header_write0x734; }

i264e_slice_header_write0x7e4:
    /* fragment 212: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 72);
    s6 = s6 + 1;
    v0 = s6 < v0;

    /* fragment 213: Branch */
    s2 = s2 + 144;
    if (v0 != 0) { goto i264e_slice_header_write0x62c; }

i264e_slice_header_write0x7f8:
    /* fragment 214: StackAccess */
    v0 = local_58;

i264e_slice_header_write0x7fc:
    /* fragment 215: Branch */
    if (v0 == 0) { goto i264e_slice_header_write0x874; }

    /* fragment 216: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 40);

    /* fragment 217: Branch */
    a0 = s5 << 1;
    if (v0 < 0) { goto i264e_slice_header_write0x196c; }

    /* fragment 218: Arithmetic */
    v0 = s0 - 1;

    /* fragment 219: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 220: Branch */
    int _bc_v0_220 = v0 == 0;
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (_bc_v0_220) { goto i264e_slice_header_write0x18e0; }

    /* fragment 221: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 708);
    a0 = s5 << 2;
    s0 = s0 - 2;
    v0 = 0 < v0;
    s5 = v0 | a0;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 222: Branch */
    int _bc_s0_222 = s0 != 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_222) { goto i264e_slice_header_write0x874; }

    /* fragment 223: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 224: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s5 = *(uint32_t *)((char *)s3 + 12);
    v1 = 32;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 16) = v1;
    *(uint32_t *)((char *)s3 + 4) = v0;
    s0 = 32;

i264e_slice_header_write0x874:
    /* fragment 225: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 4);

i264e_slice_header_write0x878:
    /* fragment 226: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 227: Branch */
    int _bc_v0_227 = v0 == 0;
    v0 = 2;
    if (_bc_v0_227) { goto i264e_slice_header_write0x914; }

    /* fragment 228: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 8);

    /* fragment 229: Branch */
    int _bc_v1_229 = v1 == v0;
    v1 = 65536;
    if (_bc_v1_229) { goto i264e_slice_header_write0x914; }

    /* fragment 230: MemoryAccess */
    s6 = *(uint32_t *)((char *)s4 + 736);
    s2 = 0;
    s6 = s6 + 1;
    v1 = s6 < v1;

    /* fragment 231: Branch */
    v0 = s6;
    if (v1 != 0) { goto i264e_slice_header_write0x8b0; }

    /* fragment 232: Arithmetic */
    v0 = (int32_t)s6 >> 16;
    s2 = 32;

i264e_slice_header_write0x8b0:
    /* fragment 233: Arithmetic */
    v1 = v0 < 256;

    /* fragment 234: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x8c4; }

    /* fragment 235: Arithmetic */
    s2 = s2 + 16;
    v0 = (int32_t)v0 >> 8;

i264e_slice_header_write0x8c4:
    /* fragment 236: Arithmetic */
    v0 = s1 + v0;

    /* fragment 237: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);
    s2 = v0 + s2;
    s2 = (int32_t)s2 >> 1;
    v0 = s2 < s0;

    /* fragment 238: Branch */
    a0 = s5 << s0;
    if (v0 == 0) { goto i264e_slice_header_write0x142c; }

    /* fragment 239: Arithmetic */
    a0 = s5 << s2;
    s0 = s0 - s2;

    /* fragment 240: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x8f0:
    /* fragment 241: Arithmetic */
    s2 = s2 + 1;
    v0 = s2 < s0;

    /* fragment 242: Branch */
    if (v0 == 0) { goto i264e_slice_header_write0x1b78; }

    /* fragment 243: Arithmetic */
    a0 = a0 << s2;
    s5 = a0 | s6;
    s0 = s0 - s2;

    /* fragment 244: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x914:
    /* fragment 245: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 744);
    s6 = 1;
    v0 = v0 << 1;
    s6 = s6 - v0;
    v1 = s6 < 0;
    v0 = s6 < 256;

    /* fragment 246: Branch */
    v1 = (int32_t)s6 >> 8;
    if (v0 != 0) { goto i264e_slice_header_write0xa38; }

    /* fragment 247: Arithmetic */
    v1 = s1 + v1;

    /* fragment 248: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 0);
    a0 = 16;
    v0 = v0 + a0;
    v1 = v0 < s0;

    /* fragment 249: Branch */
    a0 = s5 << v0;
    if (v1 == 0) { goto i264e_slice_header_write0xa58; }

i264e_slice_header_write0x954:
    /* fragment 250: Arithmetic */
    s0 = s0 - v0;

    /* fragment 251: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 4);
    s6 = a0 | s6;
    *(uint32_t *)((char *)s3 + 12) = s6;
    v0 = *(uint32_t *)((char *)v0 + 48);

    /* fragment 252: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (v0 != 0) { goto i264e_slice_header_write0xaa8; }

i264e_slice_header_write0x970:
    /* fragment 253: Epilogue */
    /* function epilogue: restore registers and return */

i264e_slice_header_write0x974:
    /* fragment 254: Epilogue */
    /* function epilogue: restore registers and return */

i264e_slice_header_write0x9a0:
    /* fragment 255: CallSetup */
    s7 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (a0 << v0);
    s5 = s0 - v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << v0); /* jalr target resolved by relocation */

    /* fragment 256: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s7 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s5;
    v1 = v1 + 4;
    s0 = s0 + 1;
    *(uint32_t *)((char *)s3 + 4) = v1;
    v1 = s0 < v0;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 257: Branch */
    a0 = 0;
    if (v1 != 0) { goto i264e_slice_header_write0x100; }

i264e_slice_header_write0x9ec:
    /* fragment 258: CallSetup */
    s0 = s0 - v0;
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << v0) | (s6 >> s0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << v0) | (s6 >> (s0 - v0))); /* jalr target resolved by relocation */

    /* fragment 259: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s0;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s6;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 260: Branch */
    a0 = s6;
    goto i264e_slice_header_write0x114;

i264e_slice_header_write0xa38:
    /* fragment 261: Arithmetic */
    v1 = s6;
    v1 = s1 + v1;

    /* fragment 262: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 0);
    a0 = 0;
    v0 = v0 + a0;
    v1 = v0 < s0;

    /* fragment 263: Branch */
    a0 = s5 << v0;
    if (v1 != 0) { goto i264e_slice_header_write0x954; }

i264e_slice_header_write0xa58:
    /* fragment 264: CallSetup */
    s2 = v0 - s0;
    s0 = s6 >> s2;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((s5 << s0) | s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((s5 << s0) | (s6 >> (v0 - s0))); /* jalr target resolved by relocation */

    /* fragment 265: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = 32;
    v0 = v0 - s2;
    *(uint32_t *)((char *)s3 + 16) = v0;
    v0 = *(uint32_t *)((char *)s4 + 4);
    v1 = *(uint32_t *)((char *)s3 + 4);
    *(uint32_t *)((char *)s3 + 12) = s6;
    v0 = *(uint32_t *)((char *)v0 + 48);
    v1 = v1 + 4;

    /* fragment 266: Branch */
    *(uint32_t *)((char *)s3 + 4) = v1;
    if (v0 == 0) { goto i264e_slice_header_write0x970; }

i264e_slice_header_write0xaa8:
    /* fragment 267: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 756);
    v1 = 65536;
    s0 = 0;
    s5 = a0 + 1;
    v1 = s5 < v1;

    /* fragment 268: Branch */
    v0 = s5;
    if (v1 == 0) { goto i264e_slice_header_write0x10b0; }

i264e_slice_header_write0xac4:
    /* fragment 269: Arithmetic */
    v1 = v0 < 256;

    /* fragment 270: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0xad8; }

    /* fragment 271: Arithmetic */
    s0 = s0 + 16;
    v0 = (int32_t)v0 >> 8;

i264e_slice_header_write0xad8:
    /* fragment 272: Arithmetic */
    v0 = s1 + v0;

    /* fragment 273: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);
    v1 = *(uint32_t *)((char *)s3 + 16);
    s0 = v0 + s0;
    s0 = (int32_t)s0 >> 1;
    v0 = s0 < v1;

    /* fragment 274: Branch */
    a0 = *(uint32_t *)((char *)(s3) + 12);
    if (v0 == 0) { goto i264e_slice_header_write0x183c; }

    /* fragment 275: Arithmetic */
    v0 = v1 - s0;
    a0 = a0 << s0;
    s0 = s0 + 1;
    v1 = s0 < v0;

    /* fragment 276: MemoryAccess */
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 277: Branch */
    *(uint32_t *)((char *)s3 + 12) = a0;
    if (v1 == 0) { goto i264e_slice_header_write0x1888; }

i264e_slice_header_write0xb14:
    /* fragment 278: Arithmetic */
    a0 = a0 << s0;
    a0 = a0 | s5;
    s0 = v0 - s0;

    /* fragment 279: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0xb28:
    /* fragment 280: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 756);
    v0 = 1;

    /* fragment 281: Branch */
    if (v1 == v0) { goto i264e_slice_header_write0x974; }

    /* fragment 282: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 760);
    v1 = (int32_t)v1 >> 1;
    v1 = v1 << 1;
    v0 = v0 - v1;
    a0 = v0 < 0;
    v1 = v0 < 256;

    /* fragment 283: Branch */
    int _bc_v1_283 = v1 != 0;
    v1 = v0;
    if (_bc_v1_283) { goto i264e_slice_header_write0x14e4; }

    /* fragment 284: Arithmetic */
    v1 = (int32_t)v0 >> 8;
    a0 = 16;

i264e_slice_header_write0xb64:
    /* fragment 285: Arithmetic */
    v1 = s1 + v1;

    /* fragment 286: MemoryAccess */
    a1 = *(uint8_t *)((char *)v1 + 0);
    v1 = *(uint32_t *)((char *)s3 + 16);
    s0 = v0;
    a0 = a1 + a0;
    v0 = a0 < v1;

    /* fragment 287: Branch */
    s2 = a0 - v1;
    if (v0 == 0) { goto i264e_slice_header_write0x1ce4; }

    /* fragment 288: MemoryAccess */
    a1 = *(uint32_t *)((char *)s3 + 12);
    v0 = v1 - a0;
    *(uint32_t *)((char *)s3 + 16) = v0;
    a1 = a1 << a0;
    s0 = s0 | a1;
    *(uint32_t *)((char *)s3 + 12) = s0;

i264e_slice_header_write0xb9c:
    /* fragment 289: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 764);
    s2 = 1;
    a0 = (int32_t)a0 >> 1;
    a0 = a0 << 1;
    s2 = s2 - a0;
    a1 = s2 < 0;
    a1 = s2 < 256;

    /* fragment 290: Branch */
    int _bc_a1_290 = a1 != 0;
    a1 = s2;
    if (_bc_a1_290) { goto i264e_slice_header_write0x1cdc; }

    /* fragment 291: Arithmetic */
    a1 = (int32_t)s2 >> 8;
    a2 = 16;

i264e_slice_header_write0xbcc:
    /* fragment 292: Arithmetic */
    s1 = s1 + a1;

    /* fragment 293: MemoryAccess */
    a0 = *(uint8_t *)((char *)s1 + 0);
    v1 = a0 + a2;
    a1 = v1 < v0;

    /* fragment 294: Branch */
    if (a1 == 0) { goto i264e_slice_header_write0x1c98; }

    /* fragment 295: Arithmetic */
    s0 = s0 << v1;
    s2 = s0 | s2;
    v1 = v0 - v1;

    /* fragment 296: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s2;
    *(uint32_t *)((char *)s3 + 16) = v1;
    s8 = local_48;
    s7 = local_44;
    s6 = local_40;
    s5 = local_3c;
    s4 = local_38;
    s3 = local_34;
    s2 = local_30;
    s1 = local_2c;
    s0 = local_28;

    /* fragment 297: Epilogue */
    /* function epilogue: restore registers and return */

i264e_slice_header_write0xc24:
    /* fragment 298: CallSetup */
    s0 = a2 - v0;
    s6 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((v1 << v0) | (s5 >> s0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((v1 << v0) | (s5 >> (a2 - v0))); /* jalr target resolved by relocation */

    /* fragment 299: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s6 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    a3 = *(uint32_t *)((char *)s4 + 0);
    a0 = 32;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = *(uint32_t *)((char *)a3 + 56);
    s0 = a0 - s0;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 300: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (v0 != 0) { goto i264e_slice_header_write0x264; }

i264e_slice_header_write0xc74:
    /* fragment 301: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 32);
    a0 = s5 << 1;
    v0 = s0 - 1;
    s5 = a0 | v1;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 302: Branch */
    int _bc_v0_302 = v0 == 0;
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (_bc_v0_302) { goto i264e_slice_header_write0x130c; }

    /* fragment 303: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x1f00; }

    /* fragment 304: Branch */
    s0 = v0;
    goto i264e_slice_header_write0x264;

i264e_slice_header_write0xca0:
    /* fragment 305: CallSetup */
    s6 = s6 - v0;
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << v0) | (s0 >> s6));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << v0) | (s0 >> (s6 - v0))); /* jalr target resolved by relocation */

    /* fragment 306: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s6;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 307: Branch */
    v1 = s0;
    goto i264e_slice_header_write0x224;

i264e_slice_header_write0xce8:
    /* fragment 308: CallSetup */
    s7 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (a0 << v0);
    s5 = s6 - v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << v0); /* jalr target resolved by relocation */

    /* fragment 309: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s7 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s5;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 310: Branch */
    a0 = 0;
    goto i264e_slice_header_write0x200;

i264e_slice_header_write0xd28:
    /* fragment 311: CallSetup */
    s5 = s5 - v0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << v0) | (s6 >> s5));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << v0) | (s6 >> (s5 - v0))); /* jalr target resolved by relocation */

    /* fragment 312: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s5;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s6;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 313: Branch */
    a0 = s6;
    goto i264e_slice_header_write0x19c;

i264e_slice_header_write0xd70:
    /* fragment 314: CallSetup */
    s7 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (a0 << v0);
    s0 = s5 - v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << v0); /* jalr target resolved by relocation */

    /* fragment 315: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s7 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s0;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 316: Branch */
    a0 = 0;
    goto i264e_slice_header_write0x178;

i264e_slice_header_write0xdb0:
    /* fragment 317: MemoryAccess */
    a0 = *(uint32_t *)((char *)a1 + 12);
    s0 = 0;
    s6 = a0 + 1;
    a0 = 65536;
    a0 = s6 < a0;

    /* fragment 318: Branch */
    v1 = s6;
    if (a0 != 0) { goto i264e_slice_header_write0xdd4; }

    /* fragment 319: Arithmetic */
    v1 = (int32_t)s6 >> 16;
    s0 = 32;

i264e_slice_header_write0xdd4:
    /* fragment 320: Arithmetic */
    v0 = v1 < 256;

    /* fragment 321: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 != 0) { goto i264e_slice_header_write0xde8; }

    /* fragment 322: Arithmetic */
    s0 = s0 + 16;
    v1 = (int32_t)v1 >> 8;

i264e_slice_header_write0xde8:
    /* fragment 323: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 16);
    s1 = s1 + 23300;
    v1 = s1 + v1;
    v1 = *(uint8_t *)((char *)v1 + 0);
    s0 = v1 + s0;
    s0 = (int32_t)s0 >> 1;
    v1 = s0 < v0;

    /* fragment 324: Branch */
    a0 = *(uint32_t *)((char *)(s3) + 12);
    if (v1 == 0) { goto i264e_slice_header_write0x12c8; }

    /* fragment 325: Arithmetic */
    v0 = v0 - s0;
    a0 = a0 << s0;

    /* fragment 326: MemoryAccess */
    *(uint32_t *)((char *)s3 + 16) = v0;
    *(uint32_t *)((char *)s3 + 12) = a0;

i264e_slice_header_write0xe1c:
    /* fragment 327: Arithmetic */
    s0 = s0 + 1;
    v1 = s0 < v0;

    /* fragment 328: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 != 0) { goto i264e_slice_header_write0x100; }

    /* fragment 329: CallSetup */
    s0 = s0 - v0;
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << v0) | (s6 >> s0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << v0) | (s6 >> (s0 - v0))); /* jalr target resolved by relocation */

    /* fragment 330: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s0;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s6;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 331: Branch */
    a0 = s6;
    goto i264e_slice_header_write0x114;

i264e_slice_header_write0xe74:
    /* fragment 332: MemoryAccess */
    s7 = *(uint32_t *)((char *)s4 + 60);
    s6 = 0;
    s7 = s7 + 1;
    v1 = s7 < v1;

    /* fragment 333: Branch */
    v0 = s7;
    if (v1 != 0) { goto i264e_slice_header_write0xe94; }

    /* fragment 334: Arithmetic */
    v0 = (int32_t)s7 >> 16;
    s6 = 32;

i264e_slice_header_write0xe94:
    /* fragment 335: Arithmetic */
    v1 = v0 < 256;

    /* fragment 336: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0xea8; }

    /* fragment 337: Arithmetic */
    s6 = s6 + 16;
    v0 = (int32_t)v0 >> 8;

i264e_slice_header_write0xea8:
    /* fragment 338: Arithmetic */
    v0 = s1 + v0;

    /* fragment 339: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);
    s6 = v0 + s6;
    s6 = (int32_t)s6 >> 1;
    v0 = s6 < s0;

    /* fragment 340: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0x134c; }

    /* fragment 341: Arithmetic */
    s0 = s0 - s6;
    a0 = s5 << s6;
    s6 = s6 + 1;
    v0 = s6 < s0;

    /* fragment 342: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;

    /* fragment 343: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (v0 == 0) { goto i264e_slice_header_write0x1394; }

i264e_slice_header_write0xee0:
    /* fragment 344: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 8);
    a0 = a0 << s6;
    s5 = a0 | s7;
    s0 = s0 - s6;
    v1 = 1;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 345: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (v0 != v1) { goto i264e_slice_header_write0x320; }

i264e_slice_header_write0xf00:
    /* fragment 346: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 64);
    a0 = s5 << 1;
    s0 = s0 - 1;
    s5 = a0 | v0;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 347: Branch */
    int _bc_s0_347 = s0 == 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_347) { goto i264e_slice_header_write0x1e54; }

i264e_slice_header_write0xf1c:
    /* fragment 348: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 68);
    a0 = s5 << 1;
    s0 = s0 - 1;
    s5 = a0 | v0;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 349: Branch */
    int _bc_s0_349 = s0 == 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_349) { goto i264e_slice_header_write0x1928; }

    /* fragment 350: Branch */
    if (v0 != 0) { goto i264e_slice_header_write0x1f54; }

i264e_slice_header_write0xf40:
    /* fragment 351: Branch */
    v0 = *(uint32_t *)((char *)(s4) + 8);
    goto i264e_slice_header_write0x32c;

i264e_slice_header_write0xf48:
    /* fragment 352: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 36);
    s6 = *(uint32_t *)((char *)s4 + 44);
    v0 = 1;
    v0 = v0 << v1;
    v0 = v0 - 1;
    a0 = v1 < s0;

    /* fragment 353: Branch */
    s6 = v0 & s6;
    if (a0 == 0) { goto i264e_slice_header_write0x13e0; }

    /* fragment 354: Arithmetic */
    a0 = s5 << v1;
    s5 = a0 | s6;
    s0 = s0 - v1;

    /* fragment 355: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0xf7c:
    /* fragment 356: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 4);
    v1 = *(uint32_t *)((char *)v0 + 12);

    /* fragment 357: Branch */
    if (v1 == 0) { goto i264e_slice_header_write0x304; }

    /* fragment 358: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 32);

    /* fragment 359: Branch */
    s6 = 1;
    if (v1 != 0) { goto i264e_slice_header_write0x304; }

    /* fragment 360: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 48);
    v1 = v1 << 1;
    s6 = s6 - v1;
    a0 = s6 < 0;
    v1 = s6 < 256;

    /* fragment 361: Branch */
    a0 = s6;
    if (v1 != 0) { goto i264e_slice_header_write0x22fc; }

    /* fragment 362: Arithmetic */
    a0 = (int32_t)s6 >> 8;
    a1 = 16;

i264e_slice_header_write0xfc0:
    /* fragment 363: Arithmetic */
    a0 = s1 + a0;

    /* fragment 364: MemoryAccess */
    v1 = *(uint8_t *)((char *)a0 + 0);
    v1 = v1 + a1;
    a0 = v1 < s0;

    /* fragment 365: Branch */
    int _bc_a0_365 = a0 == 0;
    a0 = s5 << v1;
    if (_bc_a0_365) { goto i264e_slice_header_write0x22ac; }

    /* fragment 366: Arithmetic */
    s5 = a0 | s6;
    s0 = s0 - v1;

    /* fragment 367: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 368: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    goto i264e_slice_header_write0x304;

i264e_slice_header_write0xfec:
    /* fragment 369: CallSetup */
    s6 = s6 - s0;
    s0 = s7 >> s6;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << s0) | s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << s0) | (s7 >> (s6 - s0))); /* jalr target resolved by relocation */

    /* fragment 370: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = 32;
    s0 = s0 - s6;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = s7;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 371: Branch */
    s5 = s7;
    goto i264e_slice_header_write0x2f0;

i264e_slice_header_write0x1034:
    /* fragment 372: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s5 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 << s0); /* jalr target resolved by relocation */

    /* fragment 373: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    s0 = s6 - s0;
    v0 = 32;
    v1 = v1 + 4;
    s0 = v0 - s0;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 374: Branch */
    a0 = 0;
    goto i264e_slice_header_write0x2cc;

i264e_slice_header_write0x1074:
    /* fragment 375: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 376: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = *(uint32_t *)((char *)s4 + 80);
    s5 = *(uint32_t *)((char *)s3 + 12);
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    v1 = 32;
    *(uint32_t *)((char *)s3 + 16) = v1;

    /* fragment 377: Branch */
    s0 = 32;
    goto i264e_slice_header_write0x350;

i264e_slice_header_write0x10b0:
    /* fragment 378: Arithmetic */
    v0 = (int32_t)s5 >> 16;

    /* fragment 379: Branch */
    s0 = 32;
    goto i264e_slice_header_write0xac4;

i264e_slice_header_write0x10bc:
    /* fragment 380: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 381: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s5 = *(uint32_t *)((char *)s3 + 12);
    *(uint32_t *)((char *)s3 + 16) = s8;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;

    /* fragment 382: Branch */
    s0 = 32;
    goto i264e_slice_header_write0x720;

i264e_slice_header_write0x10f0:
    /* fragment 383: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    local_1c = t0;
    local_18 = t1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 384: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s5 = *(uint32_t *)((char *)s3 + 12);
    *(uint32_t *)((char *)s3 + 16) = s8;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    a1 = 32;
    t0 = local_1c;

    /* fragment 385: Branch */
    t1 = local_18;
    goto i264e_slice_header_write0x65c;

i264e_slice_header_write0x1134:
    /* fragment 386: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 84);

i264e_slice_header_write0x1138:
    /* fragment 387: Arithmetic */
    a0 = s5 << 1;
    s0 = s0 - 1;
    s5 = a0 | v0;

    /* fragment 388: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 389: Branch */
    int _bc_s0_389 = s0 == 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_389) { goto i264e_slice_header_write0x14ec; }

i264e_slice_header_write0x1150:
    /* fragment 390: Branch */
    if (v0 == 0) { goto i264e_slice_header_write0x4d4; }

    /* fragment 391: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 76);

    /* fragment 392: Branch */
    if (v0 <= 0) { goto i264e_slice_header_write0x1288; }

    /* fragment 393: Arithmetic */
    s7 = s4 + 104;
    s2 = 0;
    s6 = 65536;

i264e_slice_header_write0x1170:
    /* fragment 394: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 0);
    s8 = 0;
    a3 = v0 + 1;
    v1 = a3 < s6;

    /* fragment 395: Branch */
    v0 = a3;
    if (v1 != 0) { goto i264e_slice_header_write0x1190; }

    /* fragment 396: Arithmetic */
    v0 = (int32_t)a3 >> 16;
    s8 = 32;

i264e_slice_header_write0x1190:
    /* fragment 397: Arithmetic */
    v1 = v0 < 256;

    /* fragment 398: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x11a4; }

    /* fragment 399: Arithmetic */
    s8 = s8 + 16;
    v0 = (int32_t)v0 >> 8;

i264e_slice_header_write0x11a4:
    /* fragment 400: Arithmetic */
    v0 = s1 + v0;

    /* fragment 401: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);
    s8 = v0 + s8;
    s8 = (int32_t)s8 >> 1;
    v0 = s8 < s0;

    /* fragment 402: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0x20cc; }

    /* fragment 403: Arithmetic */
    a0 = s5 << s8;
    s0 = s0 - s8;

    /* fragment 404: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x11d0:
    /* fragment 405: Arithmetic */
    s8 = s8 + 1;
    v0 = s8 < s0;

    /* fragment 406: Branch */
    s5 = a0 << s0;
    if (v0 == 0) { goto i264e_slice_header_write0x2114; }

    /* fragment 407: Arithmetic */
    v0 = a0 << s8;
    v0 = v0 | a3;
    s0 = s0 - s8;

    /* fragment 408: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = v0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x11f4:
    /* fragment 409: MemoryAccess */
    s5 = *(uint32_t *)((char *)s7 + 4);
    a3 = 0;
    s5 = s5 + 1;
    v1 = s5 < s6;

    /* fragment 410: Branch */
    a0 = s5;
    if (v1 != 0) { goto i264e_slice_header_write0x1214; }

    /* fragment 411: Arithmetic */
    a0 = (int32_t)s5 >> 16;
    a3 = 32;

i264e_slice_header_write0x1214:
    /* fragment 412: Arithmetic */
    v1 = a0 < 256;

    /* fragment 413: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x1228; }

    /* fragment 414: Arithmetic */
    a3 = a3 + 16;
    a0 = (int32_t)a0 >> 8;

i264e_slice_header_write0x1228:
    /* fragment 415: Arithmetic */
    a0 = s1 + a0;

    /* fragment 416: MemoryAccess */
    v1 = *(uint8_t *)((char *)a0 + 0);
    s8 = v1 + a3;
    s8 = (int32_t)s8 >> 1;
    v1 = s8 < s0;

    /* fragment 417: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_slice_header_write0x21ac; }

    /* fragment 418: Arithmetic */
    v0 = v0 << s8;
    v1 = s0 - s8;

    /* fragment 419: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = v0;
    *(uint32_t *)((char *)s3 + 16) = v1;

i264e_slice_header_write0x1254:
    /* fragment 420: Arithmetic */
    s8 = s8 + 1;
    a0 = s8 < v1;

    /* fragment 421: Branch */
    int _bc_a0_421 = a0 == 0;
    a0 = v0 << s8;
    if (_bc_a0_421) { goto i264e_slice_header_write0x2164; }

    /* fragment 422: Arithmetic */
    s5 = a0 | s5;
    s0 = v1 - s8;

    /* fragment 423: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x1274:
    /* fragment 424: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 76);
    s2 = s2 + 1;
    v0 = s2 < v0;

    /* fragment 425: Branch */
    s7 = s7 + 8;
    if (v0 != 0) { goto i264e_slice_header_write0x1170; }

i264e_slice_header_write0x1288:
    /* fragment 426: Arithmetic */
    v0 = s0 < 3;

    /* fragment 427: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 != 0) { goto i264e_slice_header_write0x2094; }

    /* fragment 428: Arithmetic */
    a0 = s5 << 2;
    s0 = s0 - 2;

    /* fragment 429: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x12a4:
    /* fragment 430: Arithmetic */
    v0 = s0 < 4;

    /* fragment 431: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 != 0) { goto i264e_slice_header_write0x225c; }

    /* fragment 432: Arithmetic */
    s5 = a0 << 3;
    s5 = s5 | 4;
    s0 = s0 - 3;

    /* fragment 433: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 434: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    goto i264e_slice_header_write0x4d4;

i264e_slice_header_write0x12c8:
    /* fragment 435: CallSetup */
    s7 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (a0 << v0);
    s5 = s0 - v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << v0); /* jalr target resolved by relocation */

    /* fragment 436: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s7 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s5;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 437: Branch */
    a0 = 0;
    goto i264e_slice_header_write0xe1c;

i264e_slice_header_write0x130c:
    /* fragment 438: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 439: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = *(uint32_t *)((char *)s4 + 32);
    s5 = *(uint32_t *)((char *)s3 + 12);
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = 32;

    /* fragment 440: Branch */
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (v1 != 0) { goto i264e_slice_header_write0x2074; }

    /* fragment 441: Branch */
    s0 = 32;
    goto i264e_slice_header_write0x264;

i264e_slice_header_write0x134c:
    /* fragment 442: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s5 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 << s0); /* jalr target resolved by relocation */

    /* fragment 443: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    s0 = s6 - s0;
    v0 = 32;
    s0 = v0 - s0;
    s6 = s6 + 1;
    v1 = v1 + 4;
    v0 = s6 < s0;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 444: Branch */
    a0 = 0;
    if (v0 != 0) { goto i264e_slice_header_write0xee0; }

i264e_slice_header_write0x1394:
    /* fragment 445: CallSetup */
    s6 = s6 - s0;
    s0 = s7 >> s6;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << s0) | s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << s0) | (s7 >> (s6 - s0))); /* jalr target resolved by relocation */

    /* fragment 446: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = 32;
    s0 = s0 - s6;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = s7;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 447: Branch */
    s5 = s7;
    goto i264e_slice_header_write0x310;

i264e_slice_header_write0x13e0:
    /* fragment 448: CallSetup */
    s7 = v1 - s0;
    s0 = s6 >> s7;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((s5 << s0) | s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((s5 << s0) | (s6 >> (v1 - s0))); /* jalr target resolved by relocation */

    /* fragment 449: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = 32;
    s0 = s0 - s7;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = s6;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 450: Branch */
    s5 = s6;
    goto i264e_slice_header_write0xf7c;

i264e_slice_header_write0x142c:
    /* fragment 451: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0); /* jalr target resolved by relocation */

    /* fragment 452: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    s0 = s2 - s0;
    v0 = 32;
    v1 = v1 + 4;
    s0 = v0 - s0;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 453: Branch */
    a0 = 0;
    goto i264e_slice_header_write0x8f0;

i264e_slice_header_write0x146c:
    /* fragment 454: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s5 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 << s0); /* jalr target resolved by relocation */

    /* fragment 455: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = s0 + 30;
    *(uint32_t *)((char *)s3 + 12) = 0;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 456: Branch */
    a0 = 0;
    goto i264e_slice_header_write0x4a4;

i264e_slice_header_write0x14a4:
    /* fragment 457: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0); /* jalr target resolved by relocation */

    /* fragment 458: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    s0 = s6 - s0;
    v0 = 32;
    v1 = v1 + 4;
    s0 = v0 - s0;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 459: Branch */
    a0 = 0;
    goto i264e_slice_header_write0x568;

i264e_slice_header_write0x14e4:
    /* fragment 460: Branch */
    a0 = 0;
    goto i264e_slice_header_write0xb64;

i264e_slice_header_write0x14ec:
    /* fragment 461: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 462: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = *(uint32_t *)((char *)s4 + 84);
    s5 = *(uint32_t *)((char *)s3 + 12);
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    v1 = 32;
    *(uint32_t *)((char *)s3 + 16) = v1;

    /* fragment 463: Branch */
    s0 = 32;
    goto i264e_slice_header_write0x1150;

i264e_slice_header_write0x1528:
    /* fragment 464: Arithmetic */
    t1 = a0;
    t1 = s1 + t1;

    /* fragment 465: MemoryAccess */
    v0 = *(uint8_t *)((char *)t1 + 0);
    t2 = 0;
    s5 = a0;
    v0 = v0 + t2;
    a0 = v0 < s0;

    /* fragment 466: Branch */
    if (a0 != 0) { goto i264e_slice_header_write0x7c4; }

i264e_slice_header_write0x154c:
    /* fragment 467: CallSetup */
    s7 = v0 - s0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    local_20 = a3;
    local_1c = a2;
    local_18 = a1;
    *(uint32_t *)((char *)s3 + 12) = ((t0 << s0) | (s5 >> s7));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)endian_fix)((t0 << s0) | (s5 >> (v0 - s0)), a1, a2, a3); /* jalr target resolved by relocation */

    /* fragment 468: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = s8 - s7;
    *(uint32_t *)((char *)s3 + 12) = s5;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    a3 = local_20;
    a2 = local_1c;

    /* fragment 469: Branch */
    a1 = local_18;
    goto i264e_slice_header_write0x7d8;

i264e_slice_header_write0x15a8:
    /* fragment 470: Arithmetic */
    t0 = a0;
    t0 = s1 + t0;

    /* fragment 471: MemoryAccess */
    v0 = *(uint8_t *)((char *)t0 + 0);
    t1 = 0;
    t0 = a0;
    v0 = v0 + t1;
    a0 = v0 < s0;

    /* fragment 472: Branch */
    int _bc_a0_472 = a0 != 0;
    a0 = s5 << v0;
    if (_bc_a0_472) { goto i264e_slice_header_write0x774; }

i264e_slice_header_write0x15cc:
    /* fragment 473: CallSetup */
    s7 = v0 - s0;
    s0 = t0 >> s7;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    local_24 = a3;
    local_20 = a2;
    local_1c = a1;
    local_18 = t0;
    *(uint32_t *)((char *)s3 + 12) = ((s5 << s0) | s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)endian_fix)((s5 << s0) | (t0 >> (v0 - s0)), a1, a2, a3); /* jalr target resolved by relocation */

    /* fragment 474: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    t0 = local_18;
    s0 = s8 - s7;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 12) = t0;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    a3 = local_24;
    a2 = local_20;

    /* fragment 475: Branch */
    a1 = local_1c;
    goto i264e_slice_header_write0x784;

i264e_slice_header_write0x1630:
    /* fragment 476: Arithmetic */
    t1 = a0;
    t1 = s1 + t1;

    /* fragment 477: MemoryAccess */
    a2 = *(uint8_t *)((char *)t1 + 0);
    a1 = 0;
    s5 = a0;
    a1 = a2 + a1;
    a0 = a1 < v0;

    /* fragment 478: Branch */
    s0 = a1 - v0;
    if (a0 != 0) { goto i264e_slice_header_write0x6fc; }

i264e_slice_header_write0x1654:
    /* fragment 479: CallSetup */
    local_1c = t0;
    local_18 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a3 << v0) | (s5 >> s0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)endian_fix)((a3 << v0) | (s5 >> s0), *(uint32_t *)((char *)(s3) + 4)); /* jalr target resolved by relocation */

    /* fragment 480: StackAccess */
    a1 = local_18;
    gp = local_10;
    t0 = local_1c;
    *(uint32_t *)((char *)a1 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    a1 = s8 - s0;
    v0 = v0 + 4;

    /* fragment 481: Branch */
    *(uint32_t *)((char *)s3 + 4) = v0;
    goto i264e_slice_header_write0x708;

i264e_slice_header_write0x169c:
    /* fragment 482: Arithmetic */
    t1 = v0;
    t1 = s1 + t1;

    /* fragment 483: MemoryAccess */
    t1 = *(uint8_t *)((char *)t1 + 0);
    a2 = 0;
    a3 = v0;
    a2 = t1 + a2;
    v0 = a2 < a1;

    /* fragment 484: Branch */
    a0 = s5 << a2;
    if (v0 != 0) { goto i264e_slice_header_write0x6a8; }

i264e_slice_header_write0x16c0:
    /* fragment 485: CallSetup */
    s0 = a2 - a1;
    s5 = *(uint32_t *)((char *)(s3) + 4);
    local_1c = t0;
    local_18 = a3;
    *(uint32_t *)((char *)s3 + 12) = ((s5 << a1) | (a3 >> s0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)endian_fix)((s5 << a1) | (a3 >> (a2 - a1)), a3 >> (a2 - a1)); /* jalr target resolved by relocation */

    /* fragment 486: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    a0 = *(uint32_t *)((char *)s3 + 4);
    a3 = local_18;
    v0 = s8 - s0;
    a0 = a0 + 4;
    *(uint32_t *)((char *)s3 + 12) = a3;
    *(uint32_t *)((char *)s3 + 4) = a0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 487: Branch */
    t0 = local_1c;
    goto i264e_slice_header_write0x6b8;

i264e_slice_header_write0x1714:
    /* fragment 488: CallSetup */
    s8 = s8 - s0;
    s0 = a3 >> s8;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    local_18 = a3;
    *(uint32_t *)((char *)s3 + 12) = ((a0 << s0) | s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << s0) | (a3 >> (s8 - s0))); /* jalr target resolved by relocation */

    /* fragment 489: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    a3 = local_18;
    v1 = 32;
    v0 = v0 + 4;
    s0 = v1 - s8;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = a3;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 490: Branch */
    v0 = a3;
    goto i264e_slice_header_write0x3f4;

i264e_slice_header_write0x1764:
    /* fragment 491: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    local_18 = a3;
    *(uint32_t *)((char *)s3 + 12) = (s5 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 << s0); /* jalr target resolved by relocation */

    /* fragment 492: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = s8 - s0;
    v1 = 32;
    s0 = v1 - s0;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    a0 = 0;

    /* fragment 493: Branch */
    a3 = local_18;
    goto i264e_slice_header_write0x3d0;

i264e_slice_header_write0x17ac:
    /* fragment 494: CallSetup */
    s8 = s8 - v1;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((v0 << v1) | (s5 >> s8));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((v0 << v1) | (s5 >> (s8 - v1))); /* jalr target resolved by relocation */

    /* fragment 495: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    s0 = v1 - s8;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 4) = v0;

    /* fragment 496: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    goto i264e_slice_header_write0x474;

i264e_slice_header_write0x17f4:
    /* fragment 497: CallSetup */
    local_18 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (v0 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(v0 << s0); /* jalr target resolved by relocation */

    /* fragment 498: StackAccess */
    v1 = local_18;
    gp = local_10;
    s0 = s8 - s0;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    v1 = v1 - s0;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v1;

    /* fragment 499: Branch */
    v0 = 0;
    goto i264e_slice_header_write0x454;

i264e_slice_header_write0x183c:
    /* fragment 500: CallSetup */
    s6 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (a0 << v1);
    s2 = s0 - v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << v1); /* jalr target resolved by relocation */

    /* fragment 501: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s6 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s2;
    v1 = v1 + 4;
    s0 = s0 + 1;
    *(uint32_t *)((char *)s3 + 4) = v1;
    v1 = s0 < v0;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 502: Branch */
    a0 = 0;
    if (v1 != 0) { goto i264e_slice_header_write0xb14; }

i264e_slice_header_write0x1888:
    /* fragment 503: CallSetup */
    s0 = s0 - v0;
    s2 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << v0) | (s5 >> s0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << v0) | (s5 >> (s0 - v0))); /* jalr target resolved by relocation */

    /* fragment 504: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    s0 = v0 - s0;
    v0 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 505: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    goto i264e_slice_header_write0xb28;

i264e_slice_header_write0x18d0:
    /* fragment 506: MemoryAccess */
    s7 = *(uint32_t *)((char *)s2 + 268);
    s7 = 0 < s7;

    /* fragment 507: Branch */
    t0 = s7;
    goto i264e_slice_header_write0x644;

i264e_slice_header_write0x18e0:
    /* fragment 508: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 509: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s4 + 708);
    a0 = *(uint32_t *)((char *)s3 + 12);
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 0 < v1;
    a0 = a0 << 1;
    v0 = v0 + 4;
    s5 = a0 | v1;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = 31;
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 510: Branch */
    s0 = 31;
    goto i264e_slice_header_write0x874;

i264e_slice_header_write0x1928:
    /* fragment 511: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 512: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = *(uint32_t *)((char *)s4 + 68);
    s5 = *(uint32_t *)((char *)s3 + 12);
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    v1 = 32;
    *(uint32_t *)((char *)s3 + 16) = v1;

    /* fragment 513: Branch */
    s0 = 32;
    if (v0 == 0) { goto i264e_slice_header_write0xf40; }

    /* fragment 514: Branch */
    s7 = *(uint32_t *)((char *)(s4) + 72);
    goto i264e_slice_header_write0x1f58;

i264e_slice_header_write0x196c:
    /* fragment 515: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 708);
    s0 = s0 - 1;
    s5 = 0 < v0;
    s5 = s5 | a0;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 516: Branch */
    int _bc_s0_516 = s0 == 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_516) { goto i264e_slice_header_write0x1ebc; }

    /* fragment 517: Branch */
    if (v0 <= 0) { goto i264e_slice_header_write0x874; }

i264e_slice_header_write0x1990:
    /* fragment 518: Arithmetic */
    s8 = s4 + 712;
    s6 = 0;
    s2 = 65536;

i264e_slice_header_write0x199c:
    /* fragment 519: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 0);
    s7 = 0;
    a2 = v0 + 1;
    v1 = a2 < s2;

    /* fragment 520: Branch */
    v0 = a2;
    if (v1 != 0) { goto i264e_slice_header_write0x19bc; }

    /* fragment 521: Arithmetic */
    v0 = (int32_t)a2 >> 16;
    s7 = 32;

i264e_slice_header_write0x19bc:
    /* fragment 522: Arithmetic */
    v1 = v0 < 256;

    /* fragment 523: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x19d0; }

    /* fragment 524: Arithmetic */
    s7 = s7 + 16;
    v0 = (int32_t)v0 >> 8;

i264e_slice_header_write0x19d0:
    /* fragment 525: Arithmetic */
    v0 = s1 + v0;

    /* fragment 526: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);
    s7 = v0 + s7;
    s7 = (int32_t)s7 >> 1;
    v0 = s7 < s0;

    /* fragment 527: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0x1d7c; }

    /* fragment 528: Arithmetic */
    a0 = s5 << s7;
    s0 = s0 - s7;

    /* fragment 529: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = a0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x19fc:
    /* fragment 530: Arithmetic */
    s7 = s7 + 1;
    v0 = s7 < s0;

    /* fragment 531: Branch */
    s5 = a0 << s0;
    if (v0 == 0) { goto i264e_slice_header_write0x1d2c; }

    /* fragment 532: Arithmetic */
    v0 = a0 << s7;
    v0 = v0 | a2;
    s0 = s0 - s7;

    /* fragment 533: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = v0;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x1a20:
    /* fragment 534: MemoryAccess */
    s5 = *(uint32_t *)((char *)s8 + 4);
    s7 = 0;
    s5 = s5 + 1;
    v1 = s5 < s2;

    /* fragment 535: Branch */
    a0 = s5;
    if (v1 != 0) { goto i264e_slice_header_write0x1a40; }

    /* fragment 536: Arithmetic */
    a0 = (int32_t)s5 >> 16;
    s7 = 32;

i264e_slice_header_write0x1a40:
    /* fragment 537: Arithmetic */
    v1 = a0 < 256;

    /* fragment 538: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x1a54; }

    /* fragment 539: Arithmetic */
    s7 = s7 + 16;
    a0 = (int32_t)a0 >> 8;

i264e_slice_header_write0x1a54:
    /* fragment 540: Arithmetic */
    a0 = s1 + a0;

    /* fragment 541: MemoryAccess */
    v1 = *(uint8_t *)((char *)a0 + 0);
    s7 = v1 + s7;
    s7 = (int32_t)s7 >> 1;
    v1 = s7 < s0;

    /* fragment 542: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 == 0) { goto i264e_slice_header_write0x1e0c; }

    /* fragment 543: Arithmetic */
    v0 = v0 << s7;
    v1 = s0 - s7;

    /* fragment 544: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = v0;
    *(uint32_t *)((char *)s3 + 16) = v1;

i264e_slice_header_write0x1a80:
    /* fragment 545: Arithmetic */
    s7 = s7 + 1;
    a0 = s7 < v1;

    /* fragment 546: Branch */
    int _bc_a0_546 = a0 == 0;
    a0 = v0 << s7;
    if (_bc_a0_546) { goto i264e_slice_header_write0x1dc4; }

    /* fragment 547: Arithmetic */
    s5 = a0 | s5;
    s0 = v1 - s7;

    /* fragment 548: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x1aa0:
    /* fragment 549: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 708);
    s6 = s6 + 1;
    v0 = s6 < v0;

    /* fragment 550: Branch */
    s8 = s8 + 12;
    if (v0 != 0) { goto i264e_slice_header_write0x199c; }

    /* fragment 551: Branch */
    v0 = s0 < 2;
    if (s0 > 0) { goto i264e_slice_header_write0x1af8; }

    /* fragment 552: CallSetup */
    s2 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s5 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 << s0); /* jalr target resolved by relocation */

    /* fragment 553: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = s0 + 32;
    *(uint32_t *)((char *)s3 + 12) = 0;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    s5 = 0;
    v0 = s0 < 2;

i264e_slice_header_write0x1af8:
    /* fragment 554: Branch */
    if (v0 != 0) { goto i264e_slice_header_write0x21f4; }

    /* fragment 555: Arithmetic */
    a0 = s5 << 1;
    s5 = a0 | 1;
    s0 = s0 - 1;

    /* fragment 556: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 557: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    goto i264e_slice_header_write0x874;

i264e_slice_header_write0x1b18:
    /* fragment 558: CallSetup */
    s6 = 3;
    s6 = s6 - s0;
    s7 = 4;
    s0 = s7 >> s6;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << s0) | s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << s0) | (4 >> (3 - s0))); /* jalr target resolved by relocation */

    /* fragment 559: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = *(uint32_t *)((char *)s4 + 8);
    s0 = 32;
    v0 = v0 + 4;
    s0 = s0 - s6;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = 1;
    *(uint32_t *)((char *)s3 + 12) = s7;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 560: Branch */
    s5 = 4;
    if (v1 != v0) { goto i264e_slice_header_write0x4d4; }

    /* fragment 561: Branch */
    v0 = *(uint32_t *)((char *)(s4) + 84);
    goto i264e_slice_header_write0x1138;

i264e_slice_header_write0x1b78:
    /* fragment 562: CallSetup */
    s2 = s2 - s0;
    s0 = s6 >> s2;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << s0) | s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << s0) | (s6 >> (s2 - s0))); /* jalr target resolved by relocation */

    /* fragment 563: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = 32;
    s0 = s0 - s2;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = s6;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 564: Branch */
    s5 = s6;
    goto i264e_slice_header_write0x914;

i264e_slice_header_write0x1bc4:
    /* fragment 565: CallSetup */
    s6 = s6 - v0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((v1 << v0) | (s5 >> s6));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((v1 << v0) | (s5 >> (s6 - v0))); /* jalr target resolved by relocation */

    /* fragment 566: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = 32;
    s0 = s0 - s6;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 567: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    goto i264e_slice_header_write0x614;

i264e_slice_header_write0x1c0c:
    /* fragment 568: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = a0;
    s7 = s6 - v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0); /* jalr target resolved by relocation */

    /* fragment 569: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    a1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s7;
    v1 = a1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 570: Branch */
    v1 = 0;
    goto i264e_slice_header_write0x5f0;

i264e_slice_header_write0x1c4c:
    /* fragment 571: CallSetup */
    s6 = s6 - s0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((a0 << s0) | (s7 >> s6));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << s0) | (s7 >> (s6 - s0))); /* jalr target resolved by relocation */

    /* fragment 572: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    v0 = 32;
    v0 = v0 - s6;
    v1 = v1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s7;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 573: Branch */
    v1 = s7;
    goto i264e_slice_header_write0x58c;

i264e_slice_header_write0x1c98:
    /* fragment 574: CallSetup */
    s1 = v1 - v0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((s0 << v0) | (s2 >> s1));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((s0 << v0) | (s2 >> (v1 - v0))); /* jalr target resolved by relocation */

    /* fragment 575: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    v1 = v1 - s1;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = s2;

    /* fragment 576: Branch */
    *(uint32_t *)((char *)s3 + 16) = v1;
    goto i264e_slice_header_write0x970;

i264e_slice_header_write0x1cdc:
    /* fragment 577: Branch */
    a2 = 0;
    goto i264e_slice_header_write0xbcc;

i264e_slice_header_write0x1ce4:
    /* fragment 578: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (((*(uint32_t *)((char *)(s3) + 12)) << v1) | (s0 >> s2));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(((*(uint32_t *)((char *)(s3) + 12)) << v1) | (s0 >> s2)); /* jalr target resolved by relocation */

    /* fragment 579: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    a1 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    v0 = v1 - s2;
    v1 = a1 + 4;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s0;

    /* fragment 580: Branch */
    *(uint32_t *)((char *)s3 + 16) = v0;
    goto i264e_slice_header_write0xb9c;

i264e_slice_header_write0x1d2c:
    /* fragment 581: CallSetup */
    s7 = s7 - s0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    local_18 = a2;
    *(uint32_t *)((char *)s3 + 12) = (s5 | (a2 >> s7));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 | (a2 >> (s7 - s0))); /* jalr target resolved by relocation */

    /* fragment 582: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    a2 = local_18;
    v1 = 32;
    v0 = v0 + 4;
    s0 = v1 - s7;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = a2;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 583: Branch */
    v0 = a2;
    goto i264e_slice_header_write0x1a20;

i264e_slice_header_write0x1d7c:
    /* fragment 584: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    local_18 = a2;
    *(uint32_t *)((char *)s3 + 12) = (s5 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 << s0); /* jalr target resolved by relocation */

    /* fragment 585: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = s7 - s0;
    v1 = 32;
    s0 = v1 - s0;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    a0 = 0;

    /* fragment 586: Branch */
    a2 = local_18;
    goto i264e_slice_header_write0x19fc;

i264e_slice_header_write0x1dc4:
    /* fragment 587: CallSetup */
    s7 = s7 - v1;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((v0 << v1) | (s5 >> s7));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((v0 << v1) | (s5 >> (s7 - v1))); /* jalr target resolved by relocation */

    /* fragment 588: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    s0 = v1 - s7;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 4) = v0;

    /* fragment 589: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    goto i264e_slice_header_write0x1aa0;

i264e_slice_header_write0x1e0c:
    /* fragment 590: CallSetup */
    local_18 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (v0 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(v0 << s0); /* jalr target resolved by relocation */

    /* fragment 591: StackAccess */
    v1 = local_18;
    gp = local_10;
    s0 = s7 - s0;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    v1 = v1 - s0;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v1;

    /* fragment 592: Branch */
    v0 = 0;
    goto i264e_slice_header_write0x1a80;

i264e_slice_header_write0x1e54:
    /* fragment 593: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 594: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = *(uint32_t *)((char *)s4 + 8);
    s5 = *(uint32_t *)((char *)s3 + 12);
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    a0 = v1 < 2;
    v0 = 32;

    /* fragment 595: Branch */
    *(uint32_t *)((char *)s3 + 16) = v0;
    if (a0 != 0) { goto i264e_slice_header_write0x238c; }

    /* fragment 596: Arithmetic */
    v0 = 2;

    /* fragment 597: Branch */
    s0 = 32;
    if (v1 == v0) { goto i264e_slice_header_write0x4d4; }

    /* fragment 598: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 80);
    a0 = s5 << 1;
    v1 = 31;
    s5 = a0 | v0;
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = v1;

    /* fragment 599: Branch */
    s0 = 31;
    goto i264e_slice_header_write0x350;

i264e_slice_header_write0x1ebc:
    /* fragment 600: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 601: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = *(uint32_t *)((char *)s4 + 708);
    s5 = *(uint32_t *)((char *)s3 + 12);
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    v0 = 32;
    *(uint32_t *)((char *)s3 + 16) = v0;

    /* fragment 602: Branch */
    s0 = 32;
    if (v1 > 0) { goto i264e_slice_header_write0x1990; }

    /* fragment 603: Branch */
    v0 = *(uint32_t *)((char *)(s4) + 4);
    goto i264e_slice_header_write0x878;

i264e_slice_header_write0x1f00:
    /* fragment 604: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 36);
    a0 = s5 << 1;
    s0 = s0 - 2;
    s5 = a0 | v0;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 605: Branch */
    int _bc_s0_605 = s0 != 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    if (_bc_s0_605) { goto i264e_slice_header_write0x264; }

    /* fragment 606: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s5); /* jalr target resolved by relocation */

    /* fragment 607: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    *(uint32_t *)((char *)s3 + 16) = v1;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    s5 = *(uint32_t *)((char *)s3 + 12);

    /* fragment 608: Branch */
    s0 = 32;
    goto i264e_slice_header_write0x264;

i264e_slice_header_write0x1f54:
    /* fragment 609: MemoryAccess */
    s7 = *(uint32_t *)((char *)s4 + 72);

i264e_slice_header_write0x1f58:
    /* fragment 610: Arithmetic */
    v1 = 65536;
    s6 = 0;
    v1 = s7 < v1;

    /* fragment 611: Branch */
    v0 = s7;
    if (v1 != 0) { goto i264e_slice_header_write0x1f74; }

    /* fragment 612: Arithmetic */
    v0 = (int32_t)s7 >> 16;
    s6 = 32;

i264e_slice_header_write0x1f74:
    /* fragment 613: Arithmetic */
    v1 = v0 < 256;

    /* fragment 614: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x1f88; }

    /* fragment 615: Arithmetic */
    s6 = s6 + 16;
    v0 = (int32_t)v0 >> 8;

i264e_slice_header_write0x1f88:
    /* fragment 616: Arithmetic */
    v0 = s1 + v0;

    /* fragment 617: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);
    s6 = v0 + s6;
    s6 = (int32_t)s6 >> 1;
    v0 = s6 < s0;

    /* fragment 618: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0x234c; }

    /* fragment 619: Arithmetic */
    s5 = s5 << s6;
    s0 = s0 - s6;

    /* fragment 620: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x1fb4:
    /* fragment 621: Arithmetic */
    s6 = s6 + 1;
    v0 = s6 < s0;

    /* fragment 622: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0x2304; }

    /* fragment 623: Arithmetic */
    s5 = s5 << s6;
    s5 = s5 | s7;
    s0 = s0 - s6;

    /* fragment 624: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x1fd8:
    /* fragment 625: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 8);
    v1 = 1;

    /* fragment 626: Branch */
    int _bc_v0_626 = v0 != v1;
    v1 = 2;
    if (_bc_v0_626) { goto i264e_slice_header_write0x330; }

    /* fragment 627: MemoryAccess */
    s7 = *(uint32_t *)((char *)s4 + 76);
    v1 = 65536;
    s6 = 0;
    v1 = s7 < v1;

    /* fragment 628: Branch */
    v0 = s7;
    if (v1 != 0) { goto i264e_slice_header_write0x2008; }

    /* fragment 629: Arithmetic */
    v0 = (int32_t)s7 >> 16;
    s6 = 32;

i264e_slice_header_write0x2008:
    /* fragment 630: Arithmetic */
    v1 = v0 < 256;

    /* fragment 631: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x201c; }

    /* fragment 632: Arithmetic */
    s6 = s6 + 16;
    v0 = (int32_t)v0 >> 8;

i264e_slice_header_write0x201c:
    /* fragment 633: Arithmetic */
    v0 = s1 + v0;

    /* fragment 634: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);
    s6 = v0 + s6;
    s6 = (int32_t)s6 >> 1;
    v0 = s6 < s0;

    /* fragment 635: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0x2400; }

    /* fragment 636: Arithmetic */
    s5 = s5 << s6;
    s0 = s0 - s6;

    /* fragment 637: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

i264e_slice_header_write0x2048:
    /* fragment 638: Arithmetic */
    s6 = s6 + 1;
    v0 = s6 < s0;

    /* fragment 639: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v0 == 0) { goto i264e_slice_header_write0x23b4; }

    /* fragment 640: Arithmetic */
    s5 = s5 << s6;
    s5 = s5 | s7;
    s0 = s0 - s6;

    /* fragment 641: MemoryAccess */
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 642: Branch */
    v0 = *(uint32_t *)((char *)(s4) + 8);
    goto i264e_slice_header_write0x32c;

i264e_slice_header_write0x2074:
    /* fragment 643: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 36);
    a0 = s5 << 1;
    s0 = 31;
    s5 = a0 | v0;
    v0 = 31;
    *(uint32_t *)((char *)s3 + 12) = s5;

    /* fragment 644: Branch */
    *(uint32_t *)((char *)s3 + 16) = v0;
    goto i264e_slice_header_write0x264;

i264e_slice_header_write0x2094:
    /* fragment 645: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s5 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 << s0); /* jalr target resolved by relocation */

    /* fragment 646: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = s0 + 30;
    *(uint32_t *)((char *)s3 + 12) = 0;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 647: Branch */
    a0 = 0;
    goto i264e_slice_header_write0x12a4;

i264e_slice_header_write0x20cc:
    /* fragment 648: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    local_18 = a3;
    *(uint32_t *)((char *)s3 + 12) = (s5 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 << s0); /* jalr target resolved by relocation */

    /* fragment 649: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = s8 - s0;
    v1 = 32;
    s0 = v1 - s0;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = s0;
    a0 = 0;

    /* fragment 650: Branch */
    a3 = local_18;
    goto i264e_slice_header_write0x11d0;

i264e_slice_header_write0x2114:
    /* fragment 651: CallSetup */
    s8 = s8 - s0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    local_18 = a3;
    *(uint32_t *)((char *)s3 + 12) = (s5 | (a3 >> s8));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 | (a3 >> (s8 - s0))); /* jalr target resolved by relocation */

    /* fragment 652: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    a3 = local_18;
    v1 = 32;
    v0 = v0 + 4;
    s0 = v1 - s8;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = a3;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 653: Branch */
    v0 = a3;
    goto i264e_slice_header_write0x11f4;

i264e_slice_header_write0x2164:
    /* fragment 654: CallSetup */
    s8 = s8 - v1;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((v0 << v1) | (s5 >> s8));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((v0 << v1) | (s5 >> (s8 - v1))); /* jalr target resolved by relocation */

    /* fragment 655: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    s0 = v1 - s8;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 4) = v0;

    /* fragment 656: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    goto i264e_slice_header_write0x1274;

i264e_slice_header_write0x21ac:
    /* fragment 657: CallSetup */
    local_18 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (v0 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(v0 << s0); /* jalr target resolved by relocation */

    /* fragment 658: StackAccess */
    v1 = local_18;
    gp = local_10;
    s0 = s8 - s0;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    v1 = 32;
    v1 = v1 - s0;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = v1;

    /* fragment 659: Branch */
    v0 = 0;
    goto i264e_slice_header_write0x1254;

i264e_slice_header_write0x21f4:
    /* fragment 660: CallSetup */
    s2 = 1;
    s6 = s2 - s0;
    s0 = s2 >> s6;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = ((s5 << s0) | s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((s5 << s0) | (1 >> (1 - s0))); /* jalr target resolved by relocation */

    /* fragment 661: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = 32;
    s0 = s0 - s6;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = s2;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 662: Branch */
    s5 = 1;
    goto i264e_slice_header_write0x874;

i264e_slice_header_write0x2244:
    /* fragment 663: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 220);

    /* fragment 664: Branch */
    if (v1 != 0) { goto i264e_slice_header_write0x500; }

    /* fragment 665: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 268);

    /* fragment 666: Branch */
    v0 = 0 < v0;
    goto i264e_slice_header_write0x500;

i264e_slice_header_write0x225c:
    /* fragment 667: CallSetup */
    s6 = 3;
    s6 = s6 - s0;
    s7 = 4;
    s5 = a0 << s0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s5 | (s7 >> s6));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((a0 << s0) | (4 >> (3 - s0))); /* jalr target resolved by relocation */

    /* fragment 668: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = 32;
    s0 = s0 - s6;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = s7;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 669: Branch */
    s5 = 4;
    goto i264e_slice_header_write0x4d4;

i264e_slice_header_write0x22ac:
    /* fragment 670: CallSetup */
    s7 = v1 - s0;
    s0 = s5 << s0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s0 | (s6 >> s7));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((s5 << s0) | (s6 >> (v1 - s0))); /* jalr target resolved by relocation */

    /* fragment 671: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    s0 = 32;
    s0 = s0 - s7;
    v1 = v1 + 4;
    v0 = *(uint32_t *)((char *)s4 + 4);
    s5 = s6;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s6;

    /* fragment 672: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    goto i264e_slice_header_write0x304;

i264e_slice_header_write0x22fc:
    /* fragment 673: Branch */
    a1 = 0;
    goto i264e_slice_header_write0xfc0;

i264e_slice_header_write0x2304:
    /* fragment 674: CallSetup */
    s6 = s6 - s0;
    s5 = s5 << s0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s5 | (s7 >> s6));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((s5 << s0) | (s7 >> (s6 - s0))); /* jalr target resolved by relocation */

    /* fragment 675: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 4);
    s0 = 32;
    s0 = s0 - s6;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s3 + 4) = v0;
    *(uint32_t *)((char *)s3 + 12) = s7;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 676: Branch */
    s5 = s7;
    goto i264e_slice_header_write0x1fd8;

i264e_slice_header_write0x234c:
    /* fragment 677: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s5 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 << s0); /* jalr target resolved by relocation */

    /* fragment 678: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    s0 = s6 - s0;
    v0 = 32;
    v1 = v1 + 4;
    s0 = v0 - s0;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 679: Branch */
    s5 = 0;
    goto i264e_slice_header_write0x1fb4;

i264e_slice_header_write0x238c:
    /* fragment 680: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 68);
    a0 = s5 << 1;
    v1 = 31;
    s5 = a0 | v0;
    *(uint32_t *)((char *)s3 + 12) = s5;
    *(uint32_t *)((char *)s3 + 16) = v1;

    /* fragment 681: Branch */
    s0 = 31;
    if (v0 == 0) { goto i264e_slice_header_write0xf40; }

    /* fragment 682: Branch */
    s7 = *(uint32_t *)((char *)(s4) + 72);
    goto i264e_slice_header_write0x1f58;

i264e_slice_header_write0x23b4:
    /* fragment 683: CallSetup */
    s6 = s6 - s0;
    s5 = s5 << s0;
    s0 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s5 | (s7 >> s6));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((s5 << s0) | (s7 >> (s6 - s0))); /* jalr target resolved by relocation */

    /* fragment 684: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    s0 = 32;
    s0 = s0 - s6;
    v1 = v1 + 4;
    v0 = *(uint32_t *)((char *)s4 + 8);
    s5 = s7;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = s7;

    /* fragment 685: Branch */
    *(uint32_t *)((char *)s3 + 16) = s0;
    goto i264e_slice_header_write0x32c;

i264e_slice_header_write0x2400:
    /* fragment 686: CallSetup */
    s5 = *(uint32_t *)((char *)(s3) + 4);
    *(uint32_t *)((char *)s3 + 12) = (s5 << s0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(s5 << s0); /* jalr target resolved by relocation */

    /* fragment 687: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v1 = *(uint32_t *)((char *)s3 + 4);
    s0 = s6 - s0;
    v0 = 32;
    v1 = v1 + 4;
    s0 = v0 - s0;
    *(uint32_t *)((char *)s3 + 4) = v1;
    *(uint32_t *)((char *)s3 + 12) = 0;
    *(uint32_t *)((char *)s3 + 16) = s0;

    /* fragment 688: Branch */
    s5 = 0;
    goto i264e_slice_header_write0x2048;

i264e_slice_header_write0x2440:
    /* fragment 689: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32704)) + 21440, (*(uint32_t *)((char *)(gp) + -32704)) + 21208, 519, (*(uint32_t *)((char *)(gp) + -32704)) + 23192); /* jalr target resolved by relocation */

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
