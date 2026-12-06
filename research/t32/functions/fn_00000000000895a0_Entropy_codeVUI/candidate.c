uint32_t Entropy_codeVUI(int32_t *writer, int32_t *params, int32_t hrd_count, unsigned char arg4, unsigned char arg5)
{
    uint32_t result;
    uint32_t value;
    uint8_t flag;

    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 56));
    if (*(uint8_t *)((char *)params + 56) != 0) {
        SyntaxElementWriter_writeCode(writer, *(uint32_t *)((char *)params + 0), 8);
        if (*(uint32_t *)((char *)params + 0) == 0xff) {
            SyntaxElementWriter_writeCode(writer, *(uint32_t *)((char *)params + 4), 16);
            SyntaxElementWriter_writeCode(writer, *(uint32_t *)((char *)params + 8), 16);
        }
    }

    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 57));
    if (*(uint8_t *)((char *)params + 57) != 0) {
        SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 58));
    }

    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 59));
    if (*(uint8_t *)((char *)params + 59) != 0) {
        SyntaxElementWriter_writeCode(writer, *(uint32_t *)((char *)params + 12), 3);
        SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 60));
        SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 61));
        if (*(uint8_t *)((char *)params + 61) != 0) {
            SyntaxElementWriter_writeCode(writer, *(uint32_t *)((char *)params + 16), 8);
            SyntaxElementWriter_writeCode(writer, *(uint32_t *)((char *)params + 20), 8);
            SyntaxElementWriter_writeCode(writer, *(uint32_t *)((char *)params + 24), 8);
        }
    }

    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 62));
    if (*(uint8_t *)((char *)params + 62) != 0) {
        SyntaxElementWriter_writeUvlc(writer, *(uint32_t *)((char *)params + 28));
        SyntaxElementWriter_writeUvlc(writer, *(uint32_t *)((char *)params + 32));
    }

    SyntaxElementWriter_writeFlag(writer, 0);
    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 64));
    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 63));
    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 120));
    if (*(uint8_t *)((char *)params + 120) != 0) {
        SyntaxElementWriter_writeUvlc(writer, *(uint32_t *)((char *)params + 104));
        SyntaxElementWriter_writeUvlc(writer, *(uint32_t *)((char *)params + 108));
        SyntaxElementWriter_writeUvlc(writer, *(uint32_t *)((char *)params + 112));
        SyntaxElementWriter_writeUvlc(writer, *(uint32_t *)((char *)params + 116));
    }

    if (arg4 != 0) {
        SyntaxElementWriter_writeFlag(writer, 1);
        SyntaxElementWriter_writeCode(writer, *(uint32_t *)((char *)params + 124), 32);
        SyntaxElementWriter_writeCode(writer, *(uint32_t *)((char *)params + 128), 32);
    }

    SyntaxElementWriter_writeFlag(writer, 0);

    if (arg5 == 0) {
        SyntaxElementWriter_writeFlag(writer, 0);
    }

label_89720:
    flag = *(uint8_t *)((char *)params + 66);
    SyntaxElementWriter_writeFlag(writer, flag);
    result = flag;
    if (result != 0) {
        goto label_897a8;
    }
    return result;

    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 65));
    if (*(uint8_t *)((char *)params + 65) == 0) {
        goto label_89720;
    }

    Entropy_codeHrdParameters(writer, (int32_t *)((char *)params + 72), hrd_count);

    flag = *(uint8_t *)((char *)params + 66);
    SyntaxElementWriter_writeFlag(writer, flag);
    result = flag;
    if (result == 0) {
        return result;
    }

label_897a8:
    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 67));
    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 68));
    SyntaxElementWriter_writeFlag(writer, *(uint8_t *)((char *)params + 69));

    value = *(uint32_t *)((char *)params + 36);
    SyntaxElementWriter_writeUvlc(writer, value);

    value = *(uint32_t *)((char *)params + 40);
    SyntaxElementWriter_writeUvlc(writer, value);

    value = *(uint32_t *)((char *)params + 44);
    SyntaxElementWriter_writeUvlc(writer, value);

    value = *(uint32_t *)((char *)params + 48);
    SyntaxElementWriter_writeUvlc(writer, value);

    value = *(uint32_t *)((char *)params + 52);
    return SyntaxElementWriter_writeUvlc(writer, value);
}
