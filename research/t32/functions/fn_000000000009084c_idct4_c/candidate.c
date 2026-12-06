uint32_t idct4_c(int16_t* arg1, int32_t* arg2, int32_t arg3)
{
    uint32_t* buf;
    uint32_t* buf_end;
    uint32_t* src;
    int32_t* dst;
    uint32_t stride;
    uint32_t val0;
    uint32_t val1;
    uint32_t hi;
    uint32_t tmp;

    tmp = (uint32_t)&buf;
    tmp = (tmp + 47) & ~31;
    buf = (uint32_t *)tmp;
    buf_end = buf + 8;
    dst = arg2;
    stride = arg3 << 1;

    partialButterflyInverse4_constprop_8((uintptr_t)arg1, (uintptr_t)buf_end, 7, 0);
    partialButterflyInverse4_constprop_8((uintptr_t)buf_end, (uintptr_t)buf, 12, 0);

    src = buf;
    do {
        val0 = src[0];
        val1 = src[1];
        src += 2;
        ((void **)dst)[0] = val0;
        ((void **)dst)[1] = val1;
        dst += stride;
    } while (src != buf_end);

    return (uint32_t)src;
}
