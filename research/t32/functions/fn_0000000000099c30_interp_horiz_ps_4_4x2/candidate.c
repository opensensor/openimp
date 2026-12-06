extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_4x2(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *i_1;
    char *i;
    char *end;
    int16_t *filter;
    int32_t out;
    int32_t out_stride;
    int32_t row_stride;
    int32_t row_count;
    int32_t rows;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t prod_lo;
    int32_t prod_hi;
    uint8_t p0;
    uint8_t p1;
    uint8_t p2;
    uint8_t p3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    int64_t acc;

    i_1 = (char *)arg1 - 1;
    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    row_count = 2;

    if (arg6 != 0) {
        i_1 -= arg2;
        row_count = 5;
    }

    out_stride = arg4 << 1;
    rows = 0;

    while (1) {
        i = i_1;
        out = arg3;
        end = i_1 + 4;

        while (1) {
            p1 = (uint8_t)i[1];
            c1 = filter[1];
            p0 = (uint8_t)i[0];
            c0 = filter[0];

            acc = (int64_t)p1 * (int64_t)c1;

            p2 = (uint8_t)i[2];
            c2 = filter[2];
            p3 = (uint8_t)i[3];
            c3 = filter[3];

            out += 2;
            i += 1;

            acc += (int64_t)p0 * (int64_t)c0;
            acc += (int64_t)p2 * (int64_t)c2;
            acc += (int64_t)p3 * (int64_t)c3;

            acc_lo = (int32_t)acc;
            acc_hi = (int32_t)(acc >> 32);
            prod_lo = acc_lo;
            prod_hi = acc_hi;

            acc_lo = prod_lo - 0x2000;
            *(int16_t *)(out - 2) = (int16_t)acc_lo;

            if (end == i)
                break;
        }

        rows += 1;
        i_1 += arg2;
        arg3 += out_stride;

        if (rows == row_count)
            break;
    }

    return i;
}
