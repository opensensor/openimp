
int64_t i264e_decide_slice_type_and_rd(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x19bfe4;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 0);
    local_18 = gp;
    local_28 = s1;
    local_24 = s0;
    local_3c = ra;
    local_38 = s5;
    local_34 = s4;
    local_30 = s3;
    local_2c = s2;
    s1 = a1;

    /* fragment 2: Branch */
    s0 = a0;
    if (v0 < 0) { goto i264e_decide_slice_type_and_rd0x50; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 1008);
    a0 = *(uint32_t *)((char *)v1 + 68);

    /* fragment 4: Branch */
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x124; }

i264e_decide_slice_type_and_rd0x50:
    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = 0;
    s5 = *(uint32_t *)((char *)s0 + 3552);

i264e_decide_slice_type_and_rd0x58:
    /* fragment 6: Arithmetic */
    s4 = -1;
    v0 = 1;

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)s1 + 12) = s4;
    *(uint32_t *)((char *)s1 + 848) = v0;
    s2 = s0 + 3584;

    /* fragment 8: Branch */
    s3 = s0 + 3604;
    if (s5 != 0) { goto i264e_decide_slice_type_and_rd0x72c; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s3, 0, 20); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s2, 0, 20); /* jalr target resolved by relocation */

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3560);
    gp = local_18;
    *(uint32_t *)((char *)s0 + 3604) = 0;
    *(uint32_t *)((char *)s0 + 3608) = s4;
    *(uint32_t *)((char *)s0 + 3612) = 0;
    *(uint32_t *)((char *)s0 + 3584) = 0;
    *(uint32_t *)((char *)s0 + 3588) = s4;

    /* fragment 12: Branch */
    *(uint32_t *)((char *)s0 + 3592) = s4;
    if (v0 != 0) { goto i264e_decide_slice_type_and_rd0x7ec; }

    /* fragment 13: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3548);
    *(uint32_t *)((char *)s0 + 3616) = 0;
    v1 = 0 < v1;

i264e_decide_slice_type_and_rd0xd0:
    /* fragment 14: Branch */
    int _bc_v1_14 = v1 != 0;
    *(uint32_t *)((char *)s0 + 3620) = v1;
    if (_bc_v1_14) { goto i264e_decide_slice_type_and_rd0x3c4; }

    /* fragment 15: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3608);
    v0 = *(uint32_t *)((char *)s0 + 3612);

i264e_decide_slice_type_and_rd0xe0:
    /* fragment 16: Arithmetic */
    a0 = -1;

    /* fragment 17: Branch */
    if (v1 != a0) { goto i264e_decide_slice_type_and_rd0x1cc; }

i264e_decide_slice_type_and_rd0xec:
    /* fragment 18: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 52);

    /* fragment 19: Branch */
    *(uint32_t *)((char *)s1 + 1016) = 0;
    if (v1 == 0) { goto i264e_decide_slice_type_and_rd0x60c; }

    /* fragment 20: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 48);

    /* fragment 21: Branch */
    a0 = v0 << 3;
    if (v1 != 0) { goto i264e_decide_slice_type_and_rd0x610; }

    /* fragment 22: Arithmetic */
    v1 = v0 << 5;
    v1 = v1 - a0;
    v0 = v1 - v0;
    v0 = v0 << 4;
    v0 = v0 + 5112;
    v0 = s0 + v0;

    /* fragment 23: Branch */
    *(uint32_t *)((char *)s1 + 1024) = v0;
    goto i264e_decide_slice_type_and_rd0x228;

i264e_decide_slice_type_and_rd0x124:
    /* fragment 24: MemoryAccess */
    a0 = *(uint8_t *)((char *)v1 + 337);

    /* fragment 25: Branch */
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x2b4; }

    /* fragment 26: MemoryAccess */
    a0 = *(uint8_t *)((char *)v1 + 338);

    /* fragment 27: Branch */
    s5 = v0 + 1;
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x6c4; }

    /* fragment 28: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = s5;
    *(uint32_t *)((char *)a1 + 12) = 0;

i264e_decide_slice_type_and_rd0x144:
    /* fragment 29: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3568);
    v0 = *(uint32_t *)((char *)s0 + 3564);
    a0 = 3;
    v1 = v1 + 1;
    v0 = v1 * v0;

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6dc14:	02a2001a 	div	zero,s5,v0 */

    /* fragment 31: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 32: Branch */
    *(uint32_t *)((char *)s1 + 848) = a0;
    if (v0 == 0) { goto i264e_decide_slice_type_and_rd0x578; }

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6dc28:	02a3001a 	div	zero,s5,v1 */

    /* fragment 34: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 35: Branch */
    v0 = 2;
    if (v1 == 0) { goto i264e_decide_slice_type_and_rd0x658; }

    /* fragment 36: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3612);
    a0 = *(uint32_t *)((char *)s0 + 3572);
    *(uint32_t *)((char *)s0 + 3604) = s5;

    /* fragment 37: Branch */
    *(uint32_t *)((char *)s0 + 3608) = v1;
    if (a0 == v0) { goto i264e_decide_slice_type_and_rd0x710; }

    /* fragment 38: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 3592);
    v0 = 0;
    a1 = 3;

i264e_decide_slice_type_and_rd0x1a0:
    /* fragment 39: Branch */
    if (a0 == v0) { goto i264e_decide_slice_type_and_rd0x420; }

    /* fragment 40: Branch */
    if (v1 == v0) { goto i264e_decide_slice_type_and_rd0x420; }

