int filterPixelToShort_8x64(char *src, int src_stride, short *dst, int dst_stride)
{
    char *s;
    short *d;
    short *end;
    int val;
    int i;

    for (i = 64; i != 0; i--) {
        s = src;
        d = dst;
        end = dst + 8;
        do {
            val = ((int)(unsigned char)*s << 6) - 8192;
            *d++ = (short)val;
            s++;
        } while (d != end);
        src += src_stride;
        dst += dst_stride;
    }
    return val;
}
