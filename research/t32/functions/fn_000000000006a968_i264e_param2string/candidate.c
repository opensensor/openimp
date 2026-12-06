
int32_t i264e_param2string(uintptr_t a0, uint32_t a1)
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
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 3784;
    gp = gp + t9;
    local_18 = gp;
    s0 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 4096); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_18;
    if (v0 == 0) { goto i264e_param2string0x169c; }

    /* fragment 2: Branch */
    s6 = v0;
    if (s1 != 0) { goto i264e_param2string0x1534; }

    /* fragment 3: CallSetup */
    s8 = v0;
    s1 = 4096;
    s7 = 4096;

i264e_param2string0x70:
    /* fragment 4: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32704);
    local_10 = *(uint32_t *)((char *)(s0) + 4);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18584); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x740; }

    /* fragment 6: Arithmetic */
    a0 = v0 < s7;

    /* fragment 7: Branch */
    v1 = s7 - 1;
    if (a0 != 0) { goto i264e_param2string0x72c; }

i264e_param2string0xac:
    /* fragment 8: Arithmetic */
    s8 = s8 + v1;
    s7 = 1;

i264e_param2string0xb4:
    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);
    s4 = *(uint32_t *)((char *)gp + -32704);
    s5 = *(uint32_t *)((char *)gp + -32704);
    local_20 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    s2 = s0 + 450;
    s1 = 0;
    local_24 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    s4 = s4 + 19200;
    s5 = s5 + 19220;
    local_2c = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    v0 = v0 + 19264;
    local_28 = v0;

i264e_param2string0xf0:
    /* fragment 10: CallSetup */
    local_10 = *(uint8_t *)((char *)(s2) + 0);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(local_20 + 19180), s1); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 12: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 13: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x15ec; }

    /* fragment 14: CallSetup */
    local_10 = *(uint8_t *)((char *)(s2) + 1);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)s4, s1); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 16: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 17: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x15ec; }

    /* fragment 18: CallSetup */
    local_10 = *(uint8_t *)((char *)(s2) + 2);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)s5, s1); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 20: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 21: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x15ec; }

    /* fragment 22: CallSetup */
    local_10 = *(uint8_t *)((char *)(s2) + 3);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(local_24 + 19240), s1); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 24: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 25: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x15ec; }

    /* fragment 26: CallSetup */
    local_10 = *(uint8_t *)((char *)(s2) + 4);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)local_28, s1); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 28: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 29: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x15ec; }

    /* fragment 30: CallSetup */
    local_10 = *(uint8_t *)((char *)(s2) + 5);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(local_2c + 19288), s1); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 32: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 33: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x15ec; }

    /* fragment 34: CallSetup */
    local_10 = *(uint8_t *)((char *)(s2) + 6);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32704)) + 19312), s1); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 36: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 37: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x15ec; }

    /* fragment 38: Arithmetic */
    s1 = s1 + 1;
    v0 = 8;

    /* fragment 39: Branch */
    s2 = s2 + 9;
    if (s1 != v0) { goto i264e_param2string0xf0; }

    /* fragment 40: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32704);
    local_10 = *(uint32_t *)((char *)(s0) + 624);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s2 + 19336), (*(uint32_t *)((char *)(gp) + -32704)) + 13020); /* jalr target resolved by relocation */

    /* fragment 41: Arithmetic */
    s1 = s7;

    /* fragment 42: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x2ec; }

    /* fragment 43: Arithmetic */
    a0 = v0 < s7;

    /* fragment 44: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 45: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 46: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 47: CallSetup */
    s1 = s7;

i264e_param2string0x2ec:
    /* fragment 48: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 628);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s2 + 19336), (*(uint32_t *)((char *)(gp) + -32704)) + 13048); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x338; }

    /* fragment 50: Arithmetic */
    a0 = v0 < s7;

    /* fragment 51: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 52: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 53: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 54: CallSetup */
    s1 = s7;

i264e_param2string0x338:
    /* fragment 55: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 632);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s2 + 19336), (*(uint32_t *)((char *)(gp) + -32704)) + 13032); /* jalr target resolved by relocation */

    /* fragment 56: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x384; }

    /* fragment 57: Arithmetic */
    a0 = v0 < s7;

    /* fragment 58: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 59: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 60: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 61: CallSetup */
    s1 = s7;