i264e_decide_slice_type_and_rd0x1b0:
    /* fragment 41: MemoryAccess */
    *(uint32_t *)((char *)s0 + 3612) = v0;

i264e_decide_slice_type_and_rd0x1b4:
    /* fragment 42: Arithmetic */
    a0 = 3;

    /* fragment 43: MemoryAccess */
    *(uint32_t *)((char *)s0 + 3616) = a0;
    *(uint32_t *)((char *)s0 + 3620) = 0;

i264e_decide_slice_type_and_rd0x1c0:
    /* fragment 44: Arithmetic */
    a0 = -1;

    /* fragment 45: Branch */
    if (v1 == a0) { goto i264e_decide_slice_type_and_rd0xec; }

i264e_decide_slice_type_and_rd0x1cc:
    /* fragment 46: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 52);

    /* fragment 47: Branch */
    if (a0 != 0) { goto i264e_decide_slice_type_and_rd0x4d0; }

    /* fragment 48: Branch */
    a3 = v1 << 3;
    if (v1 == v0) { goto i264e_decide_slice_type_and_rd0x86c; }

    /* fragment 49: Arithmetic */
    a1 = v1 << 5;
    a2 = v0 << 3;
    a0 = v0 << 5;
    a0 = a0 - a2;
    a1 = a1 - a3;
    v0 = a0 - v0;
    v1 = a1 - v1;
    v1 = v1 << 4;
    v0 = v0 << 4;
    v1 = v1 + 3632;
    v0 = v0 + 3632;
    v1 = s0 + v1;
    v0 = s0 + v0;

    /* fragment 50: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 48);
    *(uint32_t *)((char *)s1 + 1016) = v1;
    *(uint32_t *)((char *)s1 + 1024) = v0;

i264e_decide_slice_type_and_rd0x220:
    /* fragment 51: Branch */
    if (a0 != 0) { goto i264e_decide_slice_type_and_rd0x550; }

i264e_decide_slice_type_and_rd0x228:
    /* fragment 52: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3616);
    a0 = *(uint32_t *)((char *)s0 + 3408);
    v1 = 1;
    *(uint32_t *)((char *)s1 + 4992) = v0;
    *(uint32_t *)((char *)s1 + 2192) = 0;
    *(uint32_t *)((char *)s1 + 2196) = 0;
    *(uint32_t *)((char *)s1 + 2820) = 0;
    *(uint32_t *)((char *)s1 + 2180) = 0;
    *(uint32_t *)((char *)s1 + 2184) = a0;

    /* fragment 53: Branch */
    *(uint32_t *)((char *)s1 + 2188) = v1;
    if (v0 != 0) { goto i264e_decide_slice_type_and_rd0x464; }

    /* fragment 54: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3620);

    /* fragment 55: Branch */
    if (v0 != 0) { goto i264e_decide_slice_type_and_rd0x630; }

    /* fragment 56: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3560);

    /* fragment 57: Branch */
    s5 = local_38;
    if (v0 != 0) { goto i264e_decide_slice_type_and_rd0x294; }

i264e_decide_slice_type_and_rd0x26c:
    /* fragment 58: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 48);

    /* fragment 59: Branch */
    v1 = 1;
    if (v0 == 0) { goto i264e_decide_slice_type_and_rd0x28c; }

    /* fragment 60: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 61: Branch */
    if (v0 != v1) { goto i264e_decide_slice_type_and_rd0x290; }

    /* fragment 62: MemoryAccess */
    *(uint32_t *)((char *)s1 + 2180) = v0;
    *(uint32_t *)((char *)s1 + 2184) = v0;

