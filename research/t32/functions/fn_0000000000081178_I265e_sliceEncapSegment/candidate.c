
int64_t I265e_sliceEncapSegment(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_70 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x188928;

    /* fragment 1: StackAccess */
    local_18 = gp;
    local_60 = s8;
    local_4c = s3;
    local_64 = ra;
    local_5c = s7;
    local_58 = s6;
    local_54 = s5;
    local_50 = s4;
    local_48 = s2;
    local_44 = s1;
    local_40 = s0;
    local_70 = a2;
    s3 = local_7c;

    /* fragment 2: Branch */
    s8 = *(uint32_t *)((char *)(a1) + 40);
    if (a3 == v0) { goto I265e_sliceEncapSegment0xd4; }

    /* fragment 3: Arithmetic */
    v0 = 2;

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31900);
    if (a3 != v0) { goto I265e_sliceEncapSegment0x450; }

I265e_sliceEncapSegment0x5c:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 4408);

    /* fragment 6: Branch */
    int _bc_v0_6 = v0 != 0;
    v0 = 268435456;
    if (_bc_v0_6) { goto I265e_sliceEncapSegment0xc8; }

I265e_sliceEncapSegment0x68:
    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 3216);

    /* fragment 8: Branch */
    int _bc_v0_8 = v0 == 0;
    v0 = v0 << 4;
    if (_bc_v0_8) { goto I265e_sliceEncapSegment0x94; }

    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 4404);
    v1 = v0 + 2972;
    v1 = s8 + v1;
    v0 = s8 + 2972;

I265e_sliceEncapSegment0x84:
    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;
    v0 = v0 + 16;

    /* fragment 11: Branch */
    if (v0 != v1) { goto I265e_sliceEncapSegment0x84; }

I265e_sliceEncapSegment0x94:
    /* fragment 12: Arithmetic */
    v0 = 0;

I265e_sliceEncapSegment0x98:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

I265e_sliceEncapSegment0xc8:
    /* fragment 14: Arithmetic */
    v0 = v0 + 16;

I265e_sliceEncapSegment0xcc:
    /* fragment 15: Branch */
    *(uint32_t *)((char *)s8 + 4404) = v0;
    goto I265e_sliceEncapSegment0x68;

I265e_sliceEncapSegment0xd4:
    /* fragment 16: StackAccess */
    v0 = local_78;

    /* fragment 17: Branch */
    s4 = s8 + 2960;
    if (v0 != 0) { goto I265e_sliceEncapSegment0x2f0; }

    /* fragment 18: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 8);
    s0 = a0;

    /* fragment 19: Branch */
    *(uint32_t *)((char *)s8 + 4408) = 0;
    if (v0 == 0) { goto I265e_sliceEncapSegment0x108; }

    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 9400);
    v1 = *(uint32_t *)((char *)s8 + 9404);
    *(uint8_t *)((char *)s8 + 3220) = a3;
    v0 = *(uint32_t *)((char *)v0 + 0);
    *(uint32_t *)((char *)s8 + 3232) = v1;
    *(uint32_t *)((char *)s8 + 3224) = v0;

I265e_sliceEncapSegment0x108:
    /* fragment 21: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 8680);
    v1 = s8 + 2008;
    local_38 = v1;
    s1 = s8 + 1980;
    *(uint32_t *)((char *)s8 + 3216) = 0;
    *(uint32_t *)((char *)s8 + 3228) = 0;

    /* fragment 22: Branch */
    *(uint32_t *)((char *)s8 + 3240) = 0;
    if (v0 != 0) { goto I265e_sliceEncapSegment0x4b8; }

I265e_sliceEncapSegment0x128:
    /* fragment 23: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 1912);
    v0 = 2;

    /* fragment 24: Branch */
    if (v1 == v0) { goto I265e_sliceEncapSegment0x4d8; }

I265e_sliceEncapSegment0x138:
    /* fragment 25: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 583);

    /* fragment 26: Branch */
    s2 = s0 + 8296;
    if (v0 == 0) { goto I265e_sliceEncapSegment0x414; }

    /* fragment 27: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 2695);

    /* fragment 28: Branch */
    v0 = *(uint32_t *)((char *)(s8) + 1928);
    if (v1 != 0) { goto I265e_sliceEncapSegment0x464; }

I265e_sliceEncapSegment0x150:
    /* fragment 29: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 2697);

    /* fragment 30: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27508);
    if (v1 == 0) { goto I265e_sliceEncapSegment0x194; }

    /* fragment 31: CallSetup */
    a2 = *(uint32_t *)((char *)s0 + 8264);
    a0 = *(uint32_t *)((char *)s0 + 2716);
    a3 = *(uint32_t *)((char *)s0 + 2596);
    a1 = 1;
    v1 = 0 < a2;
    a0 = a1 << a0;
    v1 = a1;
    v0 = v0 + a3;
    a1 = a1 < a0;
    v0 = v0 - a2;
    *(uint32_t *)((char *)s0 + 8320) = v1;
    *(uint32_t *)((char *)s0 + 8324) = v0;

