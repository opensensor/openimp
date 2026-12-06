
int64_t I265e_sliceEncap(uintptr_t a0, uintptr_t a1)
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
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x188dbc;

    /* fragment 1: StackAccess */
    local_40 = s0;
    s0 = *(uint32_t *)((char *)a1 + 40);
    v0 = *(uint8_t *)((char *)a0 + 8);
    local_18 = gp;
    v1 = s0 + 4;
    local_34 = v1;
    v1 = s0 + 2008;
    local_54 = s5;
    local_48 = s2;
    local_44 = s1;
    local_64 = ra;
    local_60 = s8;
    local_5c = s7;
    local_58 = s6;
    local_50 = s4;
    local_4c = s3;
    s2 = a0;
    s5 = s0 + 2960;
    local_38 = v1;

    /* fragment 2: Branch */
    s1 = s0 + 1980;
    if (v0 == 0) { goto I265e_sliceEncap0x80; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 9400);
    v1 = *(uint32_t *)((char *)s0 + 9404);
    a0 = 1;
    v0 = *(uint32_t *)((char *)v0 + 0);
    *(uint8_t *)((char *)s0 + 3220) = a0;
    *(uint32_t *)((char *)s0 + 3232) = v1;
    *(uint32_t *)((char *)s0 + 3224) = v0;

I265e_sliceEncap0x80:
    /* fragment 4: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 8680);
    *(uint32_t *)((char *)s0 + 3216) = 0;
    *(uint32_t *)((char *)s0 + 3228) = 0;

    /* fragment 5: Branch */
    *(uint32_t *)((char *)s0 + 3240) = 0;
    if (v0 != 0) { goto I265e_sliceEncap0x3c8; }

I265e_sliceEncap0x94:
    /* fragment 6: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 1912);
    v0 = 2;

    /* fragment 7: Branch */
    if (v1 == v0) { goto I265e_sliceEncap0x340; }

I265e_sliceEncap0xa4:
    /* fragment 8: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 583);

    /* fragment 9: Branch */
    s3 = s2 + 8296;
    if (v0 == 0) { goto I265e_sliceEncap0x34c; }

    /* fragment 10: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 2695);

    /* fragment 11: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 1928);
    if (v1 != 0) { goto I265e_sliceEncap0x3f4; }

I265e_sliceEncap0xbc:
    /* fragment 12: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 2697);

    /* fragment 13: Branch */
    if (v1 != 0) { goto I265e_sliceEncap0x390; }

I265e_sliceEncap0xc8:
    /* fragment 14: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27508);

I265e_sliceEncap0xcc:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s1); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SEIPictureTiming_write)(s3, s1, s2 + 2520); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s1); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s5, 39, s1); /* jalr target resolved by relocation */

    /* fragment 19: StackAccess */
    gp = local_18;

I265e_sliceEncap0x118:
    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8752);
    s7 = s0 + 8764;

    /* fragment 21: Branch */
    s6 = 0;
    if (v0 <= 0) { goto I265e_sliceEncap0x260; }

    /* fragment 22: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -32704);
    v0 = s2 + 2520;
    s3 = 5;
    s8 = (uintptr_t)&local_20;
    local_30 = v0;

    /* fragment 23: Branch */
    s4 = s4 + 31484;
    goto I265e_sliceEncap0x194;

I265e_sliceEncap0x144:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s2, 1); /* jalr target resolved by relocation */

    /* fragment 25: StackAccess */
    gp = local_18;

I265e_sliceEncap0x154:
    /* fragment 26: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 8884);

    /* fragment 27: Branch */
    s6 = s6 + 1;
    if (t9 == 0) { goto I265e_sliceEncap0x184; }

    /* fragment 28: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 8888);

    /* fragment 29: Branch */
    if (a0 == 0) { goto I265e_sliceEncap0x184; }

    /* fragment 30: MemoryAccess */
    a1 = *(uint32_t *)((char *)s7 + 4);

    /* fragment 31: Branch */
    if (a1 == 0) { goto I265e_sliceEncap0x184; }

    /* fragment 32: CallSetup */
    /* unmatched fragment 32 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 80e5c:	0320f809 	jalr	t9 */
    /* asm: 80e60:	00000000 	nop */

    /* fragment 33: StackAccess */
    gp = local_18;

I265e_sliceEncap0x184:
    /* fragment 34: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8752);
    v0 = s6 < v0;

    /* fragment 35: Branch */
    s7 = s7 + 16;
    if (v0 == 0) { goto I265e_sliceEncap0x260; }

I265e_sliceEncap0x194:
    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + -4);
    t9 = *(uint32_t *)((char *)gp + -28592);

    /* fragment 37: Branch */
    a0 = 4;
    if (v0 == s3) { goto I265e_sliceEncap0x224; }

    /* fragment 38: Branch */
    a2 = s4;
    if (v0 != a0) { goto I265e_sliceEncap0x144; }

    /* fragment 39: CallSetup */
    local_24 = v0;
    local_2c = *(uint32_t *)((char *)(s7) + 0);
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)Bitstream_resetBits)(s1, *(uint32_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SEICreativeIntentMeta_setSize)(s8, *(uint32_t *)((char *)(s7) + -8)); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_18;
    t9 = *(uint32_t *)((char *)gp + -28396);

I265e_sliceEncap0x1e4:
    /* fragment 42: CallSetup */
    /* unmatched fragment 42 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 80ec8:	8fa60030 	lw	a2,48(sp) */
    /* asm: 80ecc:	02202825 	move	a1,s1 */
    /* asm: 80ed0:	0320f809 	jalr	t9 */
    /* asm: 80ed4:	03c02025 	move	a0,s8 */

    /* fragment 43: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s1); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s5, 39, s1); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    gp = local_18;
    goto I265e_sliceEncap0x154;

I265e_sliceEncap0x224:
    /* fragment 46: CallSetup */
    local_2c = *(uint32_t *)((char *)(s7) + 0);
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s1); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SEIUserDataUnregistered_setSize)(s8, *(uint32_t *)((char *)(s7) + -8)); /* jalr target resolved by relocation */

    /* fragment 48: StackAccess */
    gp = local_18;

    /* fragment 49: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29028);
    goto I265e_sliceEncap0x1e4;

I265e_sliceEncap0x260:
    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s1); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 2008) = s1;
    local_14 = *(uint32_t *)((char *)(s0) + 1916);
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)Entropy_codeSliceHeader)(local_38, local_34, s0, 0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serializeSubstreams)(s5, *(uint32_t *)((char *)(s0) + 9032), *(uint32_t *)((char *)(s0) + 4384)); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s1); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s5, *(uint32_t *)((char *)(s0) + 1908), s1); /* jalr target resolved by relocation */

    /* fragment 55: Branch */
    int _bc_v0_55 = v0 < 0;
    v0 = 268435456;
    if (_bc_v0_55) { goto I265e_sliceEncap0x3e8; }

