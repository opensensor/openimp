extern unsigned char g_lumaFilter[];
int32_t interp_vert_ss_8_64x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride2 = arg2 << 1;
    int32_t stride6 = (arg2 << 3) - stride2;
    int32_t out_stride2 = arg4 << 1;
    int32_t stride4 = arg2 << 2;
    int32_t stride16 = arg2 << 4;
    int32_t filter_shift = arg5 << 4;
    int32_t stride_delta = stride4 - stride16;
    int32_t outer_count = 32;
    int32_t *out = (int32_t *)arg3;
    int16_t *filter = g_lumaFilter + filter_shift;
    int16_t *src = (int16_t *)((char *)arg1 - stride6);
    int32_t outer_i = outer_count;

    while (outer_i != 0) {
        int16_t *p0 = src;
        int16_t *p1 = (int16_t *)((char *)p0 + stride2);
        int16_t *p2 = (int16_t *)((char *)p1 + stride2);
        int16_t *p3 = (int16_t *)((char *)p2 + stride2);
        int16_t *p4 = (int16_t *)((char *)p3 + stride2);
        int16_t *p5 = (int16_t *)((char *)p4 + stride2);
        int16_t *p6 = (int16_t *)((char *)p5 + stride2);
        int16_t *p7 = (int16_t *)((char *)p6 + stride2);
        int16_t *end = (int16_t *)((char *)p0 + 128);
        int16_t *out16 = (int16_t *)out;

        while (p0 != end) {
            int32_t v0 = (int32_t)p1[0];
            int32_t v1 = (int32_t)filter[1];
            int32_t v2 = (int32_t)p0[0];
            int32_t v3 = (int32_t)filter[0];
            int32_t v4 = (int32_t)filter[4];
            int32_t v5 = (int32_t)p2[0];
            int32_t v6 = (int32_t)p3[0];
            int32_t v7 = (int32_t)filter[6];
            int32_t v8 = (int32_t)p4[0];
            int32_t v9 = (int32_t)filter[8];
            int32_t v10 = (int32_t)p5[0];
            int32_t v11 = (int32_t)filter[10];
            int32_t v12 = (int32_t)p6[0];
            int32_t v13 = (int32_t)filter[12];
            int32_t v14 = (int32_t)p7[0];
            int32_t v15 = (int32_t)filter[14];

            int64_t acc = (int64_t)v0 * (int64_t)v1;
            acc += (int64_t)v2 * (int64_t)v3;
            acc += (int64_t)v5 * (int64_t)v4;
            acc += (int64_t)v6 * (int64_t)v7;
            acc += (int64_t)v8 * (int64_t)v9;
            acc += (int64_t)v10 * (int64_t)v11;
            acc += (int64_t)v12 * (int64_t)v13;
            acc += (int64_t)v14 * (int64_t)v15;

            ((void **)out16)[0] = (int16_t)(acc >> 6);

            out16 = (int16
}
}
}
