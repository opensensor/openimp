char *interp_horiz_ps_8_32x16(void *arg1, int arg2, int arg3, int arg4,
                              int arg5, int arg6)
{
    const int16_t *filter = (const int16_t *)((char *)arg1 + 3872 + (arg5 << 4));
    char *src = (char *)arg1 - 3;
    int16_t *dst = (int16_t *)arg3;
    int rows, i, j;

    if (arg6 != 0) {
        src -= arg2 * 3;
        rows = 23;
    } else {
        rows = 16;
    }

    for (i = 0; i < rows; i++) {
        char *s = src;
        int16_t *d = dst;

        for (j = 0; j < 32; j++) {
            int acc;

            acc  = s[1] * filter[1];
            acc += s[0] * filter[0];
            acc += s[2] * filter[2];
            acc += s[3] * filter[3];
            acc += s[4] * filter[4];
            acc += s[5] * filter[5];
            acc += s[6] * filter[6];
            acc += s[7] * filter[7];
            *d++ = acc - 8192;
            s++;
        }
        src += arg2;
        dst += arg4 << 1;
    }
    return (char *)dst;
}
