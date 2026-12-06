int32_t Entropy_codeSPS(int32_t arg1, int32_t *arg2, void *arg3, int32_t arg4)
{
    SyntaxElementWriter_writeCode((int32_t *)arg1, 0, 4);
    SyntaxElementWriter_writeCode((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x40) - 1, 3);
    SyntaxElementWriter_writeFlag((int32_t *)arg1, ((*(uint32_t *)((char *)arg2 + 0x40) ^ 1) < 1) ? 1 : 0);
    Entropy_codeProfileTier((int32_t *)arg1, arg4, *(uint32_t *)((char *)arg2 + 0x40));
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, 0);
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, *arg2);
    if (*arg2 == 3) {
        SyntaxElementWriter_writeFlag((int32_t *)arg1, 0);
    }
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, arg2[1]);
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, arg2[2]);
    SyntaxElementWriter_writeFlag((int32_t *)arg1, *(uint8_t *)((char *)arg2 + 0x6c));
    if (*(uint8_t *)((char *)arg2 + 0x6c) != 0) {
        int32_t v0 = *arg2;
        int32_t s2;
        int32_t s4;
        if (v0 == 1 || (uint32_t)(v0 - 4) < 2) {
            s2 = 1;
            s4 = 1;
        } else {
            s2 = (((uint32_t)v0 & 0xfffffffbU) ^ 2U) < 1U ? 1 : 0;
            s4 = ((uint32_t)v0 ^ 6U) < 1U ? 1 : 0;
        }
        SyntaxElementWriter_writeUvlc((int32_t *)arg1, (int32_t)(*(uint32_t *)((char *)arg2 + 0x5c)) >> s2);
        SyntaxElementWriter_writeUvlc((int32_t *)arg1, (int32_t)(*(uint32_t *)((char *)arg2 + 0x60)) >> s2);
        SyntaxElementWriter_writeUvlc((int32_t *)arg1, (int32_t)(*(uint32_t *)((char *)arg2 + 0x64)) >> s4);
        SyntaxElementWriter_writeUvlc((int32_t *)arg1, (int32_t)(*(uint32_t *)((char *)arg2 + 0x68)) >> s4);
    }
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, 0);
    int32_t i = 0;
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, 0);
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x28) - 4);
    SyntaxElementWriter_writeFlag((int32_t *)arg1, 1);
    if (*(uint32_t *)((char *)arg2 + 0x40) != 0) {
        do {
            SyntaxElementWriter_writeUvlc((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x44) - 1);
            i += 1;
            SyntaxElementWriter_writeUvlc((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x4c));
            SyntaxElementWriter_writeUvlc((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x48) + 1);
        } while ((uint32_t)i < *(uint32_t *)((char *)arg2 + 0x40));
    }
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x20) - 3);
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x24));
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x30) - 2);
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x2c) - *(uint32_t *)((char *)arg2 + 0x30));
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x34) - 1);
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, *(uint32_t *)((char *)arg2 + 0x38) - 1);
    SyntaxElementWriter_writeFlag((int32_t *)arg1, *(uint8_t *)((char *)arg3 + 0x540));
    if (*(uint8_t *)((char *)arg3 + 0x540) != 0) {
        SyntaxElementWriter_writeFlag((int32_t *)arg1, *(uint8_t *)((char *)arg3 + 0x541));
        if (*(uint8_t *)((char *)arg3 + 0x541) != 0) {
            Entropy_codeScalingList((int32_t *)arg1, arg3);
        }
    }
    SyntaxElementWriter_writeFlag((int32_t *)arg1, *(uint8_t *)((char *)arg2 + 0x56));
    SyntaxElementWriter_writeFlag((int32_t *)arg1, *(uint8_t *)((char *)arg2 + 0x55));
    SyntaxElementWriter_writeFlag((int32_t *)arg1, 0);
    SyntaxElementWriter_writeUvlc((int32_t *)arg1, 0);
    SyntaxElementWriter_writeFlag((int32_t *)arg1, *(uint8_t *)((char *)arg2 + 0x54));
    if (*(uint8_t *)((char *)arg2 + 0x54) != 0) {
        SyntaxElementWriter_writeUvlc((int32_t *)arg1, 0);
    }
    SyntaxElementWriter_writeFlag((int32_t *)arg1, *(uint8_t *)((char *)arg2 + 0x58));
    SyntaxElementWriter_writeFlag((int32_t *)arg1, *(uint8_t *)((char *)arg2 + 0x57));
    SyntaxElementWriter_writeFlag((int32_t *)arg1, 1);
    Entropy_codeVUI((int32_t *)arg1, arg2 + 0x1c, *(uint32_t *)((char *)arg2 + 0x40), *(uint8_t *)((char *)arg2 + 0x59), *(uint8_t *)((char *)arg2 + 0x5a));
}
