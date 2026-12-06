int32_t interp_vert_ps_8_12x16(int32_t arg1, int32_t arg2, int32_t arg3,
                               int32_t arg4, int32_t arg5)
{
    unsigned char *j;
    unsigned char *p0;
    unsigned char *p1;
    unsigned char *p2;
    unsigned char *p3;
    unsigned char *p4;
    unsigned char *p5;
    unsigned char *p6;
    unsigned char *p7;
    unsigned char *end;
    short *dst;
    short *out;
    const short *filter;
    long long acc;
    int i;

    j = (unsigned char *)arg1 - arg2 * 3;
    dst = (short *)arg3;
    filter = (const short *)0x1ff044 + (arg5 << 3);
    i = 16;

    do {
        p0 = j;
        p1 = j + arg2;
        p2 = p1 + arg2;
        p3 = p2 + arg2;
        p4 = p3 + arg2;
        p5 = p4 + arg2;
        p6 = p5 + arg2;
        p7 = p6 + arg2;
        end = j + 12;
        out = dst;

        do {
            acc = (long long)(*p1) * filter[1];

            acc += (long long)(*p0) * filter[0];
            acc += (long long)(*p2) * filter[2];
            acc += (long long)(*p3) * filter[3];
            acc += (long long)(*p4) * filter[4];
            acc += (long long)(*p5) * filter[5];
            acc += (long long)(*p6) * filter[6];
            acc += (long long)(*p7) * filter[7];

            *out++ = (short)((int)acc - 8192);

            j = j + 1;
            p0 = p0 + 1;
            p1 = p1 + 1;
            p2 = p2 + 1;
            p3 = p3 + 1;
            p4 = p4 + 1;
            p5 = p5 + 1;
            p6 = p6 + 1;
            p7 = p7 + 1;
        } while (j != end);

        j = p7 - arg2 * 6;
        dst = dst + arg4;
    } while (--i != 0);

    return i;
}
