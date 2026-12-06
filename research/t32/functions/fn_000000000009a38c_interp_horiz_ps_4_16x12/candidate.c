extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_16x12(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    uint8_t *coeff;
    char *row;
    char *src;
    char *src_end;
    int16_t *dst;
    int32_t row_count;
    int32_t row_index;
    int32_t row_stride;
    int32_t dst_stride;
    int32_t coeff_index;
    int32_t coeff_stride;
    int32_t coeff_stride2;
    int32_t coeff_stride3;
    uint8_t sample0;
    uint8_t sample1;
    uint8_t sample2;
    uint8_t sample3;
    int16_t coeff0;
    int16_t coeff1;
    int16_t coeff2;
    int16_t coeff3;
    int64_t acc;
    int32_t out32;
    int16_t out16;

    coeff_index = arg5 << 3;
    coeff = (uint8_t *)g_chromaFilter + coeff_index;
    row = (char *)arg1 - 1;
    row_stride = arg2;
    dst_stride = arg4 << 1;
    row_index = 0;

    if (arg6 != 0) {
        row = row - row_stride;
        row_count = 15;
    } else {
        row_count = 12;
    }

    while (row_index != row_count) {
        src = row;
        dst = (int16_t *)arg3;
        src_end = row + 16;

        while (src != src_end) {
            sample1 = *(uint8_t *)(src + 1);
            coeff1 = *(int16_t *)(coeff + 2);
            sample0 = *(uint8_t *)(src + 0);
            coeff0 = *(int16_t *)(coeff + 0);

            acc = (int64_t)(int32_t)sample1 * (int32_t)coeff1;

            sample2 = *(uint8_t *)(src + 2);
            coeff2 = *(int16_t *)(coeff + 4);
            sample3 = *(uint8_t *)(src + 3);
            coeff3 = *(int16_t *)(coeff + 6);

            acc += (int64_t)(int32_t)sample0 * (int32_t)coeff0;
            acc += (int64_t)(int32_t)sample2 * (int32_t)coeff2;
            acc += (int64_t)(int32_t)sample3 * (int32_t)coeff3;

            out32 = (int32_t)acc - 8192;
            out16 = (int16_t)out32;
            *dst = out16;

            dst = (int16_t *)((char *)dst + 2);
            src = src + 1;
        }

        row_index = row_index + 1;
        row = row + row_stride;
        arg3 = arg3 + dst_stride;
    }

    return src;
}
