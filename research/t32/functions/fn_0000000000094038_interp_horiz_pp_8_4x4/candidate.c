extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_4x4(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    char *src;
    char *dst;
    char *j;
    char *end;
    int32_t rows;
    int32_t col;
    int32_t row;
    int32_t acc;
    int32_t shifted;
    int16_t val16;
    uint8_t out;
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    uint8_t b4;
    uint8_t b5;
    uint8_t b6;
    uint8_t b7;
    int16_t f0;
    int16_t f1;
    int16_t f2;
    int16_t f3;
    int16_t f4;
    int16_t f5;
    int16_t f6;
    int16_t f7;

    filter = (int16_t *)g_lumaFilter + (arg5 << 4);
    src = (char *)arg1 - 3;
    rows = 4;
    j = src;

    for (row = 0; row < rows; row++) {
        j = src;
        dst = arg3;
        end = src + 4;

        while (j != end) {
            b0 = (uint8_t)j[0];
            b1 = (uint8_t)j[1];
            b2 = (uint8_t)j[2];
            b3 = (uint8_t)j[3];
            b4 = (uint8_t)j[4];
            b5 = (uint8_t)j[5];
            b6 = (uint8_t)j[6];
            b7 = (uint8_t)j[7];

            f0 = filter[0];
            f1 = filter[1];
            f2 = filter[2];
            f3 = filter[3];
            f4 = filter[4];
            f5 = filter[5];
            f6 = filter[6];
            f7 = filter[7];

            acc = (int32_t)((int64_t)b1 * (int64_t)f1);
            acc = (int32_t)((int64_t)acc + (int64_t)b0 * (int64_t)f0);
            acc = (int32_t)((int64_t)acc + (int64_t)b2 * (int64_t)f2);
            acc = (int32_t)((int64_t)acc + (int64_t)b3 * (int64_t)f3);
            acc = (int32_t)((int64_t)acc + (int64_t)b4 * (int64_t)f4);
            acc = (int32_t)((int64_t)acc + (int64_t)b5 * (int64_t)f5);
            acc = (int32_t)((int64_t)acc + (int64_t)b6 * (int64_t)f6);
            acc = (int32_t)((int64_t)acc + (int64_t)b7 * (int64_t)f7);

            shifted = acc + 32;
            shifted >>= 6;
            val16 = (int16_t)shifted;

            if (val16 < 0) {
                out = 0;
            } else if (val16 >= 256) {
                out = 255;
            } else {
                out = (uint8_t)shifted;
            }

            *dst = (char)out;
            j++;
            dst++;
        }

        src += arg2;
        arg3 += arg4;
    }

    return j;
}
