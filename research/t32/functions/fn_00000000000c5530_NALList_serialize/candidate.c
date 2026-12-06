
int64_t NALList_serialize(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp + 17776;
    gp = gp + t9;
    local_20 = gp;
    s2 = a0;
    s0 = a2;
    s4 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_getNumberOfWrittenBytes)(a2); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_20;
    s3 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_getFIFO)(s0); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_20;
    if (v0 == 0) { goto NALList_serialize0x53c; }

    /* fragment 3: Arithmetic */
    s0 = v0;

    /* fragment 4: MemoryAccess */
    s1 = *(uint32_t *)((char *)s2 + 268);
    v0 = *(uint32_t *)((char *)s2 + 280);
    v1 = *(uint8_t *)((char *)s2 + 260);
    s5 = s1 + v0;
    s5 = s5 + 4230;

    /* fragment 5: Branch */
    s5 = s5 + s3;
    if (v1 != 0) { goto NALList_serialize0x30c; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 272);
    v0 = v0 < s5;

    /* fragment 7: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 != 0) { goto NALList_serialize0x368; }

NALList_serialize0x98:
    /* fragment 8: MemoryAccess */
    s6 = *(uint32_t *)((char *)s2 + 264);

NALList_serialize0x9c:
    /* fragment 9: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 292);

    /* fragment 10: Branch */
    s1 = s6 + s1;
    if (v0 == 0) { goto NALList_serialize0xb8; }

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = *(uint32_t *)((char *)v0 + -4768);

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: c55e0:	aa220003 	swl	v0,3(s1) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: c55e4:	ba220000 	swr	v0,0(s1) */

NALList_serialize0xb8:
    /* fragment 14: Arithmetic */
    v1 = s4 ^ 2;
    a1 = 1;
    v0 = 2;
    a0 = s4 << 1;
    if (v1 != 0) { v0 = a1; }

    /* fragment 15: MemoryAccess */
    *(uint8_t *)((char *)s1 + 4) = a0;

    /* fragment 16: Branch */
    *(uint8_t *)((char *)s1 + 5) = v0;
    if (s3 == 0) { goto NALList_serialize0x4c4; }

    /* fragment 17: Arithmetic */
    v0 = s0;

    /* fragment 18: MemoryAccess */
    a2 = *(uint8_t *)((char *)v0 + 0);
    a1 = 6;
    v1 = 0;
    a0 = s1 + a1;
    v1 = v1 + 1;
    t0 = 3;
    s0 = a1 + 1;

    /* fragment 19: Branch */
    *(uint8_t *)((char *)a0 + 0) = a2;
    if (s3 == v1) { goto NALList_serialize0x15c; }

NALList_serialize0x100:
    /* fragment 20: Arithmetic */
    a3 = v1 < 3;

    /* fragment 21: Branch */
    if (a3 != 0) { goto NALList_serialize0x13c; }

    /* fragment 22: MemoryAccess */
    a3 = *(uint8_t *)((char *)a0 + -1);

    /* fragment 23: Branch */
    if (a3 != 0) { goto NALList_serialize0x13c; }

    /* fragment 24: MemoryAccess */
    a3 = *(uint8_t *)((char *)a0 + -2);

    /* fragment 25: Branch */
    int _bc_a3_25 = a3 != 0;
    a3 = a2 < 4;
    if (_bc_a3_25) { goto NALList_serialize0x13c; }

    /* fragment 26: Branch */
    if (a3 == 0) { goto NALList_serialize0x13c; }

    /* fragment 27: Arithmetic */
    s0 = s1 + s0;

    /* fragment 28: MemoryAccess */
    *(uint8_t *)((char *)s0 + 0) = a2;
    s0 = a1 + 2;
    *(uint8_t *)((char *)a0 + 0) = t0;

NALList_serialize0x13c:
    /* fragment 29: Arithmetic */
    v0 = v0 + 1;

    /* fragment 30: MemoryAccess */
    a2 = *(uint8_t *)((char *)v0 + 0);
    a1 = s0;
    a0 = s1 + a1;
    v1 = v1 + 1;
    s0 = a1 + 1;

    /* fragment 31: Branch */
    *(uint8_t *)((char *)a0 + 0) = a2;
    if (s3 != v1) { goto NALList_serialize0x100; }

