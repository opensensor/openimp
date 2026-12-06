
int32_t SEI_write(uint32_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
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
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x143784;

    /* fragment 1: CallSetup */
    s4 = (uintptr_t)&local_18;
    s1 = a1;
    *(uint32_t *)((char *)a1 + 0) = a2;
    s2 = a0;
    s6 = a2;
    s3 = a3;
    s5 = *(uint32_t *)((char *)(a1) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)BitCounter_init)(&local_18); /* jalr target resolved by relocation */

    /* fragment 2: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 4);
    v0 = 129;

    /* fragment 3: Branch */
    gp = local_10;
    if (a2 == v0) { goto SEI_write0x78; }

    /* fragment 4: Arithmetic */
    v0 = a2 < 2;

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31852);
    if (v0 == 0) { goto SEI_write0x158; }

SEI_write0x78:
    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)s1 + 0) = s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SEI_writeSEI)(s2, s3); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 4);
    gp = local_10;
    v0 = s0 < 255;

    /* fragment 8: Branch */
    *(uint32_t *)((char *)s1 + 0) = s6;
    if (v0 != 0) { goto SEI_write0xc4; }

SEI_write0xa0:
    /* fragment 9: CallSetup */
    s0 = s0 - 255;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 255, 8); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    v0 = s0 < 255;

    /* fragment 11: Branch */
    gp = local_10;
    if (v0 == 0) { goto SEI_write0xa0; }

SEI_write0xc4:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, s5, 8); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)BitCounter_getNumberOfWrittenBits)(s4); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    v0 = v0 & 7;

    /* fragment 15: Branch */
    gp = local_10;
    if (v0 != 0) { goto SEI_write0x1e0; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)BitCounter_getNumberOfWrittenBits)(s4); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_10;
    s0 = v0 >> 3;

SEI_write0x108:
    /* fragment 18: Arithmetic */
    v0 = s0 < 255;

    /* fragment 19: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31852);
    if (v0 != 0) { goto SEI_write0x13c; }

SEI_write0x114:
    /* fragment 20: CallSetup */
    s0 = s0 - 255;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 255, 8); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    v0 = s0 < 255;

    /* fragment 22: Branch */
    gp = local_10;
    if (v0 == 0) { goto SEI_write0x114; }

    /* fragment 23: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31852);

SEI_write0x13c:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, s0, 8); /* jalr target resolved by relocation */

    /* fragment 25: StackAccess */
    gp = local_10;

    /* fragment 26: Branch */
    a2 = *(uint32_t *)((char *)(s1) + 4);
    goto SEI_write0x19c;

SEI_write0x158:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, s5, 8); /* jalr target resolved by relocation */

    /* fragment 28: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 4);
    v0 = 5;

    /* fragment 29: Branch */
    gp = local_10;
    if (a2 == v0) { goto SEI_write0x1d4; }

    /* fragment 30: Arithmetic */
    v0 = 4;

    /* fragment 31: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31852);
    if (a2 == v0) { goto SEI_write0x19c; }

    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, *(uint32_t *)((char *)(s1) + 8), 8); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_10;
    a2 = *(uint32_t *)((char *)s1 + 4);

SEI_write0x19c:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SEI_writeSEI)(s2, s3); /* jalr target resolved by relocation */

    /* fragment 35: Epilogue */
    /* function epilogue: restore registers and return */

SEI_write0x1d4:
    /* fragment 36: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 8);

    /* fragment 37: Branch */
    s0 = s0 + 16;
    goto SEI_write0x108;

SEI_write0x1e0:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 4752); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
