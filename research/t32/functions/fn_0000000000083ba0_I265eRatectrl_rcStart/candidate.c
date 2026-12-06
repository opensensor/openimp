
int64_t I265eRatectrl_rcStart(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x185f00;

    /* fragment 1: StackAccess */
    local_1c = s1;
    s1 = *(uint32_t *)((char *)a1 + 40);
    local_10 = gp;
    local_20 = s2;
    v0 = *(uint8_t *)((char *)s1 + 8920);
    local_18 = s0;
    local_24 = ra;
    s0 = a0;

    /* fragment 2: Branch */
    s2 = *(uint32_t *)((char *)(s1) + 0);
    if (v0 != 0) { goto I265eRatectrl_rcStart0x44; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 8921);

    /* fragment 4: Branch */
    if (v0 == 0) { goto I265eRatectrl_rcStart0x3e8; }

I265eRatectrl_rcStart0x44:
    /* fragment 5: MemoryAccess */
    *(uint8_t *)((char *)s2 + 833) = 0;

I265eRatectrl_rcStart0x48:
    /* fragment 6: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8892);
    v0 = *(uint32_t *)((char *)s1 + 1912);
    *(uint8_t *)((char *)s0 + 170) = v1;
    a0 = *(uint8_t *)((char *)s1 + 8920);
    v1 = *(uint32_t *)((char *)s1 + 9080);
    t5 = *(uint32_t *)((char *)s1 + 9084);
    t4 = *(uint32_t *)((char *)s1 + 9088);
    t3 = *(uint32_t *)((char *)s1 + 9092);
    t2 = *(uint32_t *)((char *)s1 + 9096);
    t1 = *(uint32_t *)((char *)s1 + 9100);
    t0 = *(uint32_t *)((char *)s1 + 9104);
    *(uint8_t *)((char *)s0 + 949) = a0;
    a0 = *(uint8_t *)((char *)s1 + 8921);
    v0 = v0 ^ 2;
    v0 = v0 < 1;
    *(uint8_t *)((char *)s0 + 950) = a0;
    a1 = *(uint8_t *)((char *)s1 + 8922);
    *(uint32_t *)((char *)s0 + 160) = v0;
    *(uint32_t *)((char *)s0 + 836) = v1;
    *(uint8_t *)((char *)s0 + 956) = a1;
    a3 = *(uint32_t *)((char *)s1 + 8924);
    a2 = *(uint32_t *)((char *)s1 + 8928);
    v1 = *(uint32_t *)((char *)s1 + 8932);
    v0 = *(uint32_t *)((char *)s2 + 732);
    *(uint32_t *)((char *)s0 + 840) = t5;
    *(uint32_t *)((char *)s0 + 844) = t4;
    *(uint32_t *)((char *)s0 + 848) = t3;
    *(uint32_t *)((char *)s0 + 852) = t2;
    *(uint32_t *)((char *)s0 + 856) = t1;
    *(uint32_t *)((char *)s0 + 860) = t0;

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)s0 + 952) = a3;
    *(uint32_t *)((char *)s0 + 960) = a2;

    /* fragment 8: Branch */
    *(uint32_t *)((char *)s0 + 964) = v1;
    if (v0 != 0) { goto I265eRatectrl_rcStart0x370; }

    /* fragment 9: Arithmetic */
    v0 = 12;

    /* fragment 10: MemoryAccess */
    *(uint8_t *)((char *)s0 + 945) = v0;
    v0 = 4;
    *(uint8_t *)((char *)s0 + 946) = v0;
    *(uint8_t *)((char *)s0 + 947) = 0;
    *(uint8_t *)((char *)s0 + 948) = 0;
    v1 = *(uint32_t *)((char *)s2 + 728);
    v0 = *(uint8_t *)((char *)s2 + 724);

    /* fragment 11: Branch */
    *(uint32_t *)((char *)s0 + 940) = v1;
    if (v0 == 0) { goto I265eRatectrl_rcStart0x3a4; }

I265eRatectrl_rcStart0xf8:
    /* fragment 12: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 778);

    /* fragment 13: Branch */
    int _bc_v0_13 = v0 == 0;
    v0 = 0 < v1;
    if (_bc_v0_13) { goto I265eRatectrl_rcStart0x3e0; }

    /* fragment 14: Arithmetic */
    v0 = 1;

    /* fragment 15: MemoryAccess */
    *(uint8_t *)((char *)s0 + 944) = v0;
    v0 = *(uint8_t *)((char *)s1 + 8941);

    /* fragment 16: Branch */
    a2 = 1;
    if (v0 == 0) { goto I265eRatectrl_rcStart0x3bc; }

I265eRatectrl_rcStart0x118:
    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 172);

