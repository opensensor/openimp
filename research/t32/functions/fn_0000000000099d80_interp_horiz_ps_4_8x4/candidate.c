extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_8x4(void *arg1, int32_t arg2, int16_t *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *src = (char *)arg1 - 1;
    int16_t *coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int16_t *dst = arg3;
    int32_t rows;
    int32_t row;
    int32_t row_stride = arg4 << 1;
    int32_t row_count = 0;
    char *row_src;
    int16_t *row_dst;
    char *row_end;
    char *cur;
    int16_t *out;
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    int64_t acc;
    int16_t val;

    if (arg6 != 0) {
        src -= arg2;
        rows = 7;
    } else {
        rows = 4;
    }

    for (row_count = 0; row_count != rows; row_count++) {
        row_src = src;
        row_dst = dst;
        row_end = src + 8;

        for (cur = row_src; cur != row_end; cur++) {
            b1 = (uint8_t)cur[1];
            c1 = coeff[1];
            b0 = (uint8_t)cur[0];
            c0 = coeff[0];
            b2 = (uint8_t)cur[2];
            c2 = coeff[2];
            b3 = (uint8_t)cur[3];
            c3 = coeff[3];

            acc = (int64_t)b1 * (int64_t)c1;
            acc += (int64_t)b0 * (int64_t)c0;
            acc += (int64_t)b2 * (int64_t)c2;
            acc += (int64_t)b3 * (int64_t)c3;

            val = (int16_t)(acc - 8192);
            *row_dst++ = val;
        }

        src += arg2;
        dst += row_stride;
    }

    return cur;
}
