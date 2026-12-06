
int64_t Entropy_codeSliceHeader(uint32_t a0, uintptr_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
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
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17f4b4;

    /* fragment 1: StackAccess */
    v0 = local_5c;
    t9 = *(uint32_t *)((char *)gp + -28628);
    local_10 = gp;
    local_34 = s5;
    local_30 = s4;
    local_2c = s3;
    local_28 = s2;
    local_24 = s1;
    local_20 = s0;
    local_18 = v0;
    s0 = a1;
    local_44 = ra;
    local_40 = s8;
    local_3c = s7;
    local_38 = s6;
    a1 = a3 < 1;
    s2 = a3;
    s5 = a2;
    s1 = a0;
    s3 = local_58;

    /* fragment 2: CallSetup */
    s4 = *(uint32_t *)((char *)(a2) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(a0); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1904);
    v1 = -3;
    v0 = v0 - 19;
    v0 = v0 & v1;

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_codeSliceHeader0x94; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;

Entropy_codeSliceHeader0x94:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, 0); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_10;
    if (s2 != 0) { goto Entropy_codeSliceHeader0x418; }

Entropy_codeSliceHeader0xac:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, *(uint32_t *)((char *)(s0) + 1908)); /* jalr target resolved by relocation */

    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 1904);
    v0 = 19;

    /* fragment 11: Branch */
    gp = local_10;
    if (v1 == v0) { goto Entropy_codeSliceHeader0x1e4; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, (*(uint32_t *)((char *)(s0) + 1924)) - (*(uint32_t *)((char *)(s0) + 1928)) + (1 << (*(uint32_t *)((char *)(s4) + 2560))), *(uint32_t *)((char *)(s4) + 2560)); /* jalr target resolved by relocation */

    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1904);
    v0 = v0 - 16;
    v0 = v0 < 8;

    /* fragment 14: Branch */
    gp = local_10;
    if (v0 == 0) { goto Entropy_codeSliceHeader0x170; }

    /* fragment 15: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 1536);

    /* fragment 16: Branch */
    if (a0 <= 0) { goto Entropy_codeSliceHeader0x170; }

    /* fragment 17: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 1680);

    /* fragment 18: Branch */
    a0 = a0 + 1680;
    if (v0 != 0) { goto Entropy_codeSliceHeader0x148; }

    /* fragment 19: Arithmetic */
    v0 = s0 + 1681;
    a0 = s0 + a0;

Entropy_codeSliceHeader0x134:
    /* fragment 20: Branch */
    int _bc_a0_20 = a0 == v0;
    v0 = v0 + 1;
    if (_bc_a0_20) { goto Entropy_codeSliceHeader0x170; }

    /* fragment 21: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + -1);

    /* fragment 22: Branch */
    if (v1 == 0) { goto Entropy_codeSliceHeader0x134; }

Entropy_codeSliceHeader0x148:
    /* fragment 23: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;
    a2 = a2 - 14620;

Entropy_codeSliceHeader0x158:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_log)(0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

Entropy_codeSliceHeader0x170:
    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1932);

    /* fragment 27: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28628);
    if (v0 < 0) { goto Entropy_codeSliceHeader0x4e8; }

    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 1); /* jalr target resolved by relocation */

    /* fragment 29: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 1972);
    v0 = v1 < 2;

    /* fragment 30: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_codeSliceHeader0x1cc; }

    /* fragment 31: Arithmetic */
    a2 = 0;
    a0 = 1;
    a2 = a2 + 1;

Entropy_codeSliceHeader0x1a4:
    /* fragment 32: Arithmetic */
    v0 = a0 << a2;
    v0 = v0 < v1;

    /* fragment 33: Branch */
    a2 = a2 + 1;
    if (v0 != 0) { goto Entropy_codeSliceHeader0x1a4; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, *(uint32_t *)((char *)(s0) + 1932), a2 - 1); /* jalr target resolved by relocation */

    /* fragment 35: StackAccess */
    gp = local_10;

Entropy_codeSliceHeader0x1cc:
    /* fragment 36: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 2604);

    /* fragment 37: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29964);
    if (v0 != 0) { goto Entropy_codeSliceHeader0x51c; }

Entropy_codeSliceHeader0x1d8:
    /* fragment 38: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 2608);

Entropy_codeSliceHeader0x1dc:
    /* fragment 39: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28628);
    if (v0 != 0) { goto Entropy_codeSliceHeader0x4d4; }

Entropy_codeSliceHeader0x1e4:
    /* fragment 40: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 2605);

    /* fragment 41: Branch */
    v1 = 2;
    if (v0 != 0) { goto Entropy_codeSliceHeader0x460; }

    /* fragment 42: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1908);

    /* fragment 43: Branch */
    if (v0 == v1) { goto Entropy_codeSliceHeader0x494; }

