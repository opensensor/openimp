
int32_t Entropy_codeProfileTier(uint32_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 3644;
    gp = gp + t9;
    local_10 = gp;
    s4 = a1;
    s3 = a2;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s0 = s4 + 29;
    s2 = s4 + 61;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s4) + 24)); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, *(uint32_t *)((char *)(s4) + 0), 5); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;

Entropy_codeProfileTier0x80:
    /* fragment 4: CallSetup */
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_10;
    if (s0 != s2) { goto Entropy_codeProfileTier0x80; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s4) + 25)); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s4) + 26)); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s4) + 27)); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s4) + 28)); /* jalr target resolved by relocation */

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 0);
    v0 = v0 - 4;
    v0 = v0 < 2;

    /* fragment 11: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_codeProfileTier0x1dc; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 0, 16); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 0, 16); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 0, 12); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;

Entropy_codeProfileTier0x144:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, *(uint32_t *)((char *)(s4) + 4), 8); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    v0 = s3 < 2;

    /* fragment 18: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_codeProfileTier0x1bc; }

    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    s0 = s3 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 0); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    v0 = s0 < 8;

    /* fragment 22: Branch */
    gp = local_10;
    if (v0 == 0) { goto Entropy_codeProfileTier0x1bc; }

    /* fragment 23: CallSetup */
    s2 = 8;

Entropy_codeProfileTier0x19c:
    /* fragment 24: CallSetup */
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 0, 2); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_10;
    if (s0 != s2) { goto Entropy_codeProfileTier0x19c; }

Entropy_codeProfileTier0x1bc:
    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

Entropy_codeProfileTier0x1dc:
    /* fragment 27: CallSetup */
    s0 = *(uint32_t *)((char *)(s4) + 16);
    s2 = *(uint32_t *)((char *)(s4) + 20);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, s0 < 13); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_10;
    s0 = s0 < 9;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, s0 < 11); /* jalr target resolved by relocation */

    /* fragment 29: StackAccess */
    gp = local_10;

    /* fragment 30: Branch */
    a1 = 0;
    if (s0 == 0) { goto Entropy_codeProfileTier0x220; }

    /* fragment 31: CallSetup */
    a1 = s2 ^ 2;
    a1 = 0 < a1;

Entropy_codeProfileTier0x220:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, s2 < 3); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, s2 < 2); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, s2 < 1); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s4) + 61)); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s4) + 62)); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s4) + 63)); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 0, 16); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 0, 16); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 0, 3); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    gp = local_10;
    goto Entropy_codeProfileTier0x144;

    return (int32_t)v0;
}
