extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_64x48(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t *coeff = g_chromaFilter + (arg5 << 3);
    char *row = (char *)arg1 - 1;
    int32_t rows = 48;
    int32_t out_stride = arg4 << 1;
    int32_t row_count = 0;
    char *out = (char *)arg3;
    char *i;

    if (arg6 != 0) {
        row -= arg2;
        rows = 51;
    }

    do {
        i = row;
        char *out_row = out;
        char *end = row + 64;

        do {
            uint8_t b0 = *(uint8_t *)i;
            uint8_t b1 = *(uint8_t *)(i + 1);
            uint8_t b2 = *(uint8_t *)(i + 2);
            uint8_t b3 = *(uint8_t *)(i + 3);

            int16_t c0 = coeff[0];
            int16_t c1 = coeff[1];
            int16_t c2 = coeff[2];
            int16_t c3 = coeff[3];

            int64_t acc = (int64_t)c1 * (int64_t)b1;
            acc += (int64_t)c0 * (int64_t)b0;
            acc += (int64_t)c2 * (int64_t)b2;
            acc += (int64_t)c3 * (int64_t)b3;

            *(int16_t *)(out_row - 2) = (int16_t)((int32_t)acc - 0x2000);

            out_row += 2;
            i += 1;
        } while (i != end);

        row_count += 1;
        row += arg2;
        out += out_stride;
    } while (row_count != rows);

    return i;
}
