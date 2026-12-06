void filterPixelToShort_16x16(unsigned char *src, int src_stride, short *dst, int dst_stride)
{
    int y;

    for (y = 16; y != 0; y--) {
        unsigned char *s = src;
        short *d = dst;
        short *end = dst + 16;

        while (d != end) {
            *d++ = (short)((*s++ << 6) - 8192);
        }

        src += src_stride;
        dst += dst_stride;
    }
}
