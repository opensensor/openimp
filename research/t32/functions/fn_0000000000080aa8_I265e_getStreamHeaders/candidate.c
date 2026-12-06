
uint32_t I265e_getStreamHeaders(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_25 = 0;
    uint32_t local_26 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 28680;
    gp = gp + t9;
    local_10 = gp;
    s1 = a0;
    *(uint32_t *)((char *)a2 + 0) = a3;
    s0 = a3;
    s3 = a2;
    s2 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(a3); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s4 = s1 + 2520;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)Entropy_codeVPS)(s3, s1 + 2404); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s2, 32, s0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)Entropy_codeSPS)(s3, s4, s1 + 1056, s1 + 2436); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s2, 33, s0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)Entropy_codePPS)(s3, s1 + 2764, *(uint32_t *)((char *)(s1) + 576) < 2, *(uint32_t *)((char *)(s1) + 2828)); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s2, 34, s0); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 583);

    /* fragment 13: Branch */
    gp = local_10;
    if (v0 != 0) { goto I265e_getStreamHeaders0x1c8; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 60);

I265e_getStreamHeaders0x148:
    /* fragment 15: Branch */
    s3 = (uintptr_t)&local_18;
    if (v0 == 0) { goto I265e_getStreamHeaders0x1a8; }

I265e_getStreamHeaders0x150:
    /* fragment 16: CallSetup */
    local_24 = 1;
    local_25 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SEIActiveParameterSets_writeSEI)(s3, s4); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s2, 39, s0); /* jalr target resolved by relocation */

I265e_getStreamHeaders0x1a8:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

I265e_getStreamHeaders0x1c8:
    /* fragment 21: CallSetup */
    local_24 = *(uint32_t *)((char *)(s1) + 564);
    local_26 = *(uint32_t *)((char *)(s1) + 568);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_resetBits)(s0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_10;
    s3 = (uintptr_t)&local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SEIContentLightLevel_writeSEI)(&local_18, s4); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_writeByteAlignment)(s0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)NALList_serialize)(s2, 39, s0); /* jalr target resolved by relocation */

    /* fragment 25: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 583);

    /* fragment 26: Branch */
    gp = local_10;
    if (v0 != 0) { goto I265e_getStreamHeaders0x150; }

    /* fragment 27: Branch */
    v0 = *(uint8_t *)((char *)(s1) + 60);
    goto I265e_getStreamHeaders0x148;

    return (uint32_t)v0;
}