i264e_decide_slice_type_and_rd0x28c:
    /* fragment 63: Epilogue */
    /* function epilogue: restore registers and return */

i264e_decide_slice_type_and_rd0x290:
    /* fragment 64: Epilogue */
    /* function epilogue: restore registers and return */

i264e_decide_slice_type_and_rd0x294:
    /* fragment 65: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 66: Arithmetic */
    v0 = 0;

    /* fragment 67: Epilogue */
    /* function epilogue: restore registers and return */

i264e_decide_slice_type_and_rd0x2b4:
    /* fragment 68: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3560);

    /* fragment 69: Branch */
    int _bc_v1_69 = v1 != 0;
    v1 = v1 - 5;
    if (_bc_v1_69) { goto i264e_decide_slice_type_and_rd0x34c; }

i264e_decide_slice_type_and_rd0x2c0:
    /* fragment 70: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3544);

    /* fragment 71: Branch */
    if (v1 <= 0) { goto i264e_decide_slice_type_and_rd0x358; }

    /* fragment 72: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 4);
    a0 = a0 - 2;
    a0 = a0 < 6;

    /* fragment 73: Branch */
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x798; }

    /* fragment 74: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    s5 = *(uint32_t *)((char *)s0 + 44);
    a0 = *(uint32_t *)((char *)a0 + 0);
    a0 = a0 + 1;

    /* fragment 75: Unknown */
    /* unmatched fragment 75 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6ddac:	0095001a 	div	zero,a0,s5 */

    /* fragment 76: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 77: Branch */
    if (a0 != 0) { goto i264e_decide_slice_type_and_rd0x434; }

    /* fragment 78: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 220);

    /* fragment 79: Branch */
    int _bc_a0_79 = a0 == 0;
    a0 = 5;
    if (_bc_a0_79) { goto i264e_decide_slice_type_and_rd0x434; }

    /* fragment 80: MemoryAccess */
    a1 = *(uint8_t *)((char *)s0 + 2940);

    /* fragment 81: Branch */
    if (a1 != a0) { goto i264e_decide_slice_type_and_rd0x434; }

    /* fragment 82: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 5440);
    a1 = *(uint32_t *)((char *)a0 + 44);
    a0 = v0 < a1;

    /* fragment 83: Branch */
    a2 = -1;
    if (a0 != 0) { goto i264e_decide_slice_type_and_rd0x854; }

    /* fragment 84: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 12);

    /* fragment 85: Branch */
    a1 = a0 < a1;
    if (a0 == a2) { goto i264e_decide_slice_type_and_rd0x50; }

    /* fragment 86: Branch */
    v1 = v1 * s5;
    if (a1 == 0) { goto i264e_decide_slice_type_and_rd0x50; }

    /* fragment 87: Branch */
    v1 = a0 < v1;
    goto i264e_decide_slice_type_and_rd0x44c;

i264e_decide_slice_type_and_rd0x34c:
    /* fragment 88: Arithmetic */
    v1 = v1 < 2;

    /* fragment 89: Branch */
    if (v1 != 0) { goto i264e_decide_slice_type_and_rd0x2c0; }

i264e_decide_slice_type_and_rd0x358:
    /* fragment 90: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 12);
    a0 = -1;

    /* fragment 91: Branch */
    if (v1 == a0) { goto i264e_decide_slice_type_and_rd0x828; }

    /* fragment 92: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 44);
    a0 = v1 < a0;

    /* fragment 93: Branch */
    s5 = v0 + 1;
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x50; }

    /* fragment 94: Arithmetic */
    v1 = v1 + 1;

    /* fragment 95: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = s5;

    /* fragment 96: Branch */
    *(uint32_t *)((char *)s1 + 12) = v1;
    goto i264e_decide_slice_type_and_rd0x144;

i264e_decide_slice_type_and_rd0x388:
    /* fragment 97: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3600);

    /* fragment 98: Branch */
    if (v0 != 0) { goto i264e_decide_slice_type_and_rd0x7dc; }

    /* fragment 99: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3612);
    v0 = v0 < 1;
    *(uint32_t *)((char *)s0 + 3612) = v0;

i264e_decide_slice_type_and_rd0x3a0:
    /* fragment 100: Branch */
    v0 = 2;
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x790; }

    /* fragment 101: Arithmetic */
    v0 = 5;

    /* fragment 102: Branch */
    int _bc_a0_102 = a0 == v0;
    a0 = 2;
    if (_bc_a0_102) { goto i264e_decide_slice_type_and_rd0x84c; }

