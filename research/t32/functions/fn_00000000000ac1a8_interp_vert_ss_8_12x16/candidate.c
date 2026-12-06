extern unsigned char g_lumaFilter[];
int32_t interp_vert_ss_8_12x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src;
    int16_t *dst;
    int16_t *filter;
    int16_t *row_end;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *tap4;
    int16_t *tap5;
    int16_t *tap6;
    int16_t *tap7;
    int32_t stride_bytes;
    int32_t row_stride_bytes;
    int32_t row_advance_bytes;
    int32_t row_count;
    int32_t src_row_advance_bytes;
    int32_t filter_row_bytes;
    int32_t i;
    int32_t acc;
    int32_t p0;
    int32_t p1;
    int32_t p2;
    int32_t p3;
    int32_t p4;
    int32_t p5;
    int32_t p6;
    int32_t p7;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int32_t c4;
    int32_t c5;
    int32_t c6;
    int32_t c7;
    int64_t sum;

    stride_bytes = arg2 << 1;
    filter_row_bytes = arg5 << 4;
    row_advance_bytes = arg4 << 1;
    src_row_advance_bytes = (arg2 << 2) - (arg2 << 4);
    row_count = 16;

    src = (int16_t *)((char *)arg1 - (arg2 * 6));
    dst = (int16_t *)arg3;
    filter = (int16_t *)((char *)g_lumaFilter + filter_row_bytes);

    for (i = 0; i < row_count; i++) {
        row_end = (int16_t *)((char *)src + 24);
        tap1 = (int16_t *)((char *)src + stride_bytes);
        tap2 = (int16_t *)((char *)tap1 + stride_bytes);
        tap3 = (int16_t *)((char *)tap2 + stride_bytes);
        tap4 = (int16_t *)((char *)tap3 + stride_bytes);
        tap5 = (int16_t *)((char *)tap4 + stride_bytes);
        tap6 = (int16_t *)((char *)tap5 + stride_bytes);
        tap7 = (int16_t *)((char *)tap6 + stride_bytes);

        while (src != row_end) {
            c0 = (int32_t)filter[0];
            c1 = (int32_t)filter[1];
            c2 = (int32_t)filter[2];
            c3 = (int32_t)filter[3];
            c4 = (int32_t)filter[4];
            c5 = (int32_t)filter[5];
            c6 = (int32_t)filter[6];
            c7 = (int32_t)filter[7];

            p0 = (int32_t)tap1[0];
            p1 = (int32_t)tap2[0];
            p2 = (int32_t)tap3[0];
            p3 = (int32_t)tap4[0];
            p4 = (int32_t)tap5[0];
            p5 = (int32_t)tap6[0];
            p6 = (int32_t)tap7[0];
            p7 = (int32_t)src[0];

            sum = (int64_t)p0 * (int64_t)c1;
            sum += (int64_t)p7 * (int64_t)c0;
            sum += (int64_t)p1 * (int64_t)c2;
            sum += (int64_t)p2 * (
}
}
}
