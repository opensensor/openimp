extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_4x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *j;
    char *row0;
    char *row1;
    char *row2;
    char *row3;
    char *out;
    char *out_end;
    char *out_row;
    int32_t stride_neg2;
    int32_t rows;
    int32_t clamp_max;
    int32_t result;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int64_t acc;
    int32_t value;
    int32_t limit;
    int16_t *filter;

    filter = (int16_t *)g_chromaFilter + (arg5 << 3);
    stride_neg2 = -arg2 << 1;
    j = (char *)arg1 - arg2;
    rows = 8;
    clamp_max = 255;
    result = 0;

    for (; rows != 0; rows--) {
        row0 = j;
        row1 = row0 + arg2;
        row2 = row1 + arg2;
        row3 = row2 + arg2;
        out_row = arg3;
        out = out_row;
        out_end = row0 + 4;

        do {
            coeff0 = *(int16_t *)((char *)filter + 0);
            coeff1 = *(int16_t *)((char *)filter + 2);
            coeff2 = *(int16_t *)((char *)filter + 4);
            coeff3 = *(int16_t *)((char *)filter + 6);

            sample0 = *(uint8_t *)row0;
            sample1 = *(uint8_t *)row1;
            sample2 = *(uint8_t *)row2;
            sample3 = *(uint8_t *)row3;

            acc = (int64_t)sample0 * coeff1;
            acc += (int64_t)sample1 * coeff0;
            acc += (int64_t)sample2 * coeff2;
            acc += (int64_t)sample3 * coeff3;

            value = (int32_t)acc;
            value += 32;
            value >>= 6;
            value = (int32_t)(int16_t)value;

            if (value < 0) {
                value = 0;
            }

            limit = value < 256;
            if (!limit) {
                value = clamp_max;
            }

            *out = (char)value;
            out++;
            row0++;
            row1++;
            row2++;
            row3++;
        } while (out_end != row0);

        j = row3 + stride_neg2;
        arg3 += arg4;
        result = value;
    }

    return result;
}