I265eRatectrl_rcStart0x11c:
    /* fragment 18: MemoryAccess */
    a0 = *(uint8_t *)((char *)s0 + 1004);
    a1 = 1;
    *(uint8_t *)((char *)s0 + 116) = v0;
    v0 = *(uint32_t *)((char *)s2 + 180);
    *(uint8_t *)((char *)s0 + 117) = v0;
    v1 = *(uint32_t *)((char *)s2 + 220);
    v0 = *(uint32_t *)((char *)s2 + 224);
    v1 = v1 << 10;
    v0 = v0 << 10;
    *(uint32_t *)((char *)s0 + 1060) = v1;

    /* fragment 19: Branch */
    *(uint32_t *)((char *)s0 + 1064) = v0;
    if (a0 == a1) { goto I265eRatectrl_rcStart0x3fc; }

    /* fragment 20: Arithmetic */
    v0 = 2;

    /* fragment 21: Branch */
    if (a0 == v0) { goto I265eRatectrl_rcStart0x450; }

    /* fragment 22: Arithmetic */
    v0 = a0 - 3;
    v0 = v0 & 253;

    /* fragment 23: Branch */
    int _bc_v0_23 = v0 == 0;
    v0 = 4;
    if (_bc_v0_23) { goto I265eRatectrl_rcStart0x418; }

    /* fragment 24: Branch */
    v1 = s2 + 764;
    if (a0 != v0) { goto I265eRatectrl_rcStart0x18c; }

    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 96);
    *(uint32_t *)((char *)s0 + 1016) = v0;
    v0 = *(uint32_t *)((char *)s2 + 176);
    *(uint8_t *)((char *)s0 + 1042) = v0;
    v0 = *(uint32_t *)((char *)s2 + 184);
    *(uint8_t *)((char *)s0 + 1043) = v0;

I265eRatectrl_rcStart0x188:
    /* fragment 26: Arithmetic */
    v1 = s2 + 764;

I265eRatectrl_rcStart0x18c:
    /* fragment 27: Arithmetic */
    v0 = s0 + 864;
    t0 = s2 + 828;