i264e_decide_slice_type_and_rd0x3b4:
    /* fragment 103: Arithmetic */
    v0 = 0 < s5;

    /* fragment 104: MemoryAccess */
    *(uint32_t *)((char *)s0 + 3616) = v0;
    v0 = 1;
    *(uint32_t *)((char *)s0 + 3620) = v0;

i264e_decide_slice_type_and_rd0x3c4:
    /* fragment 105: Unknown */
    /* unmatched fragment 105 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6de80:	8a660003 	lwl	a2,3(s3) */

i264e_decide_slice_type_and_rd0x3c8:
    /* fragment 106: Unknown */
    /* unmatched fragment 106 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6de84:	8a650007 	lwl	a1,7(s3) */

    /* fragment 107: Unknown */
    /* unmatched fragment 107 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6de88:	8a64000b 	lwl	a0,11(s3) */

    /* fragment 108: Unknown */
    /* unmatched fragment 108 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6de8c:	8a63000f 	lwl	v1,15(s3) */

    /* fragment 109: Unknown */
    /* unmatched fragment 109 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6de90:	8a620013 	lwl	v0,19(s3) */

    /* fragment 110: Unknown */
    /* unmatched fragment 110 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6de94:	9a660000 	lwr	a2,0(s3) */

    /* fragment 111: Unknown */
    /* unmatched fragment 111 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6de98:	9a650004 	lwr	a1,4(s3) */

    /* fragment 112: Unknown */
    /* unmatched fragment 112 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6de9c:	9a63000c 	lwr	v1,12(s3) */

    /* fragment 113: Unknown */
    /* unmatched fragment 113 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6dea0:	9a620010 	lwr	v0,16(s3) */

    /* fragment 114: Unknown */
    /* unmatched fragment 114 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6dea4:	9a640008 	lwr	a0,8(s3) */

    /* fragment 115: Unknown */
    /* unmatched fragment 115 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6dea8:	aa460003 	swl	a2,3(s2) */

    /* fragment 116: Unknown */
    /* unmatched fragment 116 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6deac:	ba460000 	swr	a2,0(s2) */

    /* fragment 117: Unknown */
    /* unmatched fragment 117 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6deb0:	aa450007 	swl	a1,7(s2) */

    /* fragment 118: Unknown */
    /* unmatched fragment 118 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6deb4:	ba450004 	swr	a1,4(s2) */

    /* fragment 119: Unknown */
    /* unmatched fragment 119 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6deb8:	aa44000b 	swl	a0,11(s2) */

    /* fragment 120: Unknown */
    /* unmatched fragment 120 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6debc:	ba440008 	swr	a0,8(s2) */

    /* fragment 121: Unknown */
    /* unmatched fragment 121 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6dec0:	aa43000f 	swl	v1,15(s2) */

    /* fragment 122: Unknown */
    /* unmatched fragment 122 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6dec4:	ba43000c 	swr	v1,12(s2) */

    /* fragment 123: Unknown */
    /* unmatched fragment 123 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6dec8:	aa420013 	swl	v0,19(s2) */

    /* fragment 124: Unknown */
    /* unmatched fragment 124 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6decc:	ba420010 	swr	v0,16(s2) */

    /* fragment 125: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3608);

    /* fragment 126: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 3612);
    goto i264e_decide_slice_type_and_rd0xe0;

i264e_decide_slice_type_and_rd0x420:
    /* fragment 127: Arithmetic */
    v0 = v0 + 1;

    /* fragment 128: Branch */
    if (v0 != a1) { goto i264e_decide_slice_type_and_rd0x1a0; }

    /* fragment 129: Branch */
    v0 = -1;
    goto i264e_decide_slice_type_and_rd0x1b0;

i264e_decide_slice_type_and_rd0x434:
    /* fragment 130: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 12);

i264e_decide_slice_type_and_rd0x438:
    /* fragment 131: Arithmetic */
    a1 = -1;

i264e_decide_slice_type_and_rd0x43c:
    /* fragment 132: Branch */
    if (a0 == a1) { goto i264e_decide_slice_type_and_rd0x804; }

    /* fragment 133: Arithmetic */
    v1 = v1 * s5;
    v1 = a0 < v1;

i264e_decide_slice_type_and_rd0x44c:
    /* fragment 134: Branch */
    s5 = v0 + 1;
    if (v1 == 0) { goto i264e_decide_slice_type_and_rd0x50; }

    /* fragment 135: Arithmetic */
    a0 = a0 + 1;

    /* fragment 136: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = s5;

    /* fragment 137: Branch */
    *(uint32_t *)((char *)s1 + 12) = a0;
    goto i264e_decide_slice_type_and_rd0x144;

