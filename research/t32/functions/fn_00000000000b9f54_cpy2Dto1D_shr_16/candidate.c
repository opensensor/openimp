int16_t cpy2Dto1D_shr_16(int16_t *dst, const int16_t *src,
                         int src_stride, int shift)
{
    int16_t half = 1 << (shift - 1);
    int16_t result = 0;
    int x, y;

    for (y = 0; y < 16; y++) {
        for (x = 0; x < 16; x++) {
            result = (int16_t)((src[x] + half) >> shift);
            ((void **)dst)[x] = result;
        }
        src += src_stride;
        dst += 16;
    }

    return result;
}