I265eRatectrl_rcStart0x194:
    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d34:	88670003 	lwl	a3,3(v1) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d38:	88660007 	lwl	a2,7(v1) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d3c:	8865000b 	lwl	a1,11(v1) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d40:	8864000f 	lwl	a0,15(v1) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d44:	98670000 	lwr	a3,0(v1) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d48:	98660004 	lwr	a2,4(v1) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d4c:	9864000c 	lwr	a0,12(v1) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d50:	98650008 	lwr	a1,8(v1) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d54:	a8470003 	swl	a3,3(v0) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d58:	b8470000 	swr	a3,0(v0) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d5c:	a8460007 	swl	a2,7(v0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d60:	b8460004 	swr	a2,4(v0) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d64:	a845000b 	swl	a1,11(v0) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d68:	b8450008 	swr	a1,8(v0) */

    /* fragment 42: Arithmetic */
    v1 = v1 + 16;

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d70:	a844000f 	swl	a0,15(v0) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d74:	b844000c 	swr	a0,12(v0) */

    /* fragment 45: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto I265eRatectrl_rcStart0x194; }

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d80:	88660003 	lwl	a2,3(v1) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d84:	88650007 	lwl	a1,7(v1) */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d88:	8864000b 	lwl	a0,11(v1) */

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d8c:	98660000 	lwr	a2,0(v1) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d90:	98650004 	lwr	a1,4(v1) */

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d94:	98640008 	lwr	a0,8(v1) */

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d98:	a8460003 	swl	a2,3(v0) */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83d9c:	b8460000 	swr	a2,0(v0) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83da0:	a8450007 	swl	a1,7(v0) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83da4:	b8450004 	swr	a1,4(v0) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83da8:	a844000b 	swl	a0,11(v0) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dac:	b8440008 	swr	a0,8(v0) */

    /* fragment 58: Arithmetic */
    v1 = s0 + 680;
    v0 = s2 + 272;
    t0 = s2 + 416;

I265eRatectrl_rcStart0x21c:
    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dbc:	88470003 	lwl	a3,3(v0) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dc0:	88460007 	lwl	a2,7(v0) */

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dc4:	8845000b 	lwl	a1,11(v0) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dc8:	8844000f 	lwl	a0,15(v0) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dcc:	98470000 	lwr	a3,0(v0) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dd0:	98460004 	lwr	a2,4(v0) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dd4:	9844000c 	lwr	a0,12(v0) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dd8:	98450008 	lwr	a1,8(v0) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83ddc:	a8670003 	swl	a3,3(v1) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83de0:	b8670000 	swr	a3,0(v1) */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83de4:	a8660007 	swl	a2,7(v1) */

    /* fragment 70: Unknown */
    /* unmatched fragment 70 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83de8:	b8660004 	swr	a2,4(v1) */

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dec:	a865000b 	swl	a1,11(v1) */

    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83df0:	b8650008 	swr	a1,8(v1) */

    /* fragment 73: Arithmetic */
    v0 = v0 + 16;

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83df8:	a864000f 	swl	a0,15(v1) */

    /* fragment 75: Unknown */
    /* unmatched fragment 75 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83dfc:	b864000c 	swr	a0,12(v1) */

    /* fragment 76: Branch */
    v1 = v1 + 16;
    if (v0 != t0) { goto I265eRatectrl_rcStart0x21c; }

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e08:	88460003 	lwl	a2,3(v0) */

    /* fragment 78: Unknown */
    /* unmatched fragment 78 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e0c:	88450007 	lwl	a1,7(v0) */

    /* fragment 79: Unknown */
    /* unmatched fragment 79 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e10:	8844000b 	lwl	a0,11(v0) */

    /* fragment 80: Unknown */
    /* unmatched fragment 80 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e14:	98460000 	lwr	a2,0(v0) */

    /* fragment 81: Unknown */
    /* unmatched fragment 81 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e18:	98450004 	lwr	a1,4(v0) */

    /* fragment 82: Arithmetic */
    v1 = s0 + 824;

    /* fragment 83: Unknown */
    /* unmatched fragment 83 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e20:	98440008 	lwr	a0,8(v0) */

    /* fragment 84: Unknown */
    /* unmatched fragment 84 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e24:	a8660003 	swl	a2,3(v1) */

    /* fragment 85: Unknown */
    /* unmatched fragment 85 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e28:	b8660000 	swr	a2,0(v1) */

    /* fragment 86: Unknown */
    /* unmatched fragment 86 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e2c:	a8650007 	swl	a1,7(v1) */

    /* fragment 87: Unknown */
    /* unmatched fragment 87 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e30:	b8650004 	swr	a1,4(v1) */

    /* fragment 88: Unknown */
    /* unmatched fragment 88 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e34:	a864000b 	swl	a0,11(v1) */

    /* fragment 89: Unknown */
    /* unmatched fragment 89 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83e38:	b8640008 	swr	a0,8(v1) */

    /* fragment 90: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 3484);
    a1 = 1;
    v0 = 0;
    *(uint32_t *)((char *)s0 + 564) = v1;
    a0 = *(uint32_t *)((char *)s1 + 8724);
    v1 = *(uint32_t *)((char *)s1 + 8732);
    *(uint32_t *)((char *)s0 + 148) = a0;
    *(uint32_t *)((char *)s0 + 156) = v1;
    a0 = *(uint32_t *)((char *)s1 + 8720);
    v1 = *(uint32_t *)((char *)s1 + 8728);
    *(uint8_t *)((char *)s0 + 172) = a1;
    *(uint32_t *)((char *)s0 + 144) = a0;
    *(uint32_t *)((char *)s0 + 152) = v1;
    v1 = *(uint8_t *)((char *)s2 + 712);
    *(uint8_t *)((char *)s0 + 1106) = v1;
    v1 = *(uint8_t *)((char *)s2 + 713);
    *(uint8_t *)((char *)s0 + 1107) = v1;
    v1 = *(uint8_t *)((char *)s2 + 714);
    *(uint8_t *)((char *)s0 + 1108) = v1;
    v1 = *(uint8_t *)((char *)s2 + 715);
    *(uint8_t *)((char *)s0 + 1109) = v1;
    v1 = *(uint32_t *)((char *)s1 + 8936);
    *(uint32_t *)((char *)s0 + 968) = v1;
    v1 = *(uint8_t *)((char *)s1 + 8940);
    *(uint8_t *)((char *)s0 + 972) = v1;
    v1 = *(uint8_t *)((char *)s1 + 8942);
    *(uint8_t *)((char *)s0 + 973) = v1;
    v1 = *(uint8_t *)((char *)s1 + 8943);
    *(uint8_t *)((char *)s0 + 974) = v1;
    a0 = *(uint32_t *)((char *)s1 + 8944);

    /* fragment 91: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 860);

    /* fragment 92: Branch */
    *(uint32_t *)((char *)s0 + 976) = a0;
    if (v1 != 0) { goto I265eRatectrl_rcStart0x448; }

I265eRatectrl_rcStart0x320:
    /* fragment 93: CallSetup */
    *(uint8_t *)((char *)s0 + 980) = v0;
    *(uint8_t *)((char *)s0 + 981) = (*(uint8_t *)((char *)(s1) + 8949));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_VPU_RC_FRAME_START_T33)(s0 + 88); /* jalr target resolved by relocation */

    /* fragment 94: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 728) = 0;
    v0 = *(uint8_t *)((char *)s0 + 984);
    v1 = *(uint32_t *)((char *)s1 + 1912);
    *(uint32_t *)((char *)s1 + 1916) = v0;
    v0 = *(uint8_t *)((char *)s0 + 985);

    /* fragment 95: Branch */
    if (v1 != v0) { goto I265eRatectrl_rcStart0x478; }

    /* fragment 96: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 97: Arithmetic */
    v0 = 0;

    /* fragment 98: Epilogue */
    /* function epilogue: restore registers and return */