i264e_param2string0x384:
    /* fragment 62: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 636);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s2 + 19336), (*(uint32_t *)((char *)(gp) + -32704)) + 13060); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x3d0; }

    /* fragment 64: Arithmetic */
    a0 = v0 < s7;

    /* fragment 65: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 66: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 67: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 68: CallSetup */
    s1 = s7;

i264e_param2string0x3d0:
    /* fragment 69: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 660);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19344); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x41c; }

    /* fragment 71: Arithmetic */
    a0 = v0 < s7;

    /* fragment 72: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 73: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 74: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 75: CallSetup */
    s1 = s7;

i264e_param2string0x41c:
    /* fragment 76: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 664);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19364); /* jalr target resolved by relocation */

    /* fragment 77: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x468; }

    /* fragment 78: Arithmetic */
    a0 = v0 < s7;

    /* fragment 79: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 80: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 81: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 82: CallSetup */
    s1 = s7;

i264e_param2string0x468:
    /* fragment 83: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 668);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 14364); /* jalr target resolved by relocation */

    /* fragment 84: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x4b4; }

    /* fragment 85: Arithmetic */
    a0 = v0 < s7;

    /* fragment 86: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 87: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 88: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 89: CallSetup */
    s1 = s7;

i264e_param2string0x4b4:
    /* fragment 90: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32704);
    local_10 = *(uint32_t *)((char *)(s0) + 672);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s3 + 18588), s2 + 19376); /* jalr target resolved by relocation */

    /* fragment 91: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x500; }

    /* fragment 92: Arithmetic */
    a0 = v0 < s7;

    /* fragment 93: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 94: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 95: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 96: CallSetup */
    s1 = s7;

i264e_param2string0x500:
    /* fragment 97: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 672);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s3 + 18588), s2 + 19376); /* jalr target resolved by relocation */

    /* fragment 98: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x548; }

    /* fragment 99: Arithmetic */
    a0 = v0 < s7;

    /* fragment 100: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 101: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 102: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 103: CallSetup */
    s1 = s7;

i264e_param2string0x548:
    /* fragment 104: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32704);
    local_10 = *(uint32_t *)((char *)(s0) + 692);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s2 + 19396), (*(uint32_t *)((char *)(gp) + -32704)) + 19388); /* jalr target resolved by relocation */

    /* fragment 105: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x594; }

    /* fragment 106: Arithmetic */
    a0 = v0 < s7;

    /* fragment 107: Branch */
    s7 = s7 - v0;
    if (a0 == 0) { goto i264e_param2string0x1668; }

    /* fragment 108: Arithmetic */
    a0 = s7 < 2;

    /* fragment 109: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x1668; }

    /* fragment 110: Arithmetic */
    s1 = s7;

i264e_param2string0x594:
    /* fragment 111: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 696);

    /* fragment 112: Branch */
    if (v0 == 0) { goto i264e_param2string0x1754; }

i264e_param2string0x5a0:
    /* fragment 113: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32704)) + 18664), (*(uint32_t *)((char *)(gp) + -32704)) + 19404); /* jalr target resolved by relocation */

    /* fragment 114: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x5ec; }

    /* fragment 115: Arithmetic */
    a0 = v0 < s7;

    /* fragment 116: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 117: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 118: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 119: CallSetup */
    s1 = s7;

i264e_param2string0x5ec:
    /* fragment 120: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 700);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19420); /* jalr target resolved by relocation */

    /* fragment 121: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x638; }

    /* fragment 122: Arithmetic */
    a0 = v0 < s7;

    /* fragment 123: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 124: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 125: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 126: CallSetup */
    s1 = s7;

i264e_param2string0x638:
    /* fragment 127: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 704);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19432); /* jalr target resolved by relocation */

    /* fragment 128: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x684; }

    /* fragment 129: Arithmetic */
    a0 = v0 < s7;

    /* fragment 130: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 131: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 132: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0x166c; }

    /* fragment 133: CallSetup */
    s1 = s7;

