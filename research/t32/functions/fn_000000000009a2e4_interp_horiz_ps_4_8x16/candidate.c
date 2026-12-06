extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_8x16(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t *filter;
    char *src;
    int16_t *dst;
    int32_t rows;
    int32_t row;
    int32_t row_step;
    char *p;
    char *end;
    int64_t acc;
    int32_t b0;
    int32_t b1;
    int32_t b2;
    int32_t b3;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int32_t out;

    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src = (char *)arg1 - 1;
    rows = 16;

    if (arg6 != 0) {
        src -= arg2;
        rows = 19;
    }

    row_step = arg4 << 1;
    row = 0;

    while (row != rows) {
        p = src;
        dst = (int16_t *)arg3;
        end = src + 8;

        while (p != end) {
            b1 = (uint8_t)p[1];
            c1 = (int16_t)((char *)filter)[2];
            b0 = (uint8_t)p[0];
            c0 = (int16_t)((char *)filter)[0];
            b2 = (uint8_t)p[2];
            c2 = (int16_t)((char *)filter)[4];
            b3 = (uint8_t)p[3];
            c3 = (int16_t)((char *)filter)[6];

            acc = (int64_t)b1 * (int64_t)c1;
            acc += (int64_t)b0 * (int64_t)c0;
            acc += (int64_t)b2 * (int64_t)c2;
            acc += (int64_t)b3 * (int64_t)c3;

            out = (int32_t)acc - 8192;
            *dst = (int16_t)out;

            dst += 1;
            p += 1;
        }

        row += 1;
        src += arg2;
        arg3 += row_step;
    }

    return p;
}