i264e_decide_slice_type_and_rd0x464:
    /* fragment 138: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 3560);

    /* fragment 139: Branch */
    v0 = v0 - 1;
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x26c; }

    /* fragment 140: Arithmetic */
    v0 = v0 < 2;

    /* fragment 141: Branch */
    if (v0 == 0) { goto i264e_decide_slice_type_and_rd0x290; }

    /* fragment 142: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 3620);
    v0 = 2;
    *(uint32_t *)((char *)s1 + 2192) = v1;
    *(uint32_t *)((char *)s1 + 2200) = v0;

    /* fragment 143: Branch */
    *(uint32_t *)((char *)s1 + 2204) = 0;
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x28c; }

    /* fragment 144: MemoryAccess */
    *(uint32_t *)((char *)s1 + 2820) = v0;
    v0 = 6;
    *(uint32_t *)((char *)s1 + 2824) = v1;
    *(uint32_t *)((char *)s1 + 2828) = 0;
    *(uint32_t *)((char *)s1 + 2836) = v0;

    /* fragment 145: Branch */
    *(uint32_t *)((char *)s1 + 2840) = 0;
    goto i264e_decide_slice_type_and_rd0x28c;

i264e_decide_slice_type_and_rd0x4b0:
    /* fragment 146: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 52);
    *(uint32_t *)((char *)s0 + 3604) = s5;
    *(uint32_t *)((char *)s0 + 3608) = 0;
    *(uint32_t *)((char *)s0 + 3612) = 0;
    *(uint32_t *)((char *)s0 + 3616) = a0;

    /* fragment 147: Branch */
    *(uint32_t *)((char *)s0 + 3620) = 0;
    if (v1 == 0) { goto i264e_decide_slice_type_and_rd0x86c; }

    /* fragment 148: Arithmetic */
    v1 = 0;

i264e_decide_slice_type_and_rd0x4d0:
    /* fragment 149: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 48);

    /* fragment 150: Branch */
    a1 = 1;
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x4e8; }

    /* fragment 151: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 152: Branch */
    a3 = v1 << 3;
    if (a2 == a1) { goto i264e_decide_slice_type_and_rd0x514; }

i264e_decide_slice_type_and_rd0x4e8:
    /* fragment 153: Branch */
    a1 = v0 << 3;
    if (v0 != v1) { goto i264e_decide_slice_type_and_rd0x8a0; }

    /* fragment 154: Arithmetic */
    v1 = v0 << 5;
    v1 = v1 - a1;
    v0 = v1 - v0;
    v0 = v0 << 4;
    v0 = v0 + 5112;
    v0 = s0 + v0;

    /* fragment 155: MemoryAccess */
    *(uint32_t *)((char *)s1 + 1016) = v0;

    /* fragment 156: Branch */
    *(uint32_t *)((char *)s1 + 1024) = v0;
    goto i264e_decide_slice_type_and_rd0x220;

i264e_decide_slice_type_and_rd0x514:
    /* fragment 157: Arithmetic */
    a1 = v1 << 5;
    a2 = v0 << 3;
    a0 = v0 << 5;
    a1 = a1 - a3;
    a0 = a0 - a2;
    v1 = a1 - v1;
    v0 = a0 - v0;
    v1 = v1 << 4;
    v0 = v0 << 4;
    v1 = v1 + 3632;
    v0 = v0 + 5112;
    v1 = s0 + v1;
    v0 = s0 + v0;

    /* fragment 158: MemoryAccess */
    *(uint32_t *)((char *)s1 + 1016) = v1;
    *(uint32_t *)((char *)s1 + 1024) = v0;

i264e_decide_slice_type_and_rd0x550:
    /* fragment 159: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 3592);
    v0 = a0 << 3;
    v1 = a0 << 5;
    v0 = v1 - v0;
    v0 = v0 - a0;
    v0 = v0 << 4;
    v0 = v0 + 3632;
    v0 = s0 + v0;

    /* fragment 160: Branch */
    *(uint32_t *)((char *)s1 + 1020) = v0;
    goto i264e_decide_slice_type_and_rd0x228;

i264e_decide_slice_type_and_rd0x578:
    /* fragment 161: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3552);

    /* fragment 162: Branch */
    a0 = 2;
    if (v1 != 0) { goto i264e_decide_slice_type_and_rd0x4b0; }

    /* fragment 163: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3548);
    s2 = s0 + 3584;
    s3 = s0 + 3604;

    /* fragment 164: Branch */
    *(uint32_t *)((char *)s0 + 3604) = s5;
    if (v0 == 0) { goto i264e_decide_slice_type_and_rd0x708; }

    /* fragment 165: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 3560);

    /* fragment 166: Branch */
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x5ec; }