Entropy_codeSliceHeader0x1fc:
    /* fragment 44: MemoryAccess */
    v1 = *(uint32_t *)((char *)s5 + 0);
    v1 = *(uint8_t *)((char *)v1 + 833);

    /* fragment 45: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28628);
    if (v1 == 0) { goto Entropy_codeSliceHeader0x3e8; }

    /* fragment 46: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 1940);
    v1 = *(uint32_t *)((char *)s0 + 1964);

    /* fragment 47: Branch */
    int _bc_a0_47 = a0 == v1;
    a0 = s1;
    if (_bc_a0_47) { goto Entropy_codeSliceHeader0x3cc; }

Entropy_codeSliceHeader0x21c:
    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, (*(uint32_t *)((char *)(s0) + 1940)) - 1); /* jalr target resolved by relocation */

    /* fragment 50: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1908);

    /* fragment 51: Branch */
    gp = local_10;
    if (v0 == 0) { goto Entropy_codeSliceHeader0x638; }

    /* fragment 52: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1944);

    /* fragment 53: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 != 0) { goto Entropy_codeSliceHeader0x688; }

Entropy_codeSliceHeader0x254:
    /* fragment 54: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 2608);

    /* fragment 55: Branch */
    if (v0 == 0) { goto Entropy_codeSliceHeader0x2a4; }

    /* fragment 56: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1908);

    /* fragment 57: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28628);
    if (v0 == 0) { goto Entropy_codeSliceHeader0x620; }

Entropy_codeSliceHeader0x26c:
    /* fragment 58: Arithmetic */
    v1 = 2;

    /* fragment 59: Branch */
    if (v0 == v1) { goto Entropy_codeSliceHeader0x2bc; }

    /* fragment 60: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 1958);

    /* fragment 61: Branch */
    if (v0 == 0) { goto Entropy_codeSliceHeader0x4bc; }

    /* fragment 62: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1940);
    v0 = v0 < 2;

    /* fragment 63: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29964);
    if (v0 != 0) { goto Entropy_codeSliceHeader0x2a4; }

Entropy_codeSliceHeader0x294:
    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, *(uint32_t *)((char *)(s0) + 1936)); /* jalr target resolved by relocation */

    /* fragment 65: StackAccess */
    gp = local_10;

Entropy_codeSliceHeader0x2a4:
    /* fragment 66: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 2784);

Entropy_codeSliceHeader0x2a8:
    /* fragment 67: Branch */
    int _bc_v0_67 = v0 == 0;
    v0 = 1;
    if (_bc_v0_67) { goto Entropy_codeSliceHeader0x2bc; }

    /* fragment 68: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 1908);

    /* fragment 69: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31636);
    if (v1 == v0) { goto Entropy_codeSliceHeader0x2d4; }

Entropy_codeSliceHeader0x2bc:
    /* fragment 70: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 2785);

    /* fragment 71: Branch */
    if (v0 == 0) { goto Entropy_codeSliceHeader0x2e8; }

    /* fragment 72: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1908);

    /* fragment 73: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31636);
    if (v0 != 0) { goto Entropy_codeSliceHeader0x2e8; }

Entropy_codeSliceHeader0x2d4:
    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)Entropy_codePredWeightTable)(s1, s0, s5); /* jalr target resolved by relocation */

    /* fragment 75: StackAccess */
    gp = local_10;

Entropy_codeSliceHeader0x2e8:
    /* fragment 76: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1948);
    v1 = v0 < 6;

    /* fragment 77: Branch */
    int _bc_v1_77 = v1 == 0;
    v1 = 2;
    if (_bc_v1_77) { goto Entropy_codeSliceHeader0x674; }

    /* fragment 78: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 1908);

    /* fragment 79: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29964);
    if (a0 == v1) { goto Entropy_codeSliceHeader0x318; }

    /* fragment 80: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, 5 - v0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_10;

Entropy_codeSliceHeader0x318:
    /* fragment 82: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeSvlc)(s1, local_18 - ((*(uint32_t *)((char *)(s0) + 1960)) + 26)); /* jalr target resolved by relocation */

    /* fragment 83: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 2804);

    /* fragment 84: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_codeSliceHeader0x434; }

Entropy_codeSliceHeader0x340:
    /* fragment 85: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -28164);
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 2;

    /* fragment 86: Branch */
    if (v0 != 0) { goto Entropy_codeSliceHeader0x380; }

