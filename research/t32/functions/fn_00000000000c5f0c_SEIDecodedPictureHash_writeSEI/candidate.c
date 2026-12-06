int32_t SEIDecodedPictureHash_writeSEI(void *arg1)
{
    int32_t (*fn)(void *, uint32_t, uint32_t);
    uint32_t a1;

    a1 = *(uint32_t *)((char *)arg1 + 12);
    fn = (int32_t (*)(void *, uint32_t, uint32_t))SyntaxElementWriter_writeCode;
    return fn(arg1, a1, 8);
}
