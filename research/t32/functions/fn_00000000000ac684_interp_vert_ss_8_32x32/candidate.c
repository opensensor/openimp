extern unsigned char g_lumaFilter[];
int32_t interp_vert_ss_8_32x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride2;
    int32_t stride6;
    int32_t stride4;
    int32_t stride16;
    int32_t stride_neg12;
    int32_t out_stride2;
    int32_t filter_shift;
    int32_t outer_count;
    int32_t filter_index;
    int16_t *src;
    int16_t *src0;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *src4;
    int16_t *src5;
    int16_t *src6;
    int16_t *src7;
    int16_t *src_end;
    int16_t *src_limit;
    int16_t *out;
    int16_t *filter;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t acc;
    int32_t p0;
    int32_t p1;
    int32_t p2;
    int32_t p3;
    int32_t p4;
    int32_t p5;
    int32_t p6;
    int32_t p7;
    int32_t f0;
    int32_t f1;
    int32_t f2;
    int32_t f3;
    int32_t f4;
    int32_t f5;
    int32_t f6;
    int32_t f7;
    int32_t result;

    stride2 = arg2 << 1;
    stride6 = (arg2 << 3) - stride2;
    stride4 = arg2 << 2;
    stride16 = arg2 << 4;
    stride_neg12 = stride4 - stride16;
    out_stride2 = arg4 << 1;
    filter_index = arg5;
    outer_count = 32;

    src = (int16_t *)((char *)arg1 - stride6);
    filter = (int16_t *)((char *)g_lumaFilter + (filter_index << 4));
    out = (int16_t *)arg3;

    while (outer_count != 0) {
        src0 = src;
        src1 = (int16_t *)((char *)src0 + stride2);
        src2 = (int16_t *)((char *)src1 + stride2);
        src3 = (int16_t *)((char *)src2 + stride2);
        src4 = (int16_t *)((char *)src3 + stride2);
        src5 = (int16_t *)((char *)src4 + stride2);
        src6 = (int16_t *)((char *)src5 + stride2);
        src7 = (int16_t *)((char *)src6 + stride2);
        src_end = src7;
        src_limit = (int16_t *)((char *)src + 64);

        while (src != src_limit) {
            p0 = (int32_t)*src0;
            p1 = (int32_t)*src1;
            p2 = (int32_t)*src2;
            p3 = (int32_t)*src3;
            p4 = (int32_t)*src4;
            p5 = (int32_t)*src5;
            p6 = (int32_t)*src6;
            p7 = (int32_t)*src7;

            f0 = (int32_t)filter[0];
            f1 = (int32_t)filter[1];
            f2 = (int32_t)filter[2];
            f3 = (int32_t)filter[3];
            f4 = (int32_t)filter[4];
            f5 = (int32_t)filter[5];
            f6 = (int32_t)filter[6];
            f7 = (int32_t
}
}
}
