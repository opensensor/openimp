extern unsigned char g_lumaFilter[];
int32_t interp_vert_ss_8_16x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j;
    int16_t *out;
    int16_t *filter;
    int16_t *end;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *tap4;
    int16_t *tap5;
    int16_t *tap6;
    int16_t *tap7;
    int32_t stride_bytes;
    int32_t stride_advance;
    int32_t out_stride_bytes;
    int32_t filter_offset;
    int32_t row_count;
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
    int32_t result;
    int32_t saved_out;
    int32_t saved_filter_end;
    int32_t saved_row_count;
    int32_t saved_out_stride;
    int32_t saved_stride_advance;
    int32_t saved_stride_bytes;

    stride_bytes = arg2 << 1;
    stride_advance = (arg2 << 3) - stride_bytes;
    out_stride_bytes = arg4 << 1;
    filter_offset = arg5 << 4;
    row_count = 8;
    saved_stride_bytes = stride_bytes;
    saved_out_stride = out_stride_bytes;
    saved_stride_advance = (arg2 << 2) - (arg2 << 4);
    saved_row_count = row_count;

    j = (int16_t *)((char *)arg1 - stride_advance);
    out = (int16_t *)arg3;
    filter = g_lumaFilter + filter_offset;
    saved_out = (int32_t)out;
    saved_filter_end = (int32_t)j + 32;

    while (saved_row_count != 0)
    {
        out = (int16_t *)saved_out;
        end = (int16_t *)saved_filter_end;
        tap1 = (int16_t *)((char *)j + saved_stride_bytes);
        tap2 = (int16_t *)((char *)tap1 + saved_stride_bytes);
        tap3 = (int16_t *)((char *)tap2 + saved_stride_bytes);
        tap4 = (int16_t *)((char *)tap3 + saved_stride_bytes);
        tap5 = (int16_t *)((char *)tap4 + saved_stride_bytes);
        tap6 = (int16_t *)((char *)tap5 + saved_stride_bytes);
        tap7 = (int16_t *)((char *)tap6 + saved_stride_bytes);
        saved_filter_end = (int32_t)tap7;

        while (j != (int16_t *)saved_filter_end)
        {
            sample1 = (int32_t)*tap1;
            coeff1 = (int32_t)filter[1];
            sample0 = (int32_t)*j;
            coeff0 = (int32_t)filter[0];
            acc_hi = 0;
            acc_lo = 0;
            acc_hi = (int64_t)sample1 * (int64_t)coeff1 >> 32;
            acc_lo = (int32_t)((int64_t)sample1 * (int64_t)coeff1);
            coeff2 = (int32_t)filter[2];
            sample2 = (int32_t)*tap2;
            sample3 = (int32_t)*tap3;
            coeff3 = (int
}
}
}
