
int32_t Entropy_codePPS(uint32_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 4420;
    gp = gp + t9;
    local_10 = gp;
    s1 = a1;
    s3 = a3;
    s0 = a0;
    s2 = a2 & 255;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s0, 0, 3); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 27)); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s0, (*(uint32_t *)((char *)(s1) + 32)) - 1); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s0, (*(uint32_t *)((char *)(s1) + 36)) - 1); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeSvlc)(s0, s3); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 23)); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 25)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 22)); /* jalr target resolved by relocation */

    /* fragment 13: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 22);

    /* fragment 14: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_codePPS0x2f0; }

Entropy_codePPS0x14c:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeSvlc)(s0, *(uint32_t *)((char *)(s1) + 4)); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeSvlc)(s0, *(uint32_t *)((char *)(s1) + 8)); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 40)); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 20)); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 21)); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 24)); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 26)); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, s2); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 28)); /* jalr target resolved by relocation */

    /* fragment 25: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 28);

    /* fragment 26: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_codePPS0x294; }

Entropy_codePPS0x21c:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 31: StackAccess */
    gp = local_10;
    ra = local_2c;
    s3 = local_28;
    s2 = local_24;
    s1 = local_20;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -28628);
    s0 = local_1c;
    a1 = 0;

    /* fragment 32: IndirectTailCall */
    /* unmatched fragment 32 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 88be8:	03200008 	jr	t9 */
    /* asm: 88bec:	27bd0030 	addiu	sp,sp,48 */

Entropy_codePPS0x294:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s0, *(uint8_t *)((char *)(s1) + 29)); /* jalr target resolved by relocation */

    /* fragment 35: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 29);

    /* fragment 36: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_codePPS0x21c; }

    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeSvlc)(s0, *(uint32_t *)((char *)(s1) + 12)); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeSvlc)(s0, *(uint32_t *)((char *)(s1) + 16)); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    gp = local_10;
    goto Entropy_codePPS0x21c;

Entropy_codePPS0x2f0:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s0, *(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    gp = local_10;
    goto Entropy_codePPS0x14c;

    return (int32_t)v0;
}
