extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_32x16(char *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t *coeff;
    char *row;
    char *src;
    char *dst;
    char *end;
    int32_t row_count;
    int32_t row_index;
    int32_t row_stride;
    int32_t out_stride;
    int32_t b0;
    int32_t b1;
    int32_t b2;
    int32_t b3;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int64_t acc;
    int16_t out;

    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    row = arg1 - 1;
    row_stride = arg2;
    out_stride = arg4 << 1;

    if (arg6 != 0) {
        row -= arg2;
        row_count = 19;
    } else {
        row_count = 16;
    }

    row_index = 0;

    while (row_index != row_count) {
        src = row;
        dst = (char *)arg3;
        end = row + 32;

        while (src != end) {
            b1 = (uint8_t)src[1];
            c1 = coeff[1];
            b0 = (uint8_t)src[0];
            c0 = coeff[0];
            b2 = (uint8_t)src[2];
            c2 = coeff[2];
            b3 = (uint8_t)src[3];
            c3 = coeff[3];

            acc = (int64_t)b1 * (int64_t)c1;
            acc += (int64_t)b0 * (int64_t)c0;
            acc += (int64_t)b2 * (int64_t)c2;
            acc += (int64_t)b3 * (int64_t)c3;

            out = (int16_t)(acc - 0x2000);
            *(int16_t *)dst = out;

            src += 1;
            dst += 2;
        }

        row_index += 1;
        row += row_stride;
        arg3 += out_stride;
    }

    return src;
}
