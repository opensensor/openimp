extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_8x12(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *in_base;
    char *in_row;
    char *in_ptr;
    char *in_end;
    char *ret_ptr;
    int16_t *out_row;
    int16_t *out_ptr;
    int16_t *chroma;
    int32_t row_count;
    int32_t row_index;
    int32_t row_stride;
    int32_t out_stride;
    int32_t filter_index;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int64_t acc;
    uint32_t low;
    int16_t value;

    filter_index = arg5 << 3;
    chroma = (int16_t *)((char *)g_chromaFilter + filter_index);

    in_base = (char *)arg1 - 1;
    if (arg6 != 0) {
        in_base -= arg2;
        row_count = 15;
    } else {
        row_count = 12;
    }

    out_stride = arg4 << 1;
    row_index = 0;
    out_row = (int16_t *)arg3;

    for (;;) {
        in_row = in_base;
        out_ptr = out_row;

        in_ptr = in_row;
        in_end = in_row + 8;

        do {
            sample1 = (uint8_t)in_ptr[1];
            coeff1 = chroma[1];
            sample0 = (uint8_t)in_ptr[0];
            coeff0 = chroma[0];

            acc = (int64_t)sample1 * (int64_t)coeff1;

            sample2 = (uint8_t)in_ptr[2];
            coeff2 = chroma[2];
            sample3 = (uint8_t)in_ptr[3];
            coeff3 = chroma[3];

            acc += (int64_t)sample0 * (int64_t)coeff0;
            acc += (int64_t)sample2 * (int64_t)coeff2;
            acc += (int64_t)sample3 * (int64_t)coeff3;

            low = (uint32_t)acc;
            value = (int16_t)(low - 8192u);
            *out_ptr++ = value;

            in_ptr++;
        } while (in_ptr != in_end);

        ret_ptr = in_ptr;

        row_index++;
        in_base += arg2;
        out_row = (int16_t *)((char *)out_row + out_stride);

        if (row_index == row_count) {
            break;
        }
    }

    return ret_ptr;
}
