int32_t SEIBufferingPeriod_writeSEI(void *arg1)
{
    SyntaxElementWriter_writeUvlc((uintptr_t)arg1, 0, 0);
    SyntaxElementWriter_writeFlag((int32_t *)arg1, 0);
    SyntaxElementWriter_writeFlag((int32_t *)arg1, *(uint8_t *)((char *)arg1 + 0xc));
    SyntaxElementWriter_writeFlag((int32_t *)arg1, *(uint8_t *)((char *)arg1 + 0xd));
    SyntaxElementWriter_writeFlag((int32_t *)arg1, 0);
    SyntaxElementWriter_writeCode((int32_t *)arg1, *(uint32_t *)((char *)arg1 + 0x18) - 1, 0x17);
    SyntaxElementWriter_writeCode((int32_t *)arg1, *(uint32_t *)((char *)arg1 + 0x10), 0x17);
    SyntaxElementWriter_writeCode((int32_t *)arg1, *(uint32_t *)((char *)arg1 + 0x14), 0x17);
    return SEI_writeByteAlign((uintptr_t)arg1);
}
