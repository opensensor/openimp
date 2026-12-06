extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_32x16(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t row_stride;
    int32_t out_stride;
    int32_t filter_index;
    char *row_in;
    char *row_out;
    char *in_ptr;
    char *out_ptr;
    char *row_end;
    int16_t *filter;
    uint8_t sample0;
    uint8_t sample1;
    uint8_t sample2;
    uint8_t sample3;
    uint8_t sample4;
    uint8_t sample5;
    uint8_t sample6;
    uint8_t sample7;
    int16_t coeff0;
    int16_t coeff1;
    int16_t coeff2;
    int16_t coeff3;
    int16_t coeff4;
    int16_t coeff5;
    int16_t coeff6;
    int16_t coeff7;
    int64_t acc;
    uint32_t low;
    uint32_t shifted;
    int16_t value;
    uint8_t out_value;

    row_stride = arg2;
    out_stride = arg4;
    filter_index = arg5;
    row_in = (char *)arg1 - 3;
    row_out = arg3;
    filter = (int16_t *)((char *)g_lumaFilter + (filter_index << 4));

    for (i = 16; i != 0; i--) {
        in_ptr = row_in;
        out_ptr = row_out;
        row_end = row_in + 32;

        for (;;) {
            sample1 = (uint8_t)in_ptr[1];
            coeff1 = filter[1];
            sample0 = (uint8_t)in_ptr[0];
            coeff0 = filter[0];

            acc = (int64_t)sample1 * (int64_t)coeff1;

            coeff2 = filter[2];
            sample2 = (uint8_t)in_ptr[2];
            sample3 = (uint8_t)in_ptr[3];
            coeff3 = filter[3];
            sample4 = (uint8_t)in_ptr[4];
            coeff4 = filter[4];
            sample5 = (uint8_t)in_ptr[5];
            coeff5 = filter[5];
            sample6 = (uint8_t)in_ptr[6];
            coeff6 = filter[6];
            sample7 = (uint8_t)in_ptr[7];
            coeff7 = filter[7];

            acc += (int64_t)sample0 * (int64_t)coeff0;
            acc += (int64_t)sample2 * (int64_t)coeff2;
            acc += (int64_t)sample3 * (int64_t)coeff3;
            acc += (int64_t)sample4 * (int64_t)coeff4;
            acc += (int64_t)sample5 * (int64_t)coeff5;
            acc += (int64_t)sample6 * (int64_t)coeff6;
            acc += (int64_t)sample7 * (int64_t)coeff7;

            low = (uint32_t)acc;
            shifted = (low + 32u) >> 6;
            value = (int16_t)shifted;

            if (value >= 0) {
                if (value >= 256) {
                    out_value = 255;
                } else {
                    out_value = (uint8_t)shifted;
                }
            } else {
                out_value = 0;
            }

            in_ptr++;
            *out_ptr = (char)out_value;
            out_ptr++;

            if (in_ptr == row_end) {
                break;
            }
        }

        row_in += row_stride;
        row_out += out_stride;
    }

    return in_ptr;
}
