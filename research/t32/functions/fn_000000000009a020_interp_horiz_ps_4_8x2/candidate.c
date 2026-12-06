extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_8x2(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *row;
    char *out;
    char *end;
    char *src;
    int16_t *coeff;
    int32_t row_count;
    int32_t row_step;
    int32_t out_step;
    int32_t row_index;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t prod_lo;
    int32_t prod_hi;
    int32_t term0;
    int32_t term1;
    int32_t term2;
    int32_t term3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t result;
    int64_t acc64;
    int64_t prod64;

    row = (char *)arg1 - 1;
    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));

    if (arg6 != 0) {
        row -= arg2;
        row_count = 5;
    } else {
        row_count = 2;
    }

    out_step = arg4 << 1;
    row_index = 0;

    while (row_index != row_count) {
        src = row;
        out = (char *)arg3;
        end = row + 8;

        while (src != end) {
            sample1 = (uint8_t)src[1];
            coeff1 = coeff[1];
            sample0 = (uint8_t)src[0];
            coeff0 = coeff[0];

            prod64 = (int64_t)sample1 * (int64_t)coeff1;
            prod_hi = (int32_t)(prod64 >> 32);
            prod_lo = (int32_t)prod64;

            sample2 = (uint8_t)src[2];
            coeff2 = coeff[2];
            sample3 = (uint8_t)src[3];
            coeff3 = coeff[3];

            out += 2;
            src += 1;

            term0 = (int32_t)((int64_t)sample0 * (int64_t)coeff0);
            term1 = (int32_t)((int64_t)sample2 * (int64_t)coeff2);
            term2 = (int32_t)((int64_t)sample3 * (int64_t)coeff3);

            acc64 = prod64;
            acc64 += (int64_t)sample0 * (int64_t)coeff0;
            acc64 += (int64_t)sample2 * (int64_t)coeff2;
            acc64 += (int64_t)sample3 * (int64_t)coeff3;

            acc_hi = (int32_t)(acc64 >> 32);
            acc_lo = (int32_t)acc64;

            result = acc_lo - 0x2000;
            *(int16_t *)(out - 2) = (int16_t)result;
        }

        row_index += 1;
        row += arg2;
        arg3 += out_step;
    }

    return src;
}
