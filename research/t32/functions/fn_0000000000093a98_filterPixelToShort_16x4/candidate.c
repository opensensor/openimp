int32_t filterPixelToShort_16x4(char *src, int32_t src_stride,
                                int16_t *dst, int32_t dst_stride)
{
    int32_t dst_step = dst_stride << 1;
    int32_t rows = 4;
    int32_t value = 0;

    do {
        char *s = src;
        int16_t *d = dst;
        int16_t *end = dst + 16;

        do {
            value = ((int32_t)(unsigned char)*s++ << 6) - 8192;
            *d++ = (int16_t)value;
        } while (d != end);

        rows -= 1;
        src += src_stride;
        dst += dst_stride;
    } while (rows != 0);

    return value;
}
