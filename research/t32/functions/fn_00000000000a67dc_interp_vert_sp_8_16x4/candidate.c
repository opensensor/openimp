int32_t interp_vert_sp_8_16x4(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride;
    int32_t row_delta;
    int32_t row_restore;
    int32_t round_bias;
    int32_t loop_count;
    int32_t filter_index;
    int32_t tap0;
    int32_t tap1;
    int32_t tap2;
    int32_t tap3;
    int32_t tap4;
    int32_t tap5;
    int32_t tap6;
    int32_t tap7;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t coeff4;
    int32_t coeff5;
    int32_t coeff6;
    int32_t coeff7;
    int32_t acc_low;
    int32_t acc_sum;
    int32_t shifted;
    int32_t clamped;
    int64_t acc64;
    int16_t *src0;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *src4;
    int16_t *src5;
    int16_t *src6;
    int16_t *src7;
    int16_t *src_end;
    int16_t *filter;
    char *dst;
    char *dst_row;
    int32_t *got_luma_filter;

    stride = arg2 << 1;
    row_delta = (arg2 << 3) - stride;
    src0 = (int16_t *)((char *)arg1 - row_delta);
    loop_count = 4;
    round_bias = 0x80800;
    row_restore = (arg2 << 2) - (arg2 << 4);
    filter_index = arg5 << 4;

    got_luma_filter = (int32_t *)0;
    filter = (int16_t *)((char *)got_luma_filter + filter_index);

    dst_row = arg3;

    while (loop_count != 0) {
        src0 = (int16_t *)((char *)src0);
        src1 = (int16_t *)((char *)src0 + stride);
        src2 = (int16_t *)((char *)src1 + stride);
        src3 = (int16_t *)((char *)src2 + stride);
        src4 = (int16_t *)((char *)src3 + stride);
        src5 = (int16_t *)((char *)src4 + stride);
        src6 = (int16_t *)((char *)src5 + stride);
        src7 = (int16_t *)((char *)src6 + stride);
        src_end = (int16_t *)((char *)src0 + 32);
        dst = dst_row;

        while (1) {
            tap1 = (int32_t)src1[0];
            coeff1 = (int32_t)filter[1];
            tap0 = (int32_t)src0[0];
            coeff0 = (int32_t)filter[0];
            coeff2 = (int32_t)filter[2];
            tap2 = (int32_t)src2[0];
            tap3 = (int32_t)src3[0];
            coeff3 = (int32_t)filter[3];
            tap4 = (int32_t)src4[0];
            coeff4 = (int32_t)filter[4];
            tap5 = (int32_t)src5[0];
            coeff5 = (int32_t)filter[5];
            tap6 = (int32_t)src6[0];
            coeff6 = (int32_t)filter[6];
            tap7 = (int32_t)src7[0];
            coeff7 = (int32_t)filter[7];

            src0 = (int16_t *)((char *)src0 +
}
}
}
