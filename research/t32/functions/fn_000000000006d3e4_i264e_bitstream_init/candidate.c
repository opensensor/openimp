int32_t i264e_bitstream_init(void *arg1)
{
    void (*fn)(void *, int, int);
    void *s0;
    uint32_t v0;

    fn = (void (*)(void *, int, int))0x00000000;
    s0 = arg1;
    memset(arg1, 0, 16);
    v0 = 0x0006d0e0;
    *(uint32_t *)((char *)s0 + 0) = v0;
    return (int32_t)v0;
}
