char *interp_horiz_ps_8_64x16(void *arg1, int arg2, int arg3, int arg4,
                              int arg5, int arg6)
{
    const unsigned char *src = (const unsigned char *)arg1 - 3;
    const short *filter = (const short *)0 + (arg5 << 4);
    int count = arg6 ? 23 : 16;
    int outStep = arg4 << 1;

    if (arg6)
        src -= arg2 * 3;

    for (int row = 0; row < count; row++) {
        const unsigned char *s = src;
        short *dst = (short *)arg3;

        for (int col = 0; col < 64; col++) {
            int acc = s[1] * filter[1];
            acc += s[0] * filter[0];
            acc += s[2] * filter[2];
            acc += s[3] * filter[3];
            acc += s[4] * filter[4];
            acc += s[5] * filter[5];
            acc += s[6] * filter[6];
            acc += s[7] * filter[7];
            *dst++ = acc - 8192;
            s++;
        }

        src += arg2;
        arg3 += outStep;
    }

    return (char *)src;
}