i264e_param2string0x684:
    /* fragment 134: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 708);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s7, (const char *)(uintptr_t)(s2 + 19396), (*(uint32_t *)((char *)(gp) + -32704)) + 19448); /* jalr target resolved by relocation */

    /* fragment 135: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x6d4; }

    /* fragment 136: Arithmetic */
    a0 = v0 < s7;

    /* fragment 137: Branch */
    if (a0 == 0) { goto i264e_param2string0x166c; }

    /* fragment 138: Arithmetic */
    v1 = s7 - v0;
    a0 = v1 < 2;
    s8 = s8 + v0;

    /* fragment 139: Branch */
    v0 = s6;
    if (a0 != 0) { goto i264e_param2string0x15f4; }

    /* fragment 140: CallSetup */
    s1 = v1;

i264e_param2string0x6d4:
    /* fragment 141: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 712);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s2 + 19396), (*(uint32_t *)((char *)(gp) + -32720)) + 29120); /* jalr target resolved by relocation */

    /* fragment 142: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 143: Arithmetic */
    v0 = s6;

    /* fragment 144: Epilogue */
    /* function epilogue: restore registers and return */

i264e_param2string0x72c:
    /* fragment 145: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 146: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 147: CallSetup */
    s1 = s7;

i264e_param2string0x740:
    /* fragment 148: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 8);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18596); /* jalr target resolved by relocation */

    /* fragment 149: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x78c; }

    /* fragment 150: Arithmetic */
    a0 = v0 < s7;

    /* fragment 151: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 152: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 153: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 154: CallSetup */
    s1 = s7;

i264e_param2string0x78c:
    /* fragment 155: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 16);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18604); /* jalr target resolved by relocation */

    /* fragment 156: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x7d8; }

    /* fragment 157: Arithmetic */
    a0 = v0 < s7;

    /* fragment 158: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 159: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 160: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 161: CallSetup */
    s1 = s7;

i264e_param2string0x7d8:
    /* fragment 162: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 36);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18616); /* jalr target resolved by relocation */

    /* fragment 163: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x824; }

    /* fragment 164: Arithmetic */
    a0 = v0 < s7;

    /* fragment 165: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 166: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 167: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 168: CallSetup */
    s1 = s7;

i264e_param2string0x824:
    /* fragment 169: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 24);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18624); /* jalr target resolved by relocation */

    /* fragment 170: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x870; }

    /* fragment 171: Arithmetic */
    a0 = v0 < s7;

    /* fragment 172: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 173: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 174: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 175: CallSetup */
    s1 = s7;

i264e_param2string0x870:
    /* fragment 176: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 40);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18636); /* jalr target resolved by relocation */

    /* fragment 177: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x8bc; }

    /* fragment 178: Arithmetic */
    a0 = v0 < s7;

    /* fragment 179: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 180: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 181: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 182: CallSetup */
    s1 = s7;

i264e_param2string0x8bc:
    /* fragment 183: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 68);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32716)) - 31872); /* jalr target resolved by relocation */

    /* fragment 184: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x908; }

    /* fragment 185: Arithmetic */
    a0 = v0 < s7;

    /* fragment 186: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 187: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 188: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 189: CallSetup */
    s1 = s7;

i264e_param2string0x908:
    /* fragment 190: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 76);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 12712); /* jalr target resolved by relocation */

    /* fragment 191: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x954; }

    /* fragment 192: Arithmetic */
    a0 = v0 < s7;

    /* fragment 193: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 194: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 195: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 196: CallSetup */
    s1 = s7;

i264e_param2string0x954:
    /* fragment 197: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 80);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 13132); /* jalr target resolved by relocation */

    /* fragment 198: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x9a0; }

    /* fragment 199: Arithmetic */
    a0 = v0 < s7;

    /* fragment 200: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 201: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 202: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 203: CallSetup */
    s1 = s7;

i264e_param2string0x9a0:
    /* fragment 204: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 84);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 13116); /* jalr target resolved by relocation */

    /* fragment 205: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x9ec; }

    /* fragment 206: Arithmetic */
    a0 = v0 < s7;

    /* fragment 207: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 208: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 209: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 210: Arithmetic */
    s1 = s7;