i264e_decide_slice_type_and_rd0x5a4:
    /* fragment 167: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3600);

    /* fragment 168: Branch */
    if (v0 == 0) { goto i264e_decide_slice_type_and_rd0x5ec; }

    /* fragment 169: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3592);

i264e_decide_slice_type_and_rd0x5b4:
    /* fragment 170: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 3572);
    *(uint32_t *)((char *)s0 + 3608) = v0;
    v0 = 2;

    /* fragment 171: Branch */
    int _bc_a1_171 = a1 == v0;
    v0 = 0;
    if (_bc_a1_171) { goto i264e_decide_slice_type_and_rd0x388; }

    /* fragment 172: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 3592);
    a2 = *(uint32_t *)((char *)s0 + 3612);
    a3 = 3;

i264e_decide_slice_type_and_rd0x5d4:
    /* fragment 173: Branch */
    if (a1 == v0) { goto i264e_decide_slice_type_and_rd0x5f4; }

    /* fragment 174: Branch */
    if (a2 == v0) { goto i264e_decide_slice_type_and_rd0x5f4; }

    /* fragment 175: Branch */
    *(uint32_t *)((char *)s0 + 3612) = v0;
    goto i264e_decide_slice_type_and_rd0x3a0;

i264e_decide_slice_type_and_rd0x5ec:
    /* fragment 176: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 3612);
    goto i264e_decide_slice_type_and_rd0x5b4;

i264e_decide_slice_type_and_rd0x5f4:
    /* fragment 177: Arithmetic */
    v0 = v0 + 1;

    /* fragment 178: Branch */
    if (v0 != a3) { goto i264e_decide_slice_type_and_rd0x5d4; }

    /* fragment 179: Arithmetic */
    v0 = -1;

    /* fragment 180: Branch */
    *(uint32_t *)((char *)s0 + 3612) = v0;
    goto i264e_decide_slice_type_and_rd0x3a0;

i264e_decide_slice_type_and_rd0x60c:
    /* fragment 181: Arithmetic */
    a0 = v0 << 3;

i264e_decide_slice_type_and_rd0x610:
    /* fragment 182: Arithmetic */
    v1 = v0 << 5;
    v1 = v1 - a0;
    v0 = v1 - v0;
    v0 = v0 << 4;
    v0 = v0 + 3632;
    v0 = s0 + v0;

    /* fragment 183: Branch */
    *(uint32_t *)((char *)s1 + 1024) = v0;
    goto i264e_decide_slice_type_and_rd0x228;

i264e_decide_slice_type_and_rd0x630:
    /* fragment 184: MemoryAccess */
    *(uint32_t *)((char *)s1 + 2820) = v1;
    s5 = local_38;
    s4 = local_34;
    s3 = local_30;
    s2 = local_2c;
    s1 = local_28;
    s0 = local_24;
    v0 = 0;

    /* fragment 185: Epilogue */
    /* function epilogue: restore registers and return */

i264e_decide_slice_type_and_rd0x658:
    /* fragment 186: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3616);
    v0 = v0 < 3;

    /* fragment 187: Branch */
    *(uint32_t *)((char *)s0 + 3604) = s5;
    if (v0 == 0) { goto i264e_decide_slice_type_and_rd0x6fc; }

    /* fragment 188: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3612);
    *(uint32_t *)((char *)s0 + 3608) = v1;

i264e_decide_slice_type_and_rd0x670:
    /* fragment 189: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 3572);
    v0 = 2;

    /* fragment 190: Branch */
    int _bc_a0_190 = a0 == v0;
    v0 = 0;
    if (_bc_a0_190) { goto i264e_decide_slice_type_and_rd0x7a4; }

    /* fragment 191: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 3592);
    a1 = *(uint32_t *)((char *)s0 + 3612);
    a2 = 3;

i264e_decide_slice_type_and_rd0x68c:
    /* fragment 192: Branch */
    if (a0 == v0) { goto i264e_decide_slice_type_and_rd0x6b0; }

    /* fragment 193: Branch */
    if (a1 == v0) { goto i264e_decide_slice_type_and_rd0x6b0; }

i264e_decide_slice_type_and_rd0x69c:
    /* fragment 194: MemoryAccess */
    *(uint32_t *)((char *)s0 + 3612) = v0;