I265e_sliceEncapSegment0x194:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s1); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SEIPictureTiming_write)(s2, s1, s0 + 2520); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s1); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s4, 39, s1); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_18;

I265e_sliceEncapSegment0x1e0:
    /* fragment 37: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 8752);
    s6 = s8 + 8764;

    /* fragment 38: Branch */
    s5 = 0;
    if (v0 <= 0) { goto I265e_sliceEncapSegment0x384; }

    /* fragment 39: Arithmetic */
    v0 = s0 + 2520;

    /* fragment 40: StackAccess */
    local_34 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    s2 = 5;
    s7 = (uintptr_t)&local_20;
    v0 = v0 + 31484;

    /* fragment 41: Branch */
    local_30 = v0;
    goto I265e_sliceEncapSegment0x260;

I265e_sliceEncapSegment0x210:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s0, 1); /* jalr target resolved by relocation */

    /* fragment 43: StackAccess */
    gp = local_18;

I265e_sliceEncapSegment0x220:
    /* fragment 44: MemoryAccess */
    t9 = *(uint32_t *)((char *)s8 + 8884);

    /* fragment 45: Branch */
    s5 = s5 + 1;
    if (t9 == 0) { goto I265e_sliceEncapSegment0x250; }

    /* fragment 46: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 8888);

    /* fragment 47: Branch */
    if (a0 == 0) { goto I265e_sliceEncapSegment0x250; }

    /* fragment 48: MemoryAccess */
    a1 = *(uint32_t *)((char *)s6 + 4);

    /* fragment 49: Branch */
    if (a1 == 0) { goto I265e_sliceEncapSegment0x250; }

    /* fragment 50: CallSetup */
    /* unmatched fragment 50 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 813bc:	0320f809 	jalr	t9 */
    /* asm: 813c0:	00000000 	nop */

    /* fragment 51: StackAccess */
    gp = local_18;

I265e_sliceEncapSegment0x250:
    /* fragment 52: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 8752);
    v0 = s5 < v0;

    /* fragment 53: Branch */
    s6 = s6 + 16;
    if (v0 == 0) { goto I265e_sliceEncapSegment0x384; }

I265e_sliceEncapSegment0x260:
    /* fragment 54: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + -4);
    t9 = *(uint32_t *)((char *)gp + -28592);

    /* fragment 55: Branch */
    a0 = 4;
    if (v0 == s2) { goto I265e_sliceEncapSegment0x348; }

    /* fragment 56: Branch */
    a2 = local_30;
    if (v0 != a0) { goto I265e_sliceEncapSegment0x210; }

    /* fragment 57: CallSetup */
    local_24 = v0;
    local_2c = *(uint32_t *)((char *)(s6) + 0);
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)Bitstream_resetBits)(s1, *(uint32_t *)((char *)(s6) + 0)); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SEICreativeIntentMeta_setSize)(s7, *(uint32_t *)((char *)(s6) + -8)); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_18;
    t9 = *(uint32_t *)((char *)gp + -28396);

I265e_sliceEncapSegment0x2b0:
    /* fragment 60: CallSetup */
    /* unmatched fragment 60 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 81428:	8fa60034 	lw	a2,52(sp) */
    /* asm: 8142c:	02202825 	move	a1,s1 */
    /* asm: 81430:	0320f809 	jalr	t9 */
    /* asm: 81434:	02e02025 	move	a0,s7 */

    /* fragment 61: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s1); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s4, 39, s1); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    gp = local_18;
    goto I265e_sliceEncapSegment0x220;

I265e_sliceEncapSegment0x2f0:
    /* fragment 64: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30064);
    if (v0 <= 0) { goto I265e_sliceEncapSegment0x568; }

    /* fragment 65: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)NALList_serializeSegment)(s4, ((*(uint32_t *)((char *)(s8) + 3488)) << 10) * (v0 & 1) + (*(uint32_t *)((char *)(s8) + 9032))); /* jalr target resolved by relocation */

    /* fragment 66: Branch */
    gp = local_18;
    if (v0 >= 0) { goto I265e_sliceEncapSegment0x5c; }

    /* fragment 67: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 4408);

    /* fragment 68: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == 0) { goto I265e_sliceEncapSegment0x480; }

    /* fragment 69: Arithmetic */
    v0 = v0 + 1;

    /* fragment 70: MemoryAccess */
    *(uint32_t *)((char *)s8 + 4408) = v0;

I265e_sliceEncapSegment0x338:
    /* fragment 71: Branch */
    int _bc_v0_71 = v0 == 0;
    v0 = 268435456;
    if (_bc_v0_71) { goto I265e_sliceEncapSegment0x68; }

    /* fragment 72: Branch */
    v0 = v0 + 16;
    goto I265e_sliceEncapSegment0xcc;

