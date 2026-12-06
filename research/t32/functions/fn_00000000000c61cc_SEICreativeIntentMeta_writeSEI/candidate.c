void *SEICreativeIntentMeta_writeSEI(void *arg1)
{
    void *data;
    uint32_t count;
    uint32_t i;

    data = *(void **)((char *)arg1 + 12);
    if (data == 0)
        return 0;

    count = *(uint32_t *)((char *)arg1 + 8);
    if (count == 0)
        return data;

    for (i = 0; i < count; i++)
        SyntaxElementWriter_writeCode(arg1, *(uint8_t *)((char *)data + i), 8);

    return 0;
}