I265eRatectrl_rcStart0x370:
    /* fragment 99: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 44);
    *(uint8_t *)((char *)s0 + 947) = 0;
    *(uint8_t *)((char *)s0 + 948) = 0;

    /* fragment 100: Unknown */
    /* unmatched fragment 100 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83f1c:	0062001b 	divu	zero,v1,v0 */

    /* fragment 101: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 102: MemoryAccess */
    *(uint8_t *)((char *)s0 + 945) = v0;
    v0 = 4;
    *(uint8_t *)((char *)s0 + 946) = v0;
    v1 = *(uint32_t *)((char *)s2 + 728);
    v0 = *(uint8_t *)((char *)s2 + 724);

    /* fragment 103: Branch */
    *(uint32_t *)((char *)s0 + 940) = v1;
    if (v0 != 0) { goto I265eRatectrl_rcStart0xf8; }

I265eRatectrl_rcStart0x3a4:
    /* fragment 104: Arithmetic */
    v0 = 0;
    a2 = 0;

I265eRatectrl_rcStart0x3ac:
    /* fragment 105: MemoryAccess */
    *(uint8_t *)((char *)s0 + 944) = v0;
    v0 = *(uint8_t *)((char *)s1 + 8941);

    /* fragment 106: Branch */
    if (v0 != 0) { goto I265eRatectrl_rcStart0x118; }