Entropy_codeSliceHeader0x354:
    /* fragment 87: Epilogue */
    /* function epilogue: restore registers and return */

Entropy_codeSliceHeader0x380:
    /* fragment 88: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 2605);
    v1 = *(uint8_t *)((char *)s4 + 2793);
    v0 = v0 < v1;

    /* fragment 89: Branch */
    if (v0 != 0) { goto Entropy_codeSliceHeader0x354; }

    /* fragment 90: MemoryAccess */
    a1 = *(uint8_t *)((char *)s0 + 1957);
    s8 = local_40;
    s7 = local_3c;
    s6 = local_38;
    s5 = local_34;
    s4 = local_30;
    s3 = local_2c;
    s2 = local_28;
    s0 = local_20;
    a0 = s1;
    t9 = *(uint32_t *)((char *)gp + -28628);
    s1 = local_24;

    /* fragment 91: IndirectTailCall */
    /* unmatched fragment 91 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8a9b0:	03200008 	jr	t9 */
    /* asm: 8a9b4:	27bd0048 	addiu	sp,sp,72 */

Entropy_codeSliceHeader0x3cc:
    /* fragment 92: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28628);
    if (v0 != 0) { goto Entropy_codeSliceHeader0x3e8; }

    /* fragment 93: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 1944);
    v0 = *(uint32_t *)((char *)s0 + 1968);

    /* fragment 94: Branch */
    a0 = s1;
    if (v1 != v0) { goto Entropy_codeSliceHeader0x21c; }

    /* fragment 95: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -28628);

Entropy_codeSliceHeader0x3e8:
    /* fragment 96: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 0); /* jalr target resolved by relocation */

    /* fragment 97: StackAccess */
    gp = local_10;

Entropy_codeSliceHeader0x3f8:
    /* fragment 98: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1908);

    /* fragment 99: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28628);
    if (v0 != 0) { goto Entropy_codeSliceHeader0x254; }

    /* fragment 100: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 0); /* jalr target resolved by relocation */

    /* fragment 101: Branch */
    gp = local_10;
    goto Entropy_codeSliceHeader0x254;

Entropy_codeSliceHeader0x418:
    /* fragment 102: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, s2, s3); /* jalr target resolved by relocation */

    /* fragment 103: Branch */
    gp = local_10;
    goto Entropy_codeSliceHeader0xac;

Entropy_codeSliceHeader0x434:
    /* fragment 104: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeSvlc)(s1, *(uint32_t *)((char *)(s0) + 1916)); /* jalr target resolved by relocation */

    /* fragment 105: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeSvlc)(s1, *(uint32_t *)((char *)(s0) + 1920)); /* jalr target resolved by relocation */

    /* fragment 106: Branch */
    gp = local_10;
    goto Entropy_codeSliceHeader0x340;

Entropy_codeSliceHeader0x460:
    /* fragment 107: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 1); /* jalr target resolved by relocation */

    /* fragment 108: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 0); /* jalr target resolved by relocation */

    /* fragment 109: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1908);
    v1 = 2;

    /* fragment 110: Branch */
    gp = local_10;
    if (v0 != v1) { goto Entropy_codeSliceHeader0x1fc; }

Entropy_codeSliceHeader0x494:
    /* fragment 111: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1940);

    /* fragment 112: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 != 0) { goto Entropy_codeSliceHeader0x4ac; }

    /* fragment 113: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1944);

    /* fragment 114: Branch */
    if (v0 == 0) { goto Entropy_codeSliceHeader0x254; }

Entropy_codeSliceHeader0x4ac:
    /* fragment 115: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 116: Branch */
    a2 = a2 - 14444;
    goto Entropy_codeSliceHeader0x158;

Entropy_codeSliceHeader0x4bc:
    /* fragment 117: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1944);
    v0 = v0 < 2;

    /* fragment 118: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29964);
    if (v0 == 0) { goto Entropy_codeSliceHeader0x294; }

    /* fragment 119: Branch */
    v0 = *(uint8_t *)((char *)(s4) + 2784);
    goto Entropy_codeSliceHeader0x2a8;

Entropy_codeSliceHeader0x4d4:
    /* fragment 120: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 1); /* jalr target resolved by relocation */

    /* fragment 121: Branch */
    gp = local_10;
    goto Entropy_codeSliceHeader0x1e4;