NALList_serialize0x15c:
    /* fragment 32: Arithmetic */
    v0 = s3 + 6;
    s3 = s3 >> 1;
    s3 = v0 + s3;
    s3 = s3 < s0;

    /* fragment 33: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32716);
    if (s3 != 0) { goto NALList_serialize0x56c; }

NALList_serialize0x174:
    /* fragment 34: MemoryAccess */
    a2 = *(uint32_t *)((char *)s2 + 280);

    /* fragment 35: Branch */
    v0 = s1 + s0;
    if (a2 == 0) { goto NALList_serialize0x25c; }

    /* fragment 36: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -30580);
    v0 = 6;
    v1 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 37: Branch */
    int _bc_v1_37 = v1 == v0;
    v0 = 1;
    if (_bc_v1_37) { goto NALList_serialize0x3f0; }

    /* fragment 38: Branch */
    int _bc_s4_38 = s4 == v0;
    v0 = 19;
    if (_bc_s4_38) { goto NALList_serialize0x4a0; }

    /* fragment 39: Branch */
    int _bc_s4_39 = s4 == v0;
    v0 = 2;
    if (_bc_s4_39) { goto NALList_serialize0x4a0; }

    /* fragment 40: Branch */
    v1 = *(uint32_t *)((char *)(s2) + 276);
    if (a2 == v0) { goto NALList_serialize0x528; }

    /* fragment 41: Arithmetic */
    v0 = 0;

    /* fragment 42: Branch */
    a3 = 3;
    goto NALList_serialize0x204;

NALList_serialize0x1b8:
    /* fragment 43: Arithmetic */
    v1 = v1 + a1;

    /* fragment 44: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);

    /* fragment 45: Branch */
    int _bc_v1_45 = v1 != 0;
    v1 = s1 + s0;
    if (_bc_v1_45) { goto NALList_serialize0x348; }

    /* fragment 46: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = 0;
    *(uint8_t *)((char *)v1 + 1) = 0;
    v1 = *(uint32_t *)((char *)s2 + 276);
    a0 = v1 + v0;
    a0 = *(uint8_t *)((char *)a0 + 2);
    a0 = a0 < 4;

    /* fragment 47: Branch */
    a1 = s0 + 2;
    if (a0 != 0) { goto NALList_serialize0x350; }

    /* fragment 48: Arithmetic */
    v0 = v0 + 2;
    s0 = a1;

NALList_serialize0x1f0:
    /* fragment 49: MemoryAccess */
    a1 = *(uint32_t *)((char *)s2 + 280);
    a0 = a1 - 2;
    a2 = v0 < a0;

    /* fragment 50: Branch */
    if (a2 == 0) { goto NALList_serialize0x238; }

NALList_serialize0x204:
    /* fragment 51: Arithmetic */
    a0 = v1 + v0;

    /* fragment 52: MemoryAccess */
    a0 = *(uint8_t *)((char *)a0 + 0);

    /* fragment 53: Branch */
    a1 = v0 + 1;
    if (a0 == 0) { goto NALList_serialize0x1b8; }

    /* fragment 54: Arithmetic */
    v0 = v0 + 1;

NALList_serialize0x218:
    /* fragment 55: Arithmetic */
    v1 = s1 + s0;

    /* fragment 56: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = a0;
    a1 = *(uint32_t *)((char *)s2 + 280);
    v1 = *(uint32_t *)((char *)s2 + 276);
    a0 = a1 - 2;
    a2 = v0 < a0;

    /* fragment 57: Branch */
    s0 = s0 + 1;
    if (a2 != 0) { goto NALList_serialize0x204; }

NALList_serialize0x238:
    /* fragment 58: Branch */
    if (a0 == v0) { goto NALList_serialize0x4f0; }

    /* fragment 59: Arithmetic */
    v0 = v1 + v0;

    /* fragment 60: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + 0);
    v0 = s1 + s0;
    s0 = s0 + 1;
    *(uint8_t *)((char *)v0 + 0) = v1;
    *(uint32_t *)((char *)s2 + 280) = 0;

NALList_serialize0x258:
    /* fragment 61: Arithmetic */
    v0 = s1 + s0;

NALList_serialize0x25c:
    /* fragment 62: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + -1);

    /* fragment 63: Branch */
    int _bc_v1_63 = v1 != 0;
    v1 = 3;
    if (_bc_v1_63) { goto NALList_serialize0x270; }

    /* fragment 64: MemoryAccess */
    *(uint8_t *)((char *)v0 + 0) = v1;
    s0 = s0 + 1;

NALList_serialize0x270:
    /* fragment 65: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 288);

    /* fragment 66: Branch */
    int _bc_v0_66 = v0 == 0;
    v0 = 19;
    if (_bc_v0_66) { goto NALList_serialize0x284; }

    /* fragment 67: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31256);
    if (s4 == v0) { goto NALList_serialize0x4cc; }

NALList_serialize0x284:
    /* fragment 68: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 292);

    /* fragment 69: Branch */
    int _bc_v0_69 = v0 != 0;
    v0 = s0 - 4;
    if (_bc_v0_69) { goto NALList_serialize0x2ac; }

    /* fragment 70: Arithmetic */
    a1 = v0 >> 24;
    a0 = v0 >> 16;
    v1 = v0 >> 8;

    /* fragment 71: MemoryAccess */
    *(uint8_t *)((char *)s1 + 0) = a1;
    *(uint8_t *)((char *)s1 + 1) = a0;
    *(uint8_t *)((char *)s1 + 2) = v1;
    *(uint8_t *)((char *)s1 + 3) = v0;

