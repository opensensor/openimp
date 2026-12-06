int32_t SEIContentLightLevel_writeSEI(void *arg1)
{
    int32_t result;
    uint16_t value0;
    uint16_t value1;

    value0 = *(uint16_t *)((char *)arg1 + 0xc);
    result = SyntaxElementWriter_writeCode(arg1, value0, 16);

    value1 = *(uint16_t *)((char *)arg1 + 0xe);
    return SyntaxElementWriter_writeCode(arg1, value1, 16);
}