I265e_sliceEncap0x2e0:
    /* fragment 56: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3216);

    /* fragment 57: Branch */
    int _bc_v0_57 = v0 == 0;
    v0 = v0 << 4;
    if (_bc_v0_57) { goto I265e_sliceEncap0x30c; }

    /* fragment 58: Arithmetic */
    v1 = v0 + 2972;

    /* fragment 59: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 4404);
    v0 = s0 + 2972;
    s0 = s0 + v1;

I265e_sliceEncap0x2fc:
    /* fragment 60: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;
    v0 = v0 + 16;

    /* fragment 61: Branch */
    if (s0 != v0) { goto I265e_sliceEncap0x2fc; }

I265e_sliceEncap0x30c:
    /* fragment 62: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 63: Arithmetic */
    v0 = 0;

    /* fragment 64: Epilogue */
    /* function epilogue: restore registers and return */

I265e_sliceEncap0x340:
    /* fragment 65: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 583);

    /* fragment 66: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29776);
    if (v0 != 0) { goto I265e_sliceEncap0x410; }

I265e_sliceEncap0x34c:
    /* fragment 67: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 60);

    /* fragment 68: Branch */
    if (v0 == 0) { goto I265e_sliceEncap0x118; }

    /* fragment 69: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 2695);
    s3 = s2 + 8296;

    /* fragment 70: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 1928);
    if (v1 == 0) { goto I265e_sliceEncap0xbc; }

    /* fragment 71: Arithmetic */
    a0 = v0 & 1;

I265e_sliceEncap0x36c:
    /* fragment 72: Arithmetic */
    v1 = 2;
    a1 = 1;
    if (a0 == 0) { v1 = a1; }

    /* fragment 73: MemoryAccess */
    *(uint32_t *)((char *)s2 + 8308) = v1;
    *(uint32_t *)((char *)s2 + 8312) = 0;
    *(uint8_t *)((char *)s2 + 8316) = 0;

I265e_sliceEncap0x384:
    /* fragment 74: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 2697);

    /* fragment 75: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27508);
    if (v1 == 0) { goto I265e_sliceEncap0xcc; }

I265e_sliceEncap0x390:
    /* fragment 76: MemoryAccess */
    a2 = *(uint32_t *)((char *)s2 + 8264);
    a1 = *(uint32_t *)((char *)s2 + 2716);
    a3 = *(uint32_t *)((char *)s2 + 2596);
    v1 = 1;
    a0 = 0 < a2;
    a1 = v1 << a1;
    a0 = v1 < a1;
    v0 = v0 + a3;
    v0 = v0 - a2;
    *(uint32_t *)((char *)s2 + 8320) = v1;

    /* fragment 77: Branch */
    *(uint32_t *)((char *)s2 + 8324) = v0;
    goto I265e_sliceEncap0xc8;

I265e_sliceEncap0x3c8:
    /* fragment 78: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265e_getStreamHeaders)(s2, s5, s0 + 2008, s1); /* jalr target resolved by relocation */

    /* fragment 79: Branch */
    gp = local_18;
    goto I265e_sliceEncap0x94;

I265e_sliceEncap0x3e8:
    /* fragment 80: Arithmetic */
    v0 = v0 + 16;

    /* fragment 81: Branch */
    *(uint32_t *)((char *)s0 + 4404) = v0;
    goto I265e_sliceEncap0x2e0;

I265e_sliceEncap0x3f4:
    /* fragment 82: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 60);

    /* fragment 83: Branch */
    a0 = v0 & 1;
    if (v1 != 0) { goto I265e_sliceEncap0x36c; }

    /* fragment 84: MemoryAccess */
    *(uint32_t *)((char *)s2 + 8308) = 0;
    *(uint32_t *)((char *)s2 + 8312) = 0;

    /* fragment 85: Branch */
    *(uint8_t *)((char *)s2 + 8316) = 0;
    goto I265e_sliceEncap0x384;

I265e_sliceEncap0x410:
    /* fragment 86: CallSetup */
    s3 = s2 + 8268;
    s4 = s2 + 2520;
    *(uint32_t *)((char *)s2 + 8292) = 1;
    *(uint8_t *)((char *)s2 + 8280) = 0;
    *(uint8_t *)((char *)s2 + 8281) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_hrdFullness)(s2 + 8240, s2, s2 + 2520, s2 + 8268); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s1); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SEIBufferingPeriod_write)(s3, s1, s4); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s1); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s5, 39, s1); /* jalr target resolved by relocation */

    /* fragment 91: Branch */
    gp = local_18;
    goto I265e_sliceEncap0xa4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
