extern unsigned char g_lumaFilter[];
int32_t interp_vert_sp_8_16x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride2;
    int32_t stride6;
    int32_t stride4;
    int32_t stride16;
    int32_t stride_neg12;
    int32_t round_bias;
    int32_t rows_left;
    int32_t row_stride;
    int32_t phase;
    int32_t tap_step;
    int32_t tap_step2;
    int32_t tap_step3;
    int32_t tap_step4;
    int32_t tap_step5;
    int32_t tap_step6;
    int32_t tap_step7;
    int32_t tap_step8;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t prod_lo;
    int32_t prod_hi;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t sample4;
    int32_t sample5;
    int32_t sample6;
    int32_t sample7;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t coeff4;
    int32_t coeff5;
    int32_t coeff6;
    int32_t coeff7;
    int32_t value;
    int32_t clamp;
    int32_t row_count;
    char *out;
    char *out_row;
    char *tap0;
    char *tap1;
    char *tap2;
    char *tap3;
    char *tap4;
    char *tap5;
    char *tap6;
    char *tap7;
    char *tap_end;
    char *filter;
    char *src;

    stride2 = arg2 << 1;
    stride4 = arg2 << 2;
    stride16 = arg2 << 4;
    stride6 = (arg2 << 3) - stride2;
    stride_neg12 = stride4 - stride16;
    round_bias = 0x80800;
    rows_left = 16;
    row_stride = arg4;
    phase = arg5 << 4;
    out_row = arg3;
    src = (char *)arg1 - stride6;
    filter = (char *)g_lumaFilter + phase;

    while (rows_left != 0) {
        out = out_row;
        tap_end = src + 32;
        tap_step = stride2;
        tap1 = src + tap_step;
        tap_step2 = tap1 + tap_step;
        tap_step3 = tap_step2 + tap_step;
        tap_step4 = tap_step3 + tap_step;
        tap_step5 = tap_step4 + tap_step;
        tap_step6 = tap_step5 + tap_step;
        tap_step7 = tap_step6 + tap_step;
        tap0 = src;
        tap2 = tap_step2;
        tap3 = tap_step3;
        tap4 = tap_step4;
        tap5 = tap_step5;
        tap6 = tap_step6;
        tap7 = tap_step7;

        while (1) {
            sample1 = *(int16_t *)tap1;
            coeff1 = *(int16_t *)(filter + 2);
            sample0 = *(int16_t *)tap0;
            coeff0 = *(int16_t *)filter;
            coeff2 = *(int16_t *)(filter + 4);
            sample2 = *(int16_t *)tap2;
            sample3 = *(int16_t *)tap3;
            coeff3 = *(int16_t *)(filter + 6);
            sample4 = *(int16_t *)tap4;
            coeff4 = *(int16_t *)(filter + 8);
            sample5 = *(int16_t *)tap5;
            coeff5 = *(int
}
}
}
