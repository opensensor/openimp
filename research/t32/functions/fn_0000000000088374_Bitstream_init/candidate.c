int32_t Bitstream_init(int32_t *arg1)
{
    void *(*fn)(int32_t, int32_t, int32_t);
    int32_t a2;
    void *v0;

    fn = c_malloc_check_zero;
    a2 = -32716;
    *(uint32_t *)((char *)arg1 + 0) = 1;
    v0 = fn(1000, 32, a2);
    *(uint8_t *)((char *)arg1 + 20) = 0;
    *(uint32_t *)((char *)arg1 + 4) = (int32_t)v0;
    *(uint32_t *)((char *)arg1 + 8) = 1000;
    *(uint32_t *)((char *)arg1 + 16) = 0;
    *(uint32_t *)((char *)arg1 + 12) = 0;

    return 1000;
}