i264e_param2string0x9ec:
    /* fragment 211: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 88);
    a0 = v0 < 4;

    /* fragment 212: Branch */
    int _bc_a0_212 = a0 == 0;
    a0 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_a0_212) { goto i264e_param2string0x162c; }

    /* fragment 213: Arithmetic */
    v0 = v0 << 2;
    a0 = a0 - 20084;
    v0 = v0 + a0;

    /* fragment 214: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 215: Branch */
    if (v0 == 0) { goto i264e_param2string0x1748; }

i264e_param2string0xa14:
    /* fragment 216: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32704);
    local_10 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s2 + 18664), (*(uint32_t *)((char *)(gp) + -32704)) + 18648); /* jalr target resolved by relocation */

    /* fragment 217: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xa60; }

    /* fragment 218: Arithmetic */
    a0 = v0 < s7;

    /* fragment 219: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 220: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 221: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 222: Arithmetic */
    s1 = s7;

i264e_param2string0xa60:
    /* fragment 223: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 92);
    a0 = v0 < 7;

    /* fragment 224: Branch */
    int _bc_a0_224 = a0 == 0;
    a0 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_a0_224) { goto i264e_param2string0x1620; }

    /* fragment 225: Arithmetic */
    v0 = v0 << 2;
    a0 = a0 - 20112;
    v0 = v0 + a0;

    /* fragment 226: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 227: Branch */
    if (v0 == 0) { goto i264e_param2string0x170c; }

i264e_param2string0xa88:
    /* fragment 228: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s2 + 18664), (*(uint32_t *)((char *)(gp) + -32704)) + 13228); /* jalr target resolved by relocation */

    /* fragment 229: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xad0; }

    /* fragment 230: Arithmetic */
    a0 = v0 < s7;

    /* fragment 231: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 232: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 233: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 234: Arithmetic */
    s1 = s7;

i264e_param2string0xad0:
    /* fragment 235: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 96);
    a0 = v0 < 3;

    /* fragment 236: Branch */
    int _bc_a0_236 = a0 == 0;
    a0 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_a0_236) { goto i264e_param2string0x165c; }

    /* fragment 237: Arithmetic */
    v0 = v0 << 2;
    a0 = a0 - 20124;
    v0 = v0 + a0;

    /* fragment 238: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 239: Branch */
    if (v0 == 0) { goto i264e_param2string0x1718; }

i264e_param2string0xaf8:
    /* fragment 240: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s2 + 18664), (*(uint32_t *)((char *)(gp) + -32704)) + 13244); /* jalr target resolved by relocation */

    /* fragment 241: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xb40; }

    /* fragment 242: Arithmetic */
    a0 = v0 < s7;

    /* fragment 243: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 244: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 245: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 246: Arithmetic */
    s1 = s7;

i264e_param2string0xb40:
    /* fragment 247: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 100);
    a0 = v0 < 11;

    /* fragment 248: Branch */
    int _bc_a0_248 = a0 == 0;
    a0 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_a0_248) { goto i264e_param2string0x1650; }

    /* fragment 249: Arithmetic */
    v0 = v0 << 2;
    a0 = a0 - 20168;
    v0 = v0 + a0;

    /* fragment 250: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 251: Branch */
    if (v0 == 0) { goto i264e_param2string0x1724; }

i264e_param2string0xb68:
    /* fragment 252: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s2 + 18664), (*(uint32_t *)((char *)(gp) + -32704)) + 13292); /* jalr target resolved by relocation */

    /* fragment 253: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xbb0; }

    /* fragment 254: Arithmetic */
    a0 = v0 < s7;

    /* fragment 255: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 256: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 257: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 258: Arithmetic */
    s1 = s7;

i264e_param2string0xbb0:
    /* fragment 259: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 104);
    a0 = v0 < 17;

    /* fragment 260: Branch */
    int _bc_a0_260 = a0 == 0;
    a0 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_a0_260) { goto i264e_param2string0x1644; }

    /* fragment 261: Arithmetic */
    v0 = v0 << 2;
    a0 = a0 - 20236;
    v0 = v0 + a0;

    /* fragment 262: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 263: Branch */
    if (v0 == 0) { goto i264e_param2string0x173c; }

