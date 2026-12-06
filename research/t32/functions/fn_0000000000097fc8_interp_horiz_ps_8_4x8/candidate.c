char *interp_horiz_ps_8_4x8(void *arg1, int arg2, int arg3, int arg4,
                            int arg5, int arg6)
{
    const int16_t *filter;
    char *src = (char *)arg1 - 3;
    int16_t *dst = (int16_t *)arg3;
    int rows = 8;
    int i;

    __asm__ volatile("move %0, %1" : "=r"(filter) : "r"(arg1));

    if (arg6 != 0) {
        src -= arg2 * 3;
        rows = 15;
    }

    for (i = 0; i < rows; i++) {
        int16_t *out = dst;
        char *s = src;
        int j;

        for (j = 0; j < 4; j++) {
            int acc;
            acc  = (int)s[1] * (int)filter[1];
            acc += (int)((unsigned char)s[0]) * (int)filter[0];
            acc += (int)((unsigned char)s[2]) * (int)filter[2];
            acc += (int)((unsigned char)s[3]) * (int)filter[3];
            acc += (int)((unsigned char)s[4]) * (int)filter[4];
            acc += (int)((unsigned char)s[5]) * (int)filter[5];
            acc += (int)((unsigned char)s[6]) * (int)filter[6];
            acc += (int)((unsigned char)s[7]) * (int)filter[7];
            *out++ = (int16_t)(acc - 8192);
            s++;
        }

        dst += arg4 << 1;
        src += arg2;
    }

    return (char *)dst;
}
