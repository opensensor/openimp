void interp_horiz_ps_4_4x8(void *arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    unsigned char *src = (unsigned char *)arg1 - 1;
    short *dst = (short *)arg3;
    short *filter = (short *)((char *)arg3 + (arg5 << 3));
    int limit = 8;
    int i;

    if (arg6) {
        src -= arg2;
        limit = 11;
    }

    for (i = 0; i != limit; i++) {
        unsigned char *p = src;
        unsigned char *end = src + 4;
        short *d = dst;

        do {
            int res = p[1] * filter[1];
            res += p[0] * filter[0];
            res += p[2] * filter[2];
            res += p[3] * filter[3];
            *d++ = res - 8192;
        } while (p != end);

        src += arg2;
        dst += arg4;
    }
}