i264e_param2string0xbd8:
    /* fragment 264: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s2 + 18664), (*(uint32_t *)((char *)(gp) + -32704)) + 13308); /* jalr target resolved by relocation */

    /* fragment 265: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xc20; }

    /* fragment 266: Arithmetic */
    a0 = v0 < s7;

    /* fragment 267: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 268: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 269: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 270: Arithmetic */
    s1 = s7;

i264e_param2string0xc20:
    /* fragment 271: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 108);
    a0 = v0 < 12;

    /* fragment 272: Branch */
    int _bc_a0_272 = a0 == 0;
    a0 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_a0_272) { goto i264e_param2string0x1638; }

    /* fragment 273: Arithmetic */
    v0 = v0 << 2;
    a0 = a0 - 20284;
    v0 = v0 + a0;

    /* fragment 274: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 275: Branch */
    if (v0 == 0) { goto i264e_param2string0x1730; }

i264e_param2string0xc48:
    /* fragment 276: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s2 + 18664), (*(uint32_t *)((char *)(gp) + -32704)) + 13324); /* jalr target resolved by relocation */

    /* fragment 277: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xc90; }

    /* fragment 278: Arithmetic */
    a0 = v0 < s7;

    /* fragment 279: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 280: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 281: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 282: CallSetup */
    s1 = s7;

i264e_param2string0xc90:
    /* fragment 283: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 112);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18672); /* jalr target resolved by relocation */

    /* fragment 284: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xcdc; }

    /* fragment 285: Arithmetic */
    a0 = v0 < s7;

    /* fragment 286: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 287: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 288: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 289: CallSetup */
    s1 = s7;

i264e_param2string0xcdc:
    /* fragment 290: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 132);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18692); /* jalr target resolved by relocation */

    /* fragment 291: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xd28; }

    /* fragment 292: Arithmetic */
    a0 = v0 < s7;

    /* fragment 293: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 294: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 295: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 296: CallSetup */
    s1 = s7;

i264e_param2string0xd28:
    /* fragment 297: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 136);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18704); /* jalr target resolved by relocation */

    /* fragment 298: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xd74; }

    /* fragment 299: Arithmetic */
    a0 = v0 < s7;

    /* fragment 300: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 301: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 302: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 303: CallSetup */
    s1 = s7;

i264e_param2string0xd74:
    /* fragment 304: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 140);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18724); /* jalr target resolved by relocation */

    /* fragment 305: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xdc0; }

    /* fragment 306: Arithmetic */
    a0 = v0 < s7;

    /* fragment 307: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 308: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 309: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 310: CallSetup */
    s1 = s7;

i264e_param2string0xdc0:
    /* fragment 311: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 144);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18744); /* jalr target resolved by relocation */

    /* fragment 312: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xe0c; }

    /* fragment 313: Arithmetic */
    a0 = v0 < s7;

    /* fragment 314: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 315: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 316: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 317: CallSetup */
    s1 = s7;

i264e_param2string0xe0c:
    /* fragment 318: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 148);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18772); /* jalr target resolved by relocation */

    /* fragment 319: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xe58; }

    /* fragment 320: Arithmetic */
    a0 = v0 < s7;

    /* fragment 321: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 322: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 323: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 324: CallSetup */
    s1 = s7;

i264e_param2string0xe58:
    /* fragment 325: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 152);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 14376); /* jalr target resolved by relocation */

    /* fragment 326: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xea4; }

    /* fragment 327: Arithmetic */
    a0 = v0 < s7;

    /* fragment 328: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 329: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 330: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 331: CallSetup */
    s1 = s7;

i264e_param2string0xea4:
    /* fragment 332: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 156);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 15628); /* jalr target resolved by relocation */

    /* fragment 333: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xef0; }

    /* fragment 334: Arithmetic */
    a0 = v0 < s7;

    /* fragment 335: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 336: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 337: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 338: CallSetup */
    s1 = s7;

