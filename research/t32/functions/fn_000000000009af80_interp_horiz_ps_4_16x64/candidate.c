extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_16x64(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *src;
    char *row;
    char *row_end;
    char *out;
    char *out_base;
    int16_t *filter;
    int32_t row_count;
    int32_t row_index;
    int32_t out_stride;
    int32_t filter_index;
    int32_t stride;
    int32_t out_offset;
    int32_t row_stride;
    uint8_t sample0;
    uint8_t sample1;
    uint8_t sample2;
    uint8_t sample3;
    int16_t coeff0;
    int16_t coeff1;
    int16_t coeff2;
    int16_t coeff3;
    int64_t acc;
    int16_t result;

    filter_index = arg5;
    stride = arg2;
    out_base = (char *)(uintptr_t)arg3;
    out_stride = arg4;
    row_stride = out_stride << 1;
    filter = (int16_t *)g_chromaFilter + filter_index;
    src = (char *)arg1 - 1;

    if (arg6 != 0) {
        src -= stride;
        row_count = 67;
    } else {
        row_count = 64;
    }

    row_index = 0;

    while (row_index != row_count) {
        row = src;
        out = out_base;
        row_end = row + 16;

        while (row != row_end) {
            sample1 = (uint8_t)row[1];
            coeff1 = filter[1];
            sample0 = (uint8_t)row[0];
            coeff0 = filter[0];
            sample2 = (uint8_t)row[2];
            coeff2 = filter[2];
            sample3 = (uint8_t)row[3];
            coeff3 = filter[3];

            acc = (int64_t)sample1 * (int64_t)coeff1;
            acc += (int64_t)sample0 * (int64_t)coeff0;
            acc += (int64_t)sample2 * (int64_t)coeff2;
            acc += (int64_t)sample3 * (int64_t)coeff3;

            result = (int16_t)(acc - 0x2000);

            out_offset = (int32_t)(out - out_base);
            *(int16_t *)(out_base + out_offset) = result;

            out += 2;
            row += 1;
        }

        row_index += 1;
        src += stride;
        out_base += row_stride;
    }

    return row;
}
