extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_6x16(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *row;
    char *p;
    char *end;
    int16_t *out;
    int16_t *coeff;
    int32_t rows;
    int32_t out_step;
    int32_t row_count;
    int32_t acc_lo;
    int64_t acc;
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;

    row = (char *)arg1 - 1;
    coeff = (int16_t *)((char *)g_chromaFilter + ((uint32_t)arg5 << 3));
    rows = 16;

    if (arg6 != 0) {
        row -= arg2;
        rows = 19;
    }

    out_step = arg4 << 1;
    row_count = 0;

    do {
        p = row;
        out = (int16_t *)arg3;
        end = row + 6;

        do {
            b1 = (uint8_t)p[1];
            c1 = coeff[1];
            b0 = (uint8_t)p[0];
            c0 = coeff[0];
            b2 = (uint8_t)p[2];
            c2 = coeff[2];
            b3 = (uint8_t)p[3];
            c3 = coeff[3];

            out++;
            p++;

            acc = (int64_t)b1 * (int64_t)c1;
            acc += (int64_t)b0 * (int64_t)c0;
            acc += (int64_t)b2 * (int64_t)c2;
            acc += (int64_t)b3 * (int64_t)c3;

            acc_lo = (int32_t)acc;
            acc_lo -= 0x2000;

            ((void **)out)[-1] = (int16_t)acc_lo;
        } while (p != end);

        row_count++;
        row += arg2;
        arg3 += out_step;
    } while (rows != row_count);

    return p;
}