i264e_param2string0xef0:
    /* fragment 339: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 160);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18800); /* jalr target resolved by relocation */

    /* fragment 340: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xf3c; }

    /* fragment 341: Arithmetic */
    a0 = v0 < s7;

    /* fragment 342: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 343: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 344: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 345: CallSetup */
    s1 = s7;

i264e_param2string0xf3c:
    /* fragment 346: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 164);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18824); /* jalr target resolved by relocation */

    /* fragment 347: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xf88; }

    /* fragment 348: Arithmetic */
    a0 = v0 < s7;

    /* fragment 349: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 350: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 351: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 352: CallSetup */
    s1 = s7;

i264e_param2string0xf88:
    /* fragment 353: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 168);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18848); /* jalr target resolved by relocation */

    /* fragment 354: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xfd4; }

    /* fragment 355: Arithmetic */
    a0 = v0 < s7;

    /* fragment 356: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 357: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 358: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 359: CallSetup */
    s1 = s7;

i264e_param2string0xfd4:
    /* fragment 360: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 172);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18876); /* jalr target resolved by relocation */

    /* fragment 361: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x1020; }

    /* fragment 362: Arithmetic */
    a0 = v0 < s7;

    /* fragment 363: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 364: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 365: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 366: CallSetup */
    s1 = s7;

i264e_param2string0x1020:
    /* fragment 367: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 176);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18896); /* jalr target resolved by relocation */

    /* fragment 368: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x106c; }

    /* fragment 369: Arithmetic */
    a0 = v0 < s7;

    /* fragment 370: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 371: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 372: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 373: CallSetup */
    s1 = s7;

i264e_param2string0x106c:
    /* fragment 374: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 180);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18920); /* jalr target resolved by relocation */

    /* fragment 375: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x10b8; }

    /* fragment 376: Arithmetic */
    a0 = v0 < s7;

    /* fragment 377: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 378: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 379: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 380: CallSetup */
    s1 = s7;

i264e_param2string0x10b8:
    /* fragment 381: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 184);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18940); /* jalr target resolved by relocation */

    /* fragment 382: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x1104; }

    /* fragment 383: Arithmetic */
    a0 = v0 < s7;

    /* fragment 384: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 385: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 386: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 387: CallSetup */
    s1 = s7;

i264e_param2string0x1104:
    /* fragment 388: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 188);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18956); /* jalr target resolved by relocation */

    /* fragment 389: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x1150; }

    /* fragment 390: Arithmetic */
    a0 = v0 < s7;

    /* fragment 391: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 392: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 393: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 394: CallSetup */
    s1 = s7;

i264e_param2string0x1150:
    /* fragment 395: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 192);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18972); /* jalr target resolved by relocation */

    /* fragment 396: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x119c; }

    /* fragment 397: Arithmetic */
    a0 = v0 < s7;

    /* fragment 398: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 399: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 400: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 401: CallSetup */
    s1 = s7;

i264e_param2string0x119c:
    /* fragment 402: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 196);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 18992); /* jalr target resolved by relocation */

    /* fragment 403: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x11e8; }

    /* fragment 404: Arithmetic */
    a0 = v0 < s7;

    /* fragment 405: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 406: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 407: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 408: CallSetup */
    s1 = s7;

i264e_param2string0x11e8:
    /* fragment 409: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 200);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19000); /* jalr target resolved by relocation */

    /* fragment 410: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x1234; }

    /* fragment 411: Arithmetic */
    a0 = v0 < s7;

    /* fragment 412: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 413: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 414: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 415: CallSetup */
    s1 = s7;

i264e_param2string0x1234:
    /* fragment 416: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 220);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19008); /* jalr target resolved by relocation */

    /* fragment 417: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x1280; }

    /* fragment 418: Arithmetic */
    a0 = v0 < s7;

    /* fragment 419: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 420: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 421: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 422: CallSetup */
    s1 = s7;

i264e_param2string0x1280:
    /* fragment 423: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 224);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19024); /* jalr target resolved by relocation */

    /* fragment 424: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x12cc; }

    /* fragment 425: Arithmetic */
    a0 = v0 < s7;

    /* fragment 426: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 427: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 428: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 429: CallSetup */
    s1 = s7;