I265eRatectrl_rcStart0x3bc:
    /* fragment 107: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 8920);

    /* fragment 108: Branch */
    if (v0 == 0) { goto I265eRatectrl_rcStart0x188; }

    /* fragment 109: Branch */
    if (a0 != 0) { goto I265eRatectrl_rcStart0x118; }

    /* fragment 110: Branch */
    v1 = s2 + 764;
    if (a1 == 0) { goto I265eRatectrl_rcStart0x18c; }

    /* fragment 111: Branch */
    v0 = *(uint32_t *)((char *)(s2) + 172);
    goto I265eRatectrl_rcStart0x11c;

I265eRatectrl_rcStart0x3e0:
    /* fragment 112: Branch */
    a2 = v0;
    goto I265eRatectrl_rcStart0x3ac;

I265eRatectrl_rcStart0x3e8:
    /* fragment 113: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 8922);

    /* fragment 114: Branch */
    if (v0 == 0) { goto I265eRatectrl_rcStart0x48; }

    /* fragment 115: Branch */
    *(uint8_t *)((char *)s2 + 833) = 0;
    goto I265eRatectrl_rcStart0x48;

I265eRatectrl_rcStart0x3fc:
    /* fragment 116: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 96);
    *(uint32_t *)((char *)s0 + 1016) = v0;
    v0 = *(uint32_t *)((char *)s2 + 176);
    *(uint8_t *)((char *)s0 + 1034) = v0;
    v0 = *(uint32_t *)((char *)s2 + 184);

    /* fragment 117: Branch */
    *(uint8_t *)((char *)s0 + 1035) = v0;
    goto I265eRatectrl_rcStart0x188;

I265eRatectrl_rcStart0x418:
    /* fragment 118: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 96);
    *(uint32_t *)((char *)s0 + 1016) = v0;
    v0 = *(uint32_t *)((char *)s2 + 176);
    *(uint8_t *)((char *)s0 + 1040) = v0;
    v0 = *(uint32_t *)((char *)s2 + 184);

    /* fragment 119: Branch */
    *(uint8_t *)((char *)s0 + 1041) = v0;
    if (a2 == 0) { goto I265eRatectrl_rcStart0x46c; }

    /* fragment 120: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 740);
    *(uint8_t *)((char *)s0 + 1042) = v0;
    v0 = *(uint8_t *)((char *)s2 + 741);

    /* fragment 121: Branch */
    *(uint8_t *)((char *)s0 + 1043) = v0;
    goto I265eRatectrl_rcStart0x188;

I265eRatectrl_rcStart0x448:
    /* fragment 122: Branch */
    v0 = *(uint8_t *)((char *)(s1) + 8948);
    goto I265eRatectrl_rcStart0x320;

I265eRatectrl_rcStart0x450:
    /* fragment 123: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 96);
    *(uint32_t *)((char *)s0 + 1016) = v0;
    v0 = *(uint32_t *)((char *)s2 + 176);
    *(uint8_t *)((char *)s0 + 1038) = v0;
    v0 = *(uint32_t *)((char *)s2 + 184);

    /* fragment 124: Branch */
    *(uint8_t *)((char *)s0 + 1039) = v0;
    goto I265eRatectrl_rcStart0x188;

I265eRatectrl_rcStart0x46c:
    /* fragment 125: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1042) = 0;

    /* fragment 126: Branch */
    *(uint8_t *)((char *)s0 + 1043) = 0;
    goto I265eRatectrl_rcStart0x188;

I265eRatectrl_rcStart0x478:
    /* fragment 127: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 32640); /* jalr target resolved by relocation */

    /* fragment 128: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