Entropy_codeSliceHeader0x4e8:
    /* fragment 122: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 0); /* jalr target resolved by relocation */

    /* fragment 123: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)Entropy_codeShortTermRefPicSet)(s1, s0 + 1536, 0); /* jalr target resolved by relocation */

    /* fragment 124: MemoryAccess */
    v0 = *(uint8_t *)((char *)s4 + 2604);

    /* fragment 125: Branch */
    gp = local_10;
    if (v0 == 0) { goto Entropy_codeSliceHeader0x1d8; }

    /* fragment 126: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29964);

Entropy_codeSliceHeader0x51c:
    /* fragment 127: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, *(uint32_t *)((char *)(s0) + 1548)); /* jalr target resolved by relocation */

    /* fragment 128: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 1540);
    v1 = *(uint32_t *)((char *)s0 + 1544);
    v0 = *(uint32_t *)((char *)s0 + 1536);
    s6 = a0 + v1;
    v0 = s6 < v0;

    /* fragment 129: Branch */
    gp = local_10;
    if (v0 == 0) { goto Entropy_codeSliceHeader0x1d8; }

    /* fragment 130: CallSetup */
    s2 = s6 + 424;
    s2 = s2 << 2;
    s3 = s6 + 1888;
    s2 = s0 + s2;
    s3 = s0 + s3;
    s7 = 0;
    s8 = 0;

Entropy_codeSliceHeader0x560:
    /* fragment 131: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, *(uint32_t *)((char *)(s2) + 0), *(uint32_t *)((char *)(s4) + 2560)); /* jalr target resolved by relocation */

    /* fragment 132: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s3) + -208)); /* jalr target resolved by relocation */

    /* fragment 133: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 134: MemoryAccess */
    v0 = *(uint8_t *)((char *)s3 + 0);

    /* fragment 135: Branch */
    gp = local_10;
    if (v0 == 0) { goto Entropy_codeSliceHeader0x5dc; }

    /* fragment 136: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1536);
    v0 = v0 - 1;

    /* fragment 137: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29964);
    if (v0 == s6) { goto Entropy_codeSliceHeader0x5c4; }

    /* fragment 138: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 0);

    /* fragment 139: Branch */
    if (v0 == s7) { goto Entropy_codeSliceHeader0x5fc; }

Entropy_codeSliceHeader0x5c4:
    /* fragment 140: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, *(uint32_t *)((char *)(s2) + 128)); /* jalr target resolved by relocation */

    /* fragment 141: StackAccess */
    gp = local_10;

Entropy_codeSliceHeader0x5d4:
    /* fragment 142: MemoryAccess */
    s7 = *(uint32_t *)((char *)s2 + 0);
    s8 = *(uint32_t *)((char *)s2 + 128);

Entropy_codeSliceHeader0x5dc:
    /* fragment 143: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1536);
    s6 = s6 + 1;
    s2 = s2 + 4;
    v0 = s6 < v0;

    /* fragment 144: Branch */
    s3 = s3 + 1;
    if (v0 != 0) { goto Entropy_codeSliceHeader0x560; }

    /* fragment 145: Branch */
    v0 = *(uint8_t *)((char *)(s4) + 2608);
    goto Entropy_codeSliceHeader0x1dc;

Entropy_codeSliceHeader0x5fc:
    /* fragment 146: MemoryAccess */
    a1 = *(uint32_t *)((char *)s2 + 128);
    a1 = a1 - s8;

    /* fragment 147: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32716);
    if (a1 < 0) { goto Entropy_codeSliceHeader0x654; }

    /* fragment 148: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1); /* jalr target resolved by relocation */

    /* fragment 149: Branch */
    gp = local_10;
    goto Entropy_codeSliceHeader0x5d4;

Entropy_codeSliceHeader0x620:
    /* fragment 150: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s0) + 1958)); /* jalr target resolved by relocation */

    /* fragment 151: StackAccess */
    gp = local_10;

    /* fragment 152: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 1908);
    goto Entropy_codeSliceHeader0x26c;

Entropy_codeSliceHeader0x638:
    /* fragment 153: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, (*(uint32_t *)((char *)(s0) + 1944)) - 1); /* jalr target resolved by relocation */

    /* fragment 154: Branch */
    gp = local_10;
    goto Entropy_codeSliceHeader0x3f8;

Entropy_codeSliceHeader0x654:
    /* fragment 155: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 14512, (*(uint32_t *)((char *)(gp) + -32716)) - 14600, 685, a3 - 14148); /* jalr target resolved by relocation */

Entropy_codeSliceHeader0x674:
    /* fragment 156: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 157: Branch */
    a2 = a2 - 14408;
    goto Entropy_codeSliceHeader0x158;

Entropy_codeSliceHeader0x688:
    /* fragment 158: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 159: Branch */
    a2 = a2 - 14484;
    goto Entropy_codeSliceHeader0x158;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
