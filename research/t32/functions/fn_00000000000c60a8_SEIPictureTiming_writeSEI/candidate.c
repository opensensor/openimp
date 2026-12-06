int32_t SEIPictureTiming_writeSEI(void *arg1)
{
    char *obj = (char *)arg1;
    int32_t field_0c;
    int32_t field_10;
    uint8_t field_14;
    int32_t field_18;
    int32_t field_1c;
    int32_t ret;

    field_0c = *(int32_t *)(obj + 0xc);
    SyntaxElementWriter_writeCode(arg1, field_0c, 4);

    field_10 = *(int32_t *)(obj + 0x10);
    SyntaxElementWriter_writeCode(arg1, field_10, 2);

    field_14 = *(uint8_t *)(obj + 0x14);
    SyntaxElementWriter_writeFlag(arg1, field_14);

    field_18 = *(int32_t *)(obj + 0x18);
    SyntaxElementWriter_writeCode(arg1, field_18 - 1, 0x17);

    field_1c = *(int32_t *)(obj + 0x1c);
    SyntaxElementWriter_writeCode(arg1, field_1c, 0x17);

    ret = SEI_writeByteAlign(arg1);
    return ret;
}
