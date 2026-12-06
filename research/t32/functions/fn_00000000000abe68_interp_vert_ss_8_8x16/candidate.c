int32_t interp_vert_ss_8_8x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src;
    int16_t *dst;
    int16_t *filter;
    int16_t *row0;
    int16_t *row1;
    int16_t *row2;
    int16_t *row3;
    int16_t *row4;
    int16_t *row5;
    int16_t *row6;
    int16_t *row7;
    int16_t *row_end;
    int16_t *src_end;
    int32_t stride_bytes;
    int32_t out_stride_bytes;
    int32_t row_advance_bytes;
    int32_t outer_count;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t prod_lo;
    int32_t prod_hi;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t t8;
    int32_t v0;
    int32_t v1;
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t s5;
    int32_t s6;
    int32_t s7;
    int32_t s8;

    stride_bytes = arg2 << 1;
    out_stride_bytes = arg4 << 1;
    row_advance_bytes = (arg2 << 2) - (arg2 << 4);
    outer_count = 16;

    src = (int16_t *)arg1;
    dst = (int16_t *)arg3;
    filter = lumaFilter + (arg5 << 4);

    src = (int16_t *)((char *)src - (arg2 * 6));

    while (outer_count != 0) {
        s6 = (int32_t)dst;
        s8 = (int32_t)src + 16;

        s5 = (int16_t *)((char *)src + stride_bytes);
        s4 = (int16_t *)((char *)s5 + stride_bytes);
        s3 = (int16_t *)((char *)s4 + stride_bytes);
        s2 = (int16_t *)((char *)s3 + stride_bytes);
        s1 = (int16_t *)((char *)s2 + stride_bytes);
        s0 = (int16_t *)((char *)s1 + stride_bytes);
        s7 = (int16_t *)((char *)s0 + stride_bytes);

        row0 = src;
        row1 = s5;
        row2 = s4;
        row3 = s3;
        row4 = s2;
        row5 = s1;
        row6 = s0;
        row7 = s7;
        row_end = (int16_t *)((char *)src + 16);
        src_end = (int16_t *)((char *)s7 + stride_bytes);

        while ((int32_t)row0 != s8) {
            v0 = (int32_t)*row1;
            t1 = (int32_t)filter[1];
            t2 = (int32_t)*row0;
            t8 = (int32_t)filter[0];

            prod_lo = v0 * t1;
            prod_hi = (int64_t)v0 * (int64_t)t1 >> 32;

            t7 = (int32_t)filter[2];
            t1 = (int32_t)*row2;
            t0 = (int32_t)*
}
}
}