i264e_decide_slice_type_and_rd0x6a0:
    /* fragment 195: Arithmetic */
    a0 = 2;

    /* fragment 196: MemoryAccess */
    *(uint32_t *)((char *)s0 + 3616) = a0;

    /* fragment 197: Branch */
    *(uint32_t *)((char *)s0 + 3620) = 0;
    goto i264e_decide_slice_type_and_rd0x1c0;

i264e_decide_slice_type_and_rd0x6b0:
    /* fragment 198: Arithmetic */
    v0 = v0 + 1;

    /* fragment 199: Branch */
    if (v0 != a2) { goto i264e_decide_slice_type_and_rd0x68c; }

    /* fragment 200: Branch */
    v0 = -1;
    goto i264e_decide_slice_type_and_rd0x69c;

i264e_decide_slice_type_and_rd0x6c4:
    /* fragment 201: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 339);

    /* fragment 202: Branch */
    if (v1 == 0) { goto i264e_decide_slice_type_and_rd0x2b4; }

    /* fragment 203: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 44);
    a1 = *(uint32_t *)((char *)s0 + 3544);
    a0 = *(uint32_t *)((char *)s1 + 12);
    v0 = v1 * a1;
    v0 = v0 < a0;

    /* fragment 204: Branch */
    *(uint32_t *)((char *)s1 + 0) = s5;
    if (v0 != 0) { goto i264e_decide_slice_type_and_rd0x7c0; }

    /* fragment 205: Branch */
    int _bc_a0_205 = a0 < 0;
    a0 = a0 + 1;
    if (_bc_a0_205) { goto i264e_decide_slice_type_and_rd0x144; }

    /* fragment 206: Branch */
    *(uint32_t *)((char *)s1 + 12) = a0;
    goto i264e_decide_slice_type_and_rd0x144;

i264e_decide_slice_type_and_rd0x6fc:
    /* fragment 207: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3592);

    /* fragment 208: Branch */
    *(uint32_t *)((char *)s0 + 3608) = v1;
    goto i264e_decide_slice_type_and_rd0x670;

i264e_decide_slice_type_and_rd0x708:
    /* fragment 209: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 3560);
    goto i264e_decide_slice_type_and_rd0x5a4;

i264e_decide_slice_type_and_rd0x710:
    /* fragment 210: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 3600);

    /* fragment 211: Branch */
    v0 = v1;
    if (a0 == 0) { goto i264e_decide_slice_type_and_rd0x720; }

    /* fragment 212: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3592);

i264e_decide_slice_type_and_rd0x720:
    /* fragment 213: Arithmetic */
    v0 = v0 < 1;

    /* fragment 214: Branch */
    *(uint32_t *)((char *)s0 + 3612) = v0;
    goto i264e_decide_slice_type_and_rd0x1b4;

i264e_decide_slice_type_and_rd0x72c:
    /* fragment 215: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s3, 0, 20); /* jalr target resolved by relocation */

    /* fragment 216: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s2, 0, 20); /* jalr target resolved by relocation */

    /* fragment 217: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3548);
    gp = local_18;
    *(uint32_t *)((char *)s0 + 3604) = 0;
    v1 = 0 < v0;
    *(uint32_t *)((char *)s0 + 3608) = s4;
    *(uint32_t *)((char *)s0 + 3612) = 0;
    *(uint32_t *)((char *)s0 + 3584) = 0;
    *(uint32_t *)((char *)s0 + 3588) = s4;
    *(uint32_t *)((char *)s0 + 3592) = s4;
    *(uint32_t *)((char *)s0 + 3616) = 0;

    /* fragment 218: Branch */
    *(uint32_t *)((char *)s0 + 3620) = v1;
    if (v0 == 0) { goto i264e_decide_slice_type_and_rd0xec; }

    /* fragment 219: Branch */
    goto i264e_decide_slice_type_and_rd0x3c8;

i264e_decide_slice_type_and_rd0x790:
    /* fragment 220: Branch */
    *(uint32_t *)((char *)s0 + 3616) = v0;
    goto i264e_decide_slice_type_and_rd0xd0;

i264e_decide_slice_type_and_rd0x798:
    /* fragment 221: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 12);

    /* fragment 222: Branch */
    s5 = *(uint32_t *)((char *)(s0) + 44);
    goto i264e_decide_slice_type_and_rd0x438;

