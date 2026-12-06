int32_t interp_vert_sp_8_32x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride_bytes;
    int32_t stride_samples;
    int32_t row_count;
    int32_t filter_offset;
    int32_t round_bias;
    int32_t row_stride;
    int32_t row_advance;
    int32_t loop_count;
    int32_t acc_lo;
    int32_t acc_hi;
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
    int32_t clamp_flag;
    int32_t max_byte;
    int32_t out_byte;
    char *src;
    char *dst;
    char *row_dst;
    char *end_src;
    char *tap0;
    char *tap1;
    char *tap2;
    char *tap3;
    char *tap4;
    char *tap5;
    char *tap6;
    char *tap7;
    char *filter;
    char *row_src;

    stride_samples = arg2 << 1;
    stride_bytes = (arg2 << 3) - stride_samples;
    row_count = 8;
    round_bias = 0x8800;
    row_stride = arg4;
    filter_offset = arg5 << 4;
    row_advance = (arg2 << 2) - (arg2 << 4);
    src = (char *)arg1 - stride_bytes;
    filter = *(char **)((char *)0 + 0) + filter_offset;
    row_dst = arg3;

    while (row_count != 0) {
        dst = row_dst;
        end_src = src + 64;
        tap0 = src;
        tap1 = src + stride_samples;
        tap2 = tap1 + stride_samples;
        tap3 = tap2 + stride_samples;
        tap4 = tap3 + stride_samples;
        tap5 = tap4 + stride_samples;
        tap6 = tap5 + stride_samples;
        tap7 = tap6 + stride_samples;

        while (1) {
            sample0 = *(int16_t *)tap0;
            sample1 = *(int16_t *)tap1;
            sample2 = *(int16_t *)tap2;
            sample3 = *(int16_t *)tap3;
            sample4 = *(int16_t *)tap4;
            sample5 = *(int16_t *)tap5;
            sample6 = *(int16_t *)tap6;
            sample7 = *(int16_t *)tap7;

            coeff0 = *(int16_t *)(filter + 0);
            coeff1 = *(int16_t *)(filter + 2);
            coeff2 = *(int16_t *)(filter + 4);
            coeff3 = *(int16_t *)(filter + 6);
            coeff4 = *(int16_t *)(filter + 8);
            coeff5 = *(int16_t *)(filter + 10);
            coeff6 = *(int16_t *)(filter + 12);
            coeff7 = *(int16_t *)(filter + 14);

            acc_lo = (int32_t)((int64_t)sample1 * (int64_t)coeff1);
            acc_hi = (int32_t)(((int64_t)sample1 * (int64_t)coeff1) >> 32);

            acc_lo += (int32_t)((int64_t)sample0 * (int64_t)coeff0);
            acc_hi += (int32_t)(((int64_t
}
}
}
