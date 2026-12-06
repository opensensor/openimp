int32_t Bitstream_writeByteAlignment(void* arg1) {
    Bitstream_write(arg1, 1, 1);
    Bitstream_writeAlignZero(arg1);
    return 0;
}
