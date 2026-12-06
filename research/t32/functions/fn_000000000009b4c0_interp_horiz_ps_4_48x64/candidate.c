/* GOT slot that holds the address of the shared chroma filter table. */
#define CHROMA_FILTER_GOT   0x16E5E0L
#define CHROMA_FILTER_OFF   (-31120)

char *interp_horiz_ps_4_48x64(void *arg1, int arg2, int arg3, int arg4,
                              int arg5, int arg6)
{
    const short *filter =
        *(const short * const *)(CHROMA_FILTER_GOT + CHROMA_FILTER_OFF)
        + (arg5 << 3);
    unsigned char *src = (unsigned char *)arg1 - 1;
    short *dst = (short *)arg3;
    int rows;

    if (arg6 != 0) {
        src -= arg2;
        rows = 67;
    } else {
        rows = 64;
    }

    {
        int stride = arg4 << 1;
        int row = 0;

        do {
            unsigned char *p = src;
            unsigned char *end = src + 48;
            short *out = dst;

            do {
                int acc = p[1] * filter[1];
                acc += p[0] * filter[0];
                acc += p[2] * filter[2];
                acc += p[3] * filter[3];
                *out++ = (short)(acc - 8192);
                p++;
            } while (p != end);

            row++;
            src += arg2;
            dst = (short *)((char *)dst + stride);
        } while (row != rows);
    }

    return (char *)src;
}
