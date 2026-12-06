int filterPixelToShort_16x32(unsigned char *src, int src_stride, short *dst,
                             int dst_stride)
{
    int rows;
    int value;

    for (rows = 32; rows != 0; rows--) {
        unsigned char *s = src;
        short *out = dst;
        short *end = dst + 16;

        do {
            value = (*s++ << 6) - 8192;
            *out++ = value;
        } while (out != end);

        src += src_stride;
        dst += dst_stride;
    }

    return value;
}