I265e_sliceEncapSegment0x348:
    /* fragment 73: CallSetup */
    local_2c = *(uint32_t *)((char *)(s6) + 0);
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s1); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SEIUserDataUnregistered_setSize)(s7, *(uint32_t *)((char *)(s6) + -8)); /* jalr target resolved by relocation */

    /* fragment 75: StackAccess */
    gp = local_18;

    /* fragment 76: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29028);
    goto I265e_sliceEncapSegment0x2b0;

I265e_sliceEncapSegment0x384:
    /* fragment 77: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s1); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s8 + 2008) = s1;
    local_14 = *(uint32_t *)((char *)(s8) + 1916);
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)Entropy_codeSliceHeader)(local_38, s8 + 4, s8, 0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s1); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s4, *(uint32_t *)((char *)(s8) + 1908), s1); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serializeSegment)(s4, *(uint32_t *)((char *)(s8) + 9032), local_70, s3); /* jalr target resolved by relocation */

    /* fragment 82: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 4408);

    /* fragment 83: Branch */
    int _bc_v0_83 = v0 == 0;
    v0 = 268435456;
    if (_bc_v0_83) { goto I265e_sliceEncapSegment0x68; }

    /* fragment 84: Branch */
    v0 = v0 + 16;
    goto I265e_sliceEncapSegment0xcc;

I265e_sliceEncapSegment0x414:
    /* fragment 85: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 60);

    /* fragment 86: Branch */
    if (v0 == 0) { goto I265e_sliceEncapSegment0x1e0; }

    /* fragment 87: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 2695);
    s2 = s0 + 8296;

    /* fragment 88: Branch */
    v0 = *(uint32_t *)((char *)(s8) + 1928);
    if (v1 == 0) { goto I265e_sliceEncapSegment0x150; }

    /* fragment 89: Arithmetic */
    a0 = v0 & 1;

I265e_sliceEncapSegment0x434:
    /* fragment 90: Arithmetic */
    v1 = 2;
    a1 = 1;
    if (a0 == 0) { v1 = a1; }

    /* fragment 91: MemoryAccess */
    *(uint32_t *)((char *)s0 + 8308) = v1;
    *(uint32_t *)((char *)s0 + 8312) = 0;

    /* fragment 92: Branch */
    *(uint8_t *)((char *)s0 + 8316) = 0;
    goto I265e_sliceEncapSegment0x150;

I265e_sliceEncapSegment0x450:
    /* fragment 93: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) + 31680); /* jalr target resolved by relocation */

    /* fragment 94: Branch */
    v0 = -1;
    goto I265e_sliceEncapSegment0x98;

I265e_sliceEncapSegment0x464:
    /* fragment 95: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 60);

    /* fragment 96: Branch */
    a0 = v0 & 1;
    if (v1 != 0) { goto I265e_sliceEncapSegment0x434; }

    /* fragment 97: MemoryAccess */
    *(uint32_t *)((char *)s0 + 8308) = 0;
    *(uint32_t *)((char *)s0 + 8312) = 0;

    /* fragment 98: Branch */
    *(uint8_t *)((char *)s0 + 8316) = 0;
    goto I265e_sliceEncapSegment0x150;

I265e_sliceEncapSegment0x480:
    /* fragment 99: CallSetup */
    local_14 = *(uint32_t *)((char *)(s8) + 3228);
    local_10 = *(uint32_t *)((char *)(s8) + 3232);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 1, a2 + 31528, local_70); /* jalr target resolved by relocation */

    /* fragment 100: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 4408);
    v0 = v0 + 1;

    /* fragment 101: Branch */
    *(uint32_t *)((char *)s8 + 4408) = v0;
    goto I265e_sliceEncapSegment0x338;

I265e_sliceEncapSegment0x4b8:
    /* fragment 102: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265e_getStreamHeaders)(s0, s4, v1, s1); /* jalr target resolved by relocation */

    /* fragment 103: Branch */
    gp = local_18;
    goto I265e_sliceEncapSegment0x128;

I265e_sliceEncapSegment0x4d8:
    /* fragment 104: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 583);

    /* fragment 105: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29776);
    if (v0 == 0) { goto I265e_sliceEncapSegment0x414; }

    /* fragment 106: CallSetup */
    s2 = s0 + 8268;
    s6 = s0 + 2520;
    *(uint32_t *)((char *)s0 + 8292) = 1;
    *(uint8_t *)((char *)s0 + 8280) = 0;
    *(uint8_t *)((char *)s0 + 8281) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_hrdFullness)(s0 + 8240, s0, s0 + 2520, s0 + 8268); /* jalr target resolved by relocation */

    /* fragment 107: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s1); /* jalr target resolved by relocation */

    /* fragment 108: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SEIBufferingPeriod_write)(s2, s1, s6); /* jalr target resolved by relocation */

    /* fragment 109: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s1); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s4, 39, s1); /* jalr target resolved by relocation */

    /* fragment 111: Branch */
    gp = local_18;
    goto I265e_sliceEncapSegment0x138;

I265e_sliceEncapSegment0x568:
    /* fragment 112: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) + 31652); /* jalr target resolved by relocation */

    /* fragment 113: Branch */
    v0 = -1;
    goto I265e_sliceEncapSegment0x98;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
