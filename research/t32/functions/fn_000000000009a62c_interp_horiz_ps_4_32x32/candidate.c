extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_32x32(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t *coeff = (int16_t *)((char *)&g_chromaFilter + (arg5 << 3));
    char *row = (char *)arg1 - 1;
    int32_t rows = 32;
    int32_t row_stride = arg4 << 1;
    int32_t row_count = 0;
    char *src;
    int16_t *dst;
    char *limit;

    if (arg6 != 0) {
        row -= arg2;
        rows = 35;
    }

    for (row_count = 0; row_count != rows; row_count++) {
        src = row;
        dst = (int16_t *)arg3;
        limit = row + 32;

        do {
            int32_t b0 = (uint8_t)src[0];
            int32_t b1 = (uint8_t)src[1];
            int32_t b2 = (uint8_t)src[2];
            int32_t b3 = (uint8_t)src[3];

            int32_t c0 = coeff[0];
            int32_t c1 = coeff[1];
            int32_t c2 = coeff[2];
            int32_t c3 = coeff[3];

            int64_t acc = (int64_t)b1 * c1;
            acc += (int64_t)b0 * c0;
            acc += (int64_t)b2 * c2;
            acc += (int64_t)b3 * c3;

            *dst = (int16_t)((int32_t)acc - 8192);

            dst++;
            src++;
        } while (src != limit);

        row += arg2;
        arg3 += row_stride;
    }

    return src;
}
