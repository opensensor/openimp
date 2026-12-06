char *interp_horiz_ps_4_64x32(void *arg1, int arg2, int arg3, int arg4,
                              int arg5, int arg6)
{
    register void *entry asm("$t9");
    char *got = (char *)entry + 0x17e7d8;
    short *filter = *(short **)(got - 31120) + (arg5 << 2);
    char *src = (char *)arg1 - 1;
    int rows = 32;
    int step = arg4 << 1;
    int row = 0;
    char *i;

    if (arg6 != 0) {
        src -= arg2;
        rows = 35;
    }

    do {
        short *dst = (short *)arg3;
        char *end = src + 64;

        i = src;
        do {
            int acc;

            acc = (int)(unsigned char)i[1] * filter[1];
            acc += (int)(unsigned char)i[0] * filter[0];
            acc += (int)(unsigned char)i[2] * filter[2];
            acc += (int)(unsigned char)i[3] * filter[3];
            *dst = (short)(acc - 8192);
            dst++;
            i++;
        } while (i != end);

        row++;
        src += arg2;
        arg3 += step;
    } while (row != rows);

    return i;
}