NALList_serialize0x2ac:
    /* fragment 72: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 268);
    v0 = *(uint32_t *)((char *)s2 + 256);
    v1 = v1 + s0;
    a0 = v0 < 16;

    /* fragment 73: Branch */
    *(uint32_t *)((char *)s2 + 268) = v1;
    if (a0 == 0) { goto NALList_serialize0x544; }

    /* fragment 74: Arithmetic */
    v1 = v0 << 4;
    v1 = s2 + v1;
    v0 = v0 + 1;

    /* fragment 75: MemoryAccess */
    *(uint32_t *)((char *)s2 + 256) = v0;
    v0 = 0;
    *(uint32_t *)((char *)v1 + 0) = s4;
    *(uint32_t *)((char *)v1 + 4) = s0;
    *(uint32_t *)((char *)v1 + 8) = s1;

NALList_serialize0x2e4:
    /* fragment 76: Epilogue */
    /* function epilogue: restore registers and return */

NALList_serialize0x30c:
    /* fragment 77: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 272);
    a0 = v1 < s5;

    /* fragment 78: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32716);
    if (a0 == 0) { goto NALList_serialize0x98; }

    /* fragment 79: CallSetup */
    local_18 = v0;
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 1, a2 - 4968, s5); /* jalr target resolved by relocation */

    /* fragment 80: Branch */
    v0 = -1;
    goto NALList_serialize0x2e4;

NALList_serialize0x348:
    /* fragment 81: Branch */
    v0 = a1;
    goto NALList_serialize0x218;

NALList_serialize0x350:
    /* fragment 82: Arithmetic */
    a1 = s1 + a1;

    /* fragment 83: MemoryAccess */
    *(uint8_t *)((char *)a1 + 0) = a3;
    s0 = s0 + 3;
    v1 = *(uint32_t *)((char *)s2 + 276);

    /* fragment 84: Branch */
    v0 = v0 + 2;
    goto NALList_serialize0x1f0;

NALList_serialize0x368:
    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_malloc_check_zero)(s5, 32, a2 - 5008); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_20;
    s6 = v0;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)v0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s2) + 264)), *(uint32_t *)((char *)(s2) + 268)); /* jalr target resolved by relocation */

    /* fragment 87: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 256);

    /* fragment 88: Branch */
    gp = local_20;
    if (v0 == 0) { goto NALList_serialize0x534; }

    /* fragment 89: Arithmetic */
    a0 = v0 << 4;

    /* fragment 90: MemoryAccess */
    a1 = *(uint32_t *)((char *)s2 + 264);
    a0 = a0 + 8;
    v1 = s2 + 8;
    a0 = s2 + a0;

NALList_serialize0x3b8:
    /* fragment 91: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 0);
    v1 = v1 + 16;
    v0 = v0 - a1;
    v0 = s6 + v0;

    /* fragment 92: Branch */
    *(uint32_t *)((char *)v1 + -16) = v0;
    if (a0 != v1) { goto NALList_serialize0x3b8; }

NALList_serialize0x3d0:
    /* fragment 93: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_free)(-1); /* jalr target resolved by relocation */

    /* fragment 94: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)s2 + 264) = s6;
    *(uint32_t *)((char *)s2 + 272) = s5;

    /* fragment 95: Branch */
    s1 = *(uint32_t *)((char *)(s2) + 268);
    goto NALList_serialize0x9c;

NALList_serialize0x3f0:
    /* fragment 96: Arithmetic */
    v0 = 2;

    /* fragment 97: Branch */
    v1 = *(uint32_t *)((char *)(s2) + 276);
    if (a2 == v0) { goto NALList_serialize0x528; }

    /* fragment 98: Arithmetic */
    v0 = 0;

    /* fragment 99: Branch */
    a3 = 3;
    goto NALList_serialize0x458;

NALList_serialize0x408:
    /* fragment 100: Arithmetic */
    v1 = v1 + a1;

    /* fragment 101: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);

    /* fragment 102: Branch */
    if (v1 != 0) { goto NALList_serialize0x480; }

    /* fragment 103: Arithmetic */
    v1 = s1 + s0;

    /* fragment 104: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = 0;
    *(uint8_t *)((char *)v1 + 1) = 0;
    v1 = *(uint32_t *)((char *)s2 + 276);
    a0 = v1 + v0;
    a0 = *(uint8_t *)((char *)a0 + 2);
    a0 = a0 < 4;

    /* fragment 105: Branch */
    a1 = s0 + 2;
    if (a0 != 0) { goto NALList_serialize0x488; }

    /* fragment 106: Arithmetic */
    v0 = v0 + 2;
    s0 = a1;

