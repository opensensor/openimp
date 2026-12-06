void interp_horiz_ps_4_4x32 (void *src, int stride, int dst, int dstride,
                             int index, int offset, const short *table)
{
    char *i = (char *)src - 1;
    const short *filter = table + (index << 2);
    short *out = (short *)dst;
    int rows = 32;
    int row;

    if (offset) {
        i -= stride;
        rows = 35;
    }

    dstride <<= 1;

    for (row = 0; row != rows; row++) {
        char *p = i;
        char *end = i + 4;
        short *q = out;

        do {
            int acc = (unsigned char)p[1] * filter[1];
            acc += (unsigned char)p[0] * filter[0];
            acc += (unsigned char)p[2] * filter[2];
            acc += (unsigned char)p[3] * filter[3];
            *q++ = acc - 8192;
            p++;
        } while (p != end);

        i += stride;
        out = (short *)((char *)out + dstride);
    }
}
