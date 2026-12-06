
int64_t Entropy_codeVPS(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 2888;
    gp = gp + t9;
    local_10 = gp;
    s0 = a1;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s2 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 3, 2); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 0, 6); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, (*(uint32_t *)((char *)(s0) + 96)) - 1, 3); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint32_t *)((char *)(s0) + 96) ^ 1 < 1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 65535, 16); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)Entropy_codeProfileTier)(s1, s0 + 32, *(uint32_t *)((char *)(s0) + 96)); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 1); /* jalr target resolved by relocation */

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 96);

    /* fragment 9: Branch */
    gp = local_10;
    if (v0 == 0) { goto Entropy_codeVPS0x14c; }

Entropy_codeVPS0xf8:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, (*(uint32_t *)((char *)(s0) + 104)) - 1); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, *(uint32_t *)((char *)(s0) + 100)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, (*(uint32_t *)((char *)(s0) + 108)) + 1); /* jalr target resolved by relocation */

    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 96);
    v0 = s2 < v0;

    /* fragment 14: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_codeVPS0xf8; }

Entropy_codeVPS0x14c:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s1, 0, 6); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s1, 0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, 0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s1, *(uint8_t *)((char *)(s0) + 112)); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 112);

    /* fragment 20: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_codeVPS0x1c0; }

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

Entropy_codeVPS0x1c0:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)random)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_10;
    s0 = v0 & 127;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)random)(a0); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    v1 = s0 < 4;

    /* fragment 25: StackAccess */
    gp = local_10;

    /* fragment 26: Branch */
    v0 = v0 & 127;
    if (v1 != 0) { goto Entropy_codeVPS0x254; }

    /* fragment 27: Arithmetic */
    s0 = s0 & 65535;
    v1 = v0 < 4;

    /* fragment 28: Branch */
    a1 = s0 | 1;
    if (v1 != 0) { goto Entropy_codeVPS0x24c; }

Entropy_codeVPS0x1fc:
    /* fragment 29: Arithmetic */
    v0 = v0 & 65535;
    v0 = v0 | 1;
    v1 = v0 & a1;
    v1 = (v1 >> 4) & 0x1;
    v0 = v0 << 8;
    v0 = v0 | a1;

    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 31: Arithmetic */
    a1 = v1 << 7;

    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 33: Arithmetic */
    v1 = v1 ^ 1;
    a0 = s1;

    /* fragment 34: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31852);
    s1 = local_1c;
    v0 = v0 | a1;
    a1 = v1 << 15;
    a2 = 16;
    a1 = v0 | a1;

    /* fragment 35: IndirectTailCall */
    /* unmatched fragment 35 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8919c:	03200008 	jr	t9 */
    /* asm: 891a0:	27bd0028 	addiu	sp,sp,40 */

Entropy_codeVPS0x24c:
    /* fragment 36: Branch */
    v0 = 4;
    goto Entropy_codeVPS0x1fc;

Entropy_codeVPS0x254:
    /* fragment 37: Arithmetic */
    s0 = 4;
    s0 = s0 & 65535;
    v1 = v0 < 4;

    /* fragment 38: Branch */
    a1 = s0 | 1;
    if (v1 == 0) { goto Entropy_codeVPS0x1fc; }

    /* fragment 39: Branch */
    v0 = 4;
    goto Entropy_codeVPS0x1fc;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