NALList_serialize0x444:
    /* fragment 107: MemoryAccess */
    a1 = *(uint32_t *)((char *)s2 + 280);
    a0 = a1 - 2;
    a2 = v0 < a0;

    /* fragment 108: Branch */
    if (a2 == 0) { goto NALList_serialize0x238; }

NALList_serialize0x458:
    /* fragment 109: Arithmetic */
    a0 = v1 + v0;

    /* fragment 110: MemoryAccess */
    a0 = *(uint8_t *)((char *)a0 + 0);

    /* fragment 111: Branch */
    a1 = v0 + 1;
    if (a0 == 0) { goto NALList_serialize0x408; }

    /* fragment 112: Arithmetic */
    v0 = v0 + 1;

NALList_serialize0x46c:
    /* fragment 113: Arithmetic */
    v1 = s1 + s0;

    /* fragment 114: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = a0;
    v1 = *(uint32_t *)((char *)s2 + 276);

    /* fragment 115: Branch */
    s0 = s0 + 1;
    goto NALList_serialize0x444;

NALList_serialize0x480:
    /* fragment 116: Branch */
    v0 = a1;
    goto NALList_serialize0x46c;

NALList_serialize0x488:
    /* fragment 117: Arithmetic */
    a1 = s1 + a1;

    /* fragment 118: MemoryAccess */
    *(uint8_t *)((char *)a1 + 0) = a3;
    s0 = s0 + 3;
    v1 = *(uint32_t *)((char *)s2 + 276);

    /* fragment 119: Branch */
    v0 = v0 + 2;
    goto NALList_serialize0x444;

NALList_serialize0x4a0:
    /* fragment 120: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(s1 + s0), (void *)(uintptr_t)(*(uint32_t *)((char *)(s2) + 276)), a2); /* jalr target resolved by relocation */

    /* fragment 121: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 280);
    gp = local_20;
    *(uint32_t *)((char *)s2 + 280) = 0;

    /* fragment 122: Branch */
    s0 = s0 + v0;
    goto NALList_serialize0x258;

NALList_serialize0x4c4:
    /* fragment 123: Branch */
    s0 = 6;
    goto NALList_serialize0x174;

NALList_serialize0x4cc:
    /* fragment 124: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_getmark)(s1 + 6, s0 - 5, 12); /* jalr target resolved by relocation */

    /* fragment 125: Arithmetic */
    v1 = s1 + s0;

    /* fragment 126: StackAccess */
    gp = local_20;
    s0 = s0 + 1;

    /* fragment 127: Branch */
    *(uint8_t *)((char *)v1 + 0) = v0;
    goto NALList_serialize0x284;

NALList_serialize0x4f0:
    /* fragment 128: Arithmetic */
    a1 = a1 - 1;

NALList_serialize0x4f4:
    /* fragment 129: Arithmetic */
    v0 = v1 + v0;

    /* fragment 130: MemoryAccess */
    a0 = *(uint8_t *)((char *)v0 + 0);
    v1 = s1 + s0;
    v0 = s0 + 1;
    *(uint8_t *)((char *)v1 + 0) = a0;
    v1 = *(uint32_t *)((char *)s2 + 276);
    v0 = s1 + v0;
    s0 = s0 + 2;
    a1 = v1 + a1;
    v1 = *(uint8_t *)((char *)a1 + 0);
    *(uint8_t *)((char *)v0 + 0) = v1;

    /* fragment 131: Branch */
    *(uint32_t *)((char *)s2 + 280) = 0;
    goto NALList_serialize0x258;

NALList_serialize0x528:
    /* fragment 132: Arithmetic */
    a1 = 1;

    /* fragment 133: Branch */
    v0 = 0;
    goto NALList_serialize0x4f4;

NALList_serialize0x534:
    /* fragment 134: Branch */
    a1 = *(uint32_t *)((char *)(s2) + 264);
    goto NALList_serialize0x3d0;

NALList_serialize0x53c:
    /* fragment 135: Branch */
    v0 = -1;
    goto NALList_serialize0x2e4;

NALList_serialize0x544:
    /* fragment 136: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;
    a2 = a2 - 4796;

NALList_serialize0x554:
    /* fragment 137: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_log)(0); /* jalr target resolved by relocation */

    /* fragment 138: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

NALList_serialize0x56c:
    /* fragment 139: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 140: Branch */
    a2 = a2 - 4820;
    goto NALList_serialize0x554;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
