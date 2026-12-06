void Bitstream_writeAlignZero(void* arg1) {
    if (*(uint32_t *)((char *)arg1 + 0x10) == 0) {
        return;
    }
    Bitstream_push_back(arg1, *(char *)((char *)arg1 + 0x14));
    *(char *)((char *)arg1 + 0x14) = 0;
    *(uint32_t *)((char *)arg1 + 0x10) = 0;
}
