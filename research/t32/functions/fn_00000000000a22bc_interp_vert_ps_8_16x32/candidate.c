extern int16_t g_lumaFilter[];

int32_t interp_vert_ps_8_16x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4,
                               int32_t arg5)
{
    unsigned char *row = (unsigned char *)(uintptr_t)arg1 - 3 * arg2;
    int16_t *out = (int16_t *)(uintptr_t)arg3;
    const int16_t *filter = (const int16_t *)(uintptr_t)arg5;
    int32_t rows = 32;
    do {
        unsigned char *p0 = row;
        unsigned char *p1 = row + arg2;
        unsigned char *p2 = p1 + arg2;
        unsigned char *p3 = p2 + arg2;
        unsigned char *p4 = p3 + arg2;
        unsigned char *p5 = p4 + arg2;
        unsigned char *p6 = p5 + arg2;
        unsigned char *p7 = p6 + arg2;
        unsigned char *end = row + 16;

        do {
            int64_t acc = (int64_t)p1[0] * filter[1];
            acc += (int64_t)p0[0] * filter[0];
            acc += (int64_t)p2[0] * filter[2];
            acc += (int64_t)p3[0] * filter[3];
            acc += (int64_t)p4[0] * filter[4];
            acc += (int64_t)p5[0] * filter[5];
            acc += (int64_t)p6[0] * filter[6];
            acc += (int64_t)p7[0] * filter[7];

            *out++ = (int16_t)(acc - 8192);

            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;
        } while (p0 != end);

        row += arg2;
        out += arg4;
    } while (--rows);

    return 0;
}
