int32_t SEIRecoveryPoint_writeSEI(void *arg1)
{
    void *self;
    uint32_t field_0c;
    uint8_t field_10;
    uint8_t field_11;
    int32_t result;

    self = arg1;

    field_0c = *(uint32_t *)((char *)self + 0xc);
    SyntaxElementWriter_writeSvlc(self, field_0c);

    field_10 = *(uint8_t *)((char *)self + 0x10);
    SyntaxElementWriter_writeFlag(self, field_10);

    field_11 = *(uint8_t *)((char *)self + 0x11);
    SyntaxElementWriter_writeFlag(self, field_11);

    result = SEI_writeByteAlign(self);

    return result;
}
