extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_4x4(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *row = (char *)arg1 - 1;
    int16_t *coef = (int16_t *)g_chromaFilter + (arg5 << 3);
    int16_t *out = (int16_t *)(uintptr_t)arg3;
    int32_t rows = 4;
    int32_t row_stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t row_count = 0;
    char *p;
    char *end;

    if (arg6 != 0) {
        row -= arg2;
        rows = 7;
    }

    for (row_count = 0; row_count != rows; row_count++) {
        p = row;
        end = row + 4;

        do {
            uint8_t x0 = *(uint8_t *)p;
            uint8_t x1 = *(uint8_t *)(p + 1);
            uint8_t x2 = *(uint8_t *)(p + 2);
            uint8_t x3 = *(uint8_t *)(p + 3);

            int16_t c0 = coef[0];
            int16_t c1 = coef[1];
            int16_t c2 = coef[2];
            int16_t c3 = coef[3];

            int32_t acc = (int32_t)x1 * (int32_t)c1;
            acc += (int32_t)x0 * (int32_t)c0;
            acc += (int32_t)x2 * (int32_t)c2;
            acc += (int32_t)x3 * (int32_t)c3;

            *out = (int16_t)(acc - 8192);
            out++;
            p++;
        } while (p != end);

        row += row_stride;
        out = (int16_t *)((char *)out + out_stride);
    }

    return p;
}