i264e_param2string0x12cc:
    /* fragment 430: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 228);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19044); /* jalr target resolved by relocation */

    /* fragment 431: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x1318; }

    /* fragment 432: Arithmetic */
    a0 = v0 < s7;

    /* fragment 433: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 434: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 435: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 436: CallSetup */
    s1 = s7;

i264e_param2string0x1318:
    /* fragment 437: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 236);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19064); /* jalr target resolved by relocation */

    /* fragment 438: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x1364; }

    /* fragment 439: Arithmetic */
    a0 = v0 < s7;

    /* fragment 440: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 441: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 442: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 443: CallSetup */
    s1 = s7;

i264e_param2string0x1364:
    /* fragment 444: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 240);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19076); /* jalr target resolved by relocation */

    /* fragment 445: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x13b0; }

    /* fragment 446: Arithmetic */
    a0 = v0 < s7;

    /* fragment 447: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 448: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 449: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 450: CallSetup */
    s1 = s7;

i264e_param2string0x13b0:
    /* fragment 451: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 288);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19088); /* jalr target resolved by relocation */

    /* fragment 452: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x13fc; }

    /* fragment 453: Arithmetic */
    a0 = v0 < s7;

    /* fragment 454: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 455: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 456: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 457: CallSetup */
    s1 = s7;

i264e_param2string0x13fc:
    /* fragment 458: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 292);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s3 + 18588), (*(uint32_t *)((char *)(gp) + -32704)) + 19104); /* jalr target resolved by relocation */

    /* fragment 459: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x1448; }

    /* fragment 460: Arithmetic */
    a0 = v0 < s7;

    /* fragment 461: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 462: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 463: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 464: CallSetup */
    s1 = s7;

i264e_param2string0x1448:
    /* fragment 465: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s2 + 19140), (*(uint32_t *)((char *)(gp) + -32704)) + 19120); /* jalr target resolved by relocation */

    /* fragment 466: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x149c; }

    /* fragment 467: Arithmetic */
    a0 = v0 < s7;

    /* fragment 468: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 469: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 470: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 471: CallSetup */
    s1 = s7;

i264e_param2string0x149c:
    /* fragment 472: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s2 + 19140), (*(uint32_t *)((char *)(gp) + -32704)) + 19148); /* jalr target resolved by relocation */

    /* fragment 473: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x14ec; }

    /* fragment 474: Arithmetic */
    a0 = v0 < s7;

    /* fragment 475: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 476: Arithmetic */
    s7 = s7 - v0;
    a0 = s7 < 2;

    /* fragment 477: Branch */
    s8 = s8 + v0;
    if (a0 != 0) { goto i264e_param2string0xb4; }

    /* fragment 478: CallSetup */
    s1 = s7;

i264e_param2string0x14ec:
    /* fragment 479: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, s1, (const char *)(uintptr_t)(s2 + 19140), (*(uint32_t *)((char *)(gp) + -32704)) + 19164); /* jalr target resolved by relocation */

    /* fragment 480: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0xb4; }

    /* fragment 481: Arithmetic */
    a0 = v0 < s7;

    /* fragment 482: Branch */
    v1 = s7 - 1;
    if (a0 == 0) { goto i264e_param2string0xac; }

    /* fragment 483: Arithmetic */
    s8 = s8 + v0;

    /* fragment 484: Branch */
    s7 = s7 - v0;
    goto i264e_param2string0xb4;

