void filterPixelToShort_8x12(unsigned char *src, int src_stride,
                             short *dst, int dst_stride)
{
    int i;

    for (i = 0; i < 12; i++) {
        unsigned char *s = src;
        short *d = dst;
        short *end = dst + 8;

        do {
            *d++ = ((int)*s++ << 6) - 8192;
        } while (d != end);

        src += src_stride;
        dst += dst_stride;
    }
}
