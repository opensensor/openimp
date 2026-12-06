int32_t dct4_c(uint32_t *arg1, void *arg2, int32_t arg3)
{
    uint32_t *i_1;
    uint32_t *i;
    uint32_t *end;
    uint32_t stride;
    uint32_t val1;
    uint32_t val2;
    int32_t (*fn)(int16_t *, void *, int32_t, int32_t);
    int32_t hi;
    int32_t res;

    i_1 = (uint32_t *)(((uintptr_t)&val1 + 0x2f) & 0xffffffe0);
    i = i_1;
    stride = (uint32_t)arg3 << 1;
    end = i_1 + 8;

    do {
        val1 = *(uint32_t *)((char *)arg1 + 3);
        val2 = *(uint32_t *)((char *)arg1 + 7);
        i += 2;
        val1 = *(uint32_t *)((char *)arg1 + 0);
        val2 = *(uint32_t *)((char *)arg1 + 4);
        arg1 = (uint32_t *)((char *)arg1 + stride);
        *(i - 2) = val1;
        *(i - 1) = val2;
    } while (i != end);

    fn = (int32_t (*)(int16_t *, void *, int32_t, int32_t))(partialButterfly4_constprop_4);
    hi = fn((int16_t *)i_1, (void *)end, 1, 0);
    res = fn((int16_t *)end, arg2, 8, hi);

    return res;
}