i264e_param2string0x1534:
    /* fragment 485: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 64);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s6, 4096, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32704)) + 18528), *(uint32_t *)((char *)(s0) + 60)); /* jalr target resolved by relocation */

    /* fragment 486: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 487: Arithmetic */
    s1 = 4096;
    s1 = s1 - v0;
    v1 = s1 < 2;

    /* fragment 488: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 != 0) { goto i264e_param2string0x15ec; }

    /* fragment 489: CallSetup */
    s2 = s6 + v0;
    local_10 = *(uint32_t *)((char *)(s0) + 680);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s2, s1, (const char *)(uintptr_t)(a2 + 18536), *(uint32_t *)((char *)(s0) + 676)); /* jalr target resolved by relocation */

    /* fragment 490: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 491: Arithmetic */
    s1 = s1 - v0;
    v1 = s1 < 2;

    /* fragment 492: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 != 0) { goto i264e_param2string0x15ec; }

    /* fragment 493: CallSetup */
    s2 = s2 + v0;
    local_10 = *(uint32_t *)((char *)(s0) + 688);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s2, s1, (const char *)(uintptr_t)(a2 + 18548), *(uint32_t *)((char *)(s0) + 684)); /* jalr target resolved by relocation */

    /* fragment 494: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 495: Arithmetic */
    s1 = s1 - v0;
    v1 = s1 < 2;

    /* fragment 496: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 == 0) { goto i264e_param2string0x16d0; }

i264e_param2string0x15ec:
    /* fragment 497: Arithmetic */
    v0 = -1;

    /* fragment 498: Epilogue */
    /* function epilogue: restore registers and return */

i264e_param2string0x15f4:
    /* fragment 499: Epilogue */
    /* function epilogue: restore registers and return */

i264e_param2string0x1620:
    /* fragment 500: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 501: Branch */
    v0 = v0 - 29244;
    goto i264e_param2string0xa88;

i264e_param2string0x162c:
    /* fragment 502: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 503: Branch */
    v0 = v0 - 29244;
    goto i264e_param2string0xa14;

i264e_param2string0x1638:
    /* fragment 504: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 505: Branch */
    v0 = v0 - 29244;
    goto i264e_param2string0xc48;

i264e_param2string0x1644:
    /* fragment 506: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 507: Branch */
    v0 = v0 - 29244;
    goto i264e_param2string0xbd8;

i264e_param2string0x1650:
    /* fragment 508: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 509: Branch */
    v0 = v0 - 29244;
    goto i264e_param2string0xb68;

i264e_param2string0x165c:
    /* fragment 510: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 511: Branch */
    v0 = v0 - 29244;
    goto i264e_param2string0xaf8;

i264e_param2string0x1668:
    /* fragment 512: Epilogue */
    /* function epilogue: restore registers and return */

i264e_param2string0x166c:
    /* fragment 513: Arithmetic */
    v0 = s6;

    /* fragment 514: Epilogue */
    /* function epilogue: restore registers and return */

i264e_param2string0x169c:
    /* fragment 515: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 516: Arithmetic */
    v0 = 0;

    /* fragment 517: Epilogue */
    /* function epilogue: restore registers and return */

i264e_param2string0x16d0:
    /* fragment 518: CallSetup */
    s2 = s2 + v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s2, s1, (const char *)(uintptr_t)(a2 + 18568), 8); /* jalr target resolved by relocation */

    /* fragment 519: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_param2string0x15ec; }

    /* fragment 520: Arithmetic */
    s7 = s1 - v0;
    a0 = s7 < 2;

    /* fragment 521: Branch */
    s8 = s2 + v0;
    if (a0 != 0) { goto i264e_param2string0x15ec; }

    /* fragment 522: Branch */
    s1 = s7;
    goto i264e_param2string0x70;

i264e_param2string0x170c:
    /* fragment 523: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 524: Branch */
    v0 = v0 + 18520;
    goto i264e_param2string0xa88;

i264e_param2string0x1718:
    /* fragment 525: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 526: Branch */
    v0 = v0 + 18520;
    goto i264e_param2string0xaf8;

i264e_param2string0x1724:
    /* fragment 527: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 528: Branch */
    v0 = v0 + 18520;
    goto i264e_param2string0xb68;

i264e_param2string0x1730:
    /* fragment 529: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 530: Branch */
    v0 = v0 + 18520;
    goto i264e_param2string0xc48;

i264e_param2string0x173c:
    /* fragment 531: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 532: Branch */
    v0 = v0 + 18520;
    goto i264e_param2string0xbd8;

i264e_param2string0x1748:
    /* fragment 533: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 534: Branch */
    v0 = v0 + 18520;
    goto i264e_param2string0xa14;

i264e_param2string0x1754:
    /* fragment 535: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 536: Branch */
    v0 = v0 + 18520;
    goto i264e_param2string0x5a0;

    return (int32_t)v0;
}
