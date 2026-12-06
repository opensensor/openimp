int32_t Entropy_codeHrdParameters(int32_t arg1, int32_t *arg2, int32_t arg3)
{
    int32_t writer;
    int32_t *params;
    int32_t count;
    int32_t result;
    int32_t i;
    int32_t value;

    writer = arg1;
    params = arg2;
    count = arg3;

    result = SyntaxElementWriter_writeFlag(writer, 1);
    result = SyntaxElementWriter_writeFlag(writer, 0);
    result = SyntaxElementWriter_writeFlag(writer, 0);

    value = params[0];
    result = SyntaxElementWriter_writeCode(writer, value, 4);

    value = params[1];
    result = SyntaxElementWriter_writeCode(writer, value, 4);

    value = params[2];
    result = SyntaxElementWriter_writeCode(writer, value - 1, 5);

    value = params[3];
    result = SyntaxElementWriter_writeCode(writer, value - 1, 5);

    value = params[4];
    result = SyntaxElementWriter_writeCode(writer, value - 1, 5);

    if (count <= 0) {
        return result;
    }

    i = 0;

    while (1) {
        result = SyntaxElementWriter_writeFlag(writer, 1);

        result = SyntaxElementWriter_writeUvlc(writer, 0);
        result = SyntaxElementWriter_writeUvlc(writer, 0);

        value = params[5];
        result = SyntaxElementWriter_writeUvlc(writer, value - 1);

        value = params[6];
        result = SyntaxElementWriter_writeUvlc(writer, value - 1);

        value = *(uint8_t *)((char *)params + 28);
        result = SyntaxElementWriter_writeFlag(writer, value);

        i = i + 1;

        if (count == i) {
            break;
        }
    }

    return result;
}
