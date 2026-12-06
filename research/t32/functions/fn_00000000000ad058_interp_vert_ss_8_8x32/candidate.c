extern unsigned char g_lumaFilter[];
int32_t interp_vert_ss_8_8x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride_bytes = arg2 << 1;
    int32_t filter_row_bytes = arg5 << 4;
    int32_t row_advance_bytes = (arg2 << 2) - (arg2 << 4);
    int32_t output_stride_bytes = arg4 << 1;
    int32_t i = 32;
    int32_t out = arg3;
    int32_t j = arg1 - (arg2 * 6);
    int16_t *filter = (int16_t *)((char *)g_lumaFilter + filter_row_bytes);

    while (i != 0) {
        int16_t *p0 = (int16_t *)((char *)j);
        int16_t *p1 = (int16_t *)((char *)j + stride_bytes);
        int16_t *p2 = (int16_t *)((char *)j + (stride_bytes * 2));
        int16_t *p3 = (int16_t *)((char *)j + (stride_bytes * 3));
        int16_t *p4 = (int16_t *)((char *)j + (stride_bytes * 4));
        int16_t *p5 = (int16_t *)((char *)j + (stride_bytes * 5));
        int16_t *p6 = (int16_t *)((char *)j + (stride_bytes * 6));
        int16_t *p7 = (int16_t *)((char *)j + (stride_bytes * 7));
        int16_t *end = (int16_t *)((char *)j + 16);
        int16_t *src = (int16_t *)((char *)j);
        int16_t *dst = (int16_t *)out;

        while (src != end) {
            int64_t acc = (int64_t)p1[0] * filter[1];
            int16_t v0 = p0[0];
            int16_t v1 = filter[0];
            int16_t v2 = p2[0];
            int16_t v3 = filter[2];
            int16_t v4 = p3[0];
            int16_t v5 = filter[3];
            int16_t v6 = p4[0];
            int16_t v7 = filter[4];
            int16_t v8 = p5[0];
            int16_t v9 = filter[5];
            int16_t v10 = p6[0];
            int16_t v11 = filter[6];
            int16_t v12 = p7[0];
            int16_t v13 = filter[7];

            acc += (int64_t)v0 * v1;
            acc += (int64_t)v2 * v3;
            acc += (int64_t)v4 * v5;
            acc += (int64_t)v6 * v7;
            acc += (int64_t)v8 * v9;
            acc += (int64_t)v10 * v11;
            acc += (int64_t)v12 * v13;

            ((void **)dst)[0] = (int16_t)((int32_t)acc >> 6);

            src = (int16_t *)((char *)src + 2);
            dst = (int16_t *)((char *)dst + 2);
            p0 = (int16_t *)((char *)p0 + 2);
            p1 = (int16_t *)((char *)p1 + 2);
            p2 = (int16_t *)((char *)p2 + 2);
            p3 = (int16_t *)((char *)p3 + 2);
            p4 = (int16_t *)((char *)p4 + 2);
            p5 = (int16_t *)((char *)p5 + 2);
            p6 = (int16_t *)((char *)p6 + 2);
            p7 = (int16_t *)((char *)p7 + 2
}
}
}
