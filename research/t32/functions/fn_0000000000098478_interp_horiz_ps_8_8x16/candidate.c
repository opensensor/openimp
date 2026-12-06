char *interp_horiz_ps_8_8x16(char *arg1, int arg2, int arg3, int arg4,
                             int arg5, int arg6)
{
    int16_t *filter = (int16_t *)0 + (arg5 << 4);
    char *src = arg1 - 3;
    int16_t *dst = (int16_t *)arg3;
    int count;
    int row;

    if (arg6 != 0) {
        src -= arg2 * 3;
        count = 23;
    } else {
        count = 16;
    }

    for (row = 0; row < count; row++) {
        char *s = src;
        int16_t *d = dst;
        char *end = src + 8;

        do {
            int acc;

            acc = (int)s[1] * (int)filter[1];
            acc += (int)(unsigned char)s[0] * (int)filter[0];
            acc += (int)(unsigned char)s[2] * (int)filter[2];
            acc += (int)(unsigned char)s[3] * (int)filter[3];
            acc += (int)(unsigned char)s[4] * (int)filter[4];
            acc += (int)(unsigned char)s[5] * (int)filter[5];
            acc += (int)(unsigned char)s[6] * (int)filter[6];
            acc += (int)(unsigned char)s[7] * (int)filter[7];
            *d = (int16_t)(acc - 8192);
            s++;
            d++;
        } while (s != end);

        src += arg2;
        dst += arg4;
    }

    return (char *)dst;
}
