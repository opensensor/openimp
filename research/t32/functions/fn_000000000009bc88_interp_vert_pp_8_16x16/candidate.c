#define g_lumaFilter ((short *)0x80123456)

int32_t interp_vert_pp_8_16x16(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - (arg2 << 1) - arg2;
    char *dst = arg3;
    short *filter = g_lumaFilter + (arg5 << 3);
    int32_t rows = 16;

    do {
        char *p0 = src;
        char *p1 = src + arg2;
        char *p2 = p1 + arg2;
        char *p3 = p2 + arg2;
        char *p4 = p3 + arg2;
        char *p5 = p4 + arg2;
        char *p6 = p5 + arg2;
        char *p7 = p6 + arg2;
        char *end = src + 16;
        char *out = dst;

        for (;;) {
            unsigned int t0 = (unsigned int)*p0;
            unsigned int t1 = (unsigned int)*p1;
            unsigned int t2 = (unsigned int)*p2;
            unsigned int t3 = (unsigned int)*p3;
            unsigned int t4 = (unsigned int)*p4;
            unsigned int t5 = (unsigned int)*p5;
            unsigned int t6 = (unsigned int)*p6;
            unsigned int t7 = (unsigned int)*p7;

            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;

            long long acc = (long long)t1 * (long long)filter[1];
            acc += (long long)t0 * (long long)filter[0];
            acc += (long long)t2 * (long long)filter[2];
            acc += (long long)t3 * (long long)filter[3];
            acc += (long long)t4 * (long long)filter[4];
            acc += (long long)t5 * (long long)filter[5];
            acc += (long long)t6 * (long long)filter[6];
            acc += (long long)t7 * (long long)filter[7];

            int32_t val = (int32_t)((acc + 32) >> 6);

            if (val >= 0) {
                if (val >= 256)
                    val = 255;
                *out = (char)val;
                out++;
                if (src == end)
                    break;
            } else {
                *out = 0;
                out++;
                if (src == end)
                    break;
            }
        }

        src = p7 + (arg2 << 1) - (arg2 << 3);
        rows = rows - 1;
        dst = dst + arg4;
    } while (rows != 0);

    return rows;
}
