int32_t interp_vert_sp_8_8x16(int32_t arg1, int32_t arg2, char *arg3,
                              int32_t arg4, int32_t arg5)
{
    int16_t *src = (int16_t *)arg1;
    char *dst = arg3;
    int16_t *filter = (int16_t *)arg5;
    int rows = 16;
    do {
        int16_t *p0 = (int16_t *)((int8_t *)src - 6 * arg2);
        int16_t *p1 = p0 + arg2;
        int16_t *p2 = p1 + arg2;
        int16_t *p3 = p2 + arg2;
        int16_t *p4 = p3 + arg2;
        int16_t *p5 = p4 + arg2;
        int16_t *p6 = p5 + arg2;
        int16_t *p7 = p6 + arg2;
        int16_t *end = p0 + 8;

        for (;;) {
            int64_t acc = (int64_t)p1[0] * filter[1]
                        + (int64_t)p0[0] * filter[0]
                        + (int64_t)p2[0] * filter[2]
                        + (int64_t)p3[0] * filter[3]
                        + (int64_t)p4[0] * filter[4]
                        + (int64_t)p5[0] * filter[5]
                        + (int64_t)p6[0] * filter[6]
                        + (int64_t)p7[0] * filter[7];

            int16_t v = (int16_t)((acc + 0x8800) >> 12);

            if (v < 0)
                v = 0;
            if (v > 255)
                v = 255;

            *dst++ = (char)v;

            p0++; p1++; p2++; p3++; p4++; p5++; p6++; p7++;

            if (p0 == end)
                break;
        }

        src = p0 + 2 * arg2 - 8;
        dst += arg4;
    } while (--rows);

    return rows;
}