i264e_decide_slice_type_and_rd0x7a4:
    /* fragment 223: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3600);

    /* fragment 224: Branch */
    if (v0 == 0) { goto i264e_decide_slice_type_and_rd0x7cc; }

    /* fragment 225: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3592);
    v0 = v0 < 1;

    /* fragment 226: Branch */
    *(uint32_t *)((char *)s0 + 3612) = v0;
    goto i264e_decide_slice_type_and_rd0x6a0;

i264e_decide_slice_type_and_rd0x7c0:
    /* fragment 227: Arithmetic */
    v0 = -1;

    /* fragment 228: Branch */
    *(uint32_t *)((char *)s1 + 12) = v0;
    goto i264e_decide_slice_type_and_rd0x144;

i264e_decide_slice_type_and_rd0x7cc:
    /* fragment 229: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3612);
    v0 = v0 < 1;

    /* fragment 230: Branch */
    *(uint32_t *)((char *)s0 + 3612) = v0;
    goto i264e_decide_slice_type_and_rd0x6a0;

i264e_decide_slice_type_and_rd0x7dc:
    /* fragment 231: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3592);
    v0 = v0 < 1;

    /* fragment 232: Branch */
    *(uint32_t *)((char *)s0 + 3612) = v0;
    goto i264e_decide_slice_type_and_rd0x3a0;

i264e_decide_slice_type_and_rd0x7ec:
    /* fragment 233: Arithmetic */
    a1 = 5;
    v1 = 1;

    /* fragment 234: Branch */
    a0 = 0;
    if (v0 != a1) { goto i264e_decide_slice_type_and_rd0x3b4; }

    /* fragment 235: Branch */
    *(uint32_t *)((char *)s0 + 3616) = a0;
    goto i264e_decide_slice_type_and_rd0xd0;

i264e_decide_slice_type_and_rd0x804:
    /* fragment 236: Arithmetic */
    v1 = v1 * s5;
    v0 = v0 + 1;

    /* fragment 237: Unknown */
    /* unmatched fragment 237 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6e2c8:	0043001a 	div	zero,v0,v1 */

    /* fragment 238: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 239: Branch */
    int _bc_s5_239 = s5 != 0;
    *(uint32_t *)((char *)s1 + 0) = s5;
    if (_bc_s5_239) { goto i264e_decide_slice_type_and_rd0x144; }

    /* fragment 240: Branch */
    s5 = *(uint32_t *)((char *)(s0) + 3552);
    goto i264e_decide_slice_type_and_rd0x58;

i264e_decide_slice_type_and_rd0x828:
    /* fragment 241: MemoryAccess */
    s5 = *(uint32_t *)((char *)s0 + 44);
    v0 = v0 + 1;

    /* fragment 242: Unknown */
    /* unmatched fragment 242 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6e2ec:	0055001a 	div	zero,v0,s5 */

    /* fragment 243: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 244: Branch */
    int _bc_s5_244 = s5 != 0;
    *(uint32_t *)((char *)s1 + 0) = s5;
    if (_bc_s5_244) { goto i264e_decide_slice_type_and_rd0x144; }

    /* fragment 245: Branch */
    s5 = *(uint32_t *)((char *)(s0) + 3552);
    goto i264e_decide_slice_type_and_rd0x58;

i264e_decide_slice_type_and_rd0x84c:
    /* fragment 246: Branch */
    *(uint32_t *)((char *)s0 + 3616) = a0;
    goto i264e_decide_slice_type_and_rd0xd0;

i264e_decide_slice_type_and_rd0x854:
    /* fragment 247: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 12);
    a1 = a0 < a1;

    /* fragment 248: Branch */
    int _bc_a1_248 = a1 == 0;
    a1 = -1;
    if (_bc_a1_248) { goto i264e_decide_slice_type_and_rd0x50; }

    /* fragment 249: Branch */
    goto i264e_decide_slice_type_and_rd0x43c;

i264e_decide_slice_type_and_rd0x86c:
    /* fragment 250: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -27452);
    a3 = *(uint32_t *)((char *)s1 + 0);
    a2 = a2 + 20448;
    local_14 = v1;
    local_10 = v1;

i264e_decide_slice_type_and_rd0x884:
    /* fragment 251: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0); /* jalr target resolved by relocation */

    /* fragment 252: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

i264e_decide_slice_type_and_rd0x8a0:
    /* fragment 253: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32704);
    a3 = *(uint32_t *)((char *)s1 + 0);
    t9 = *(uint32_t *)((char *)gp + -27452);
    local_14 = v0;
    local_10 = v1;

    /* fragment 254: Branch */
    a2 = a2 + 20368;
    goto i264e_decide_slice_type_and_rd0x884;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
