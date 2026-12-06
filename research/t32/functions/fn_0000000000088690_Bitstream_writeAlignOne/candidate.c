int32_t Bitstream_writeAlignOne(void* arg1) {
    return ((int32_t (*)(void*, int32_t))((void**)arg1)[1])(arg1, (1 << ((-(int32_t)((int32_t*)arg1)[4]) & 7)) - 1);
}
