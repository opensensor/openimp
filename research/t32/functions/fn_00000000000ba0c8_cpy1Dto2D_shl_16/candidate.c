int16_t *cpy1Dto2D_shl_16(int32_t dst, int16_t *src, int32_t n, int32_t shift)
{
    int16_t *p = src;
    int16_t *end = src + 256;
    int32_t step = n * 2;

    do {
        int16_t *d = (int16_t *)dst;
        int16_t *s = p;

        p = s + 16;

        do {
            *d++ = (int16_t)(*s++ << shift);
        } while (s != p);

        dst += step;
    } while (p != end);

    return p;
}
