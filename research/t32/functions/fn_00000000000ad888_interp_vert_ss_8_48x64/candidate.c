int32_t interp_vert_ss_8_48x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride2 = arg2 << 1;
    int32_t stride6 = (arg2 << 3) - stride2;
    int32_t stride4 = arg2 << 2;
    int32_t stride16 = arg2 << 4;
    int32_t strideNeg12 = stride4 - stride16;
    int32_t outStride2 = arg4 << 1;
    int32_t filterShift = arg5 << 4;
    int32_t rows = 64;
    int16_t *in = (int16_t *)((char *)arg1 - stride6);
    int16_t *out = (int16_t *)arg3;
    int16_t *filter = &lumaFilter[filterShift >> 1];
    int32_t row;

    for (row = rows; row != 0; row--) {
        int16_t *p0 = in;
        int16_t *p1 = (int16_t *)((char *)in + stride2);
        int16_t *p2 = (int16_t *)((char *)p1 + stride2);
        int16_t *p3 = (int16_t *)((char *)p2 + stride2);
        int16_t *p4 = (int16_t *)((char *)p3 + stride2);
        int16_t *p5 = (int16_t *)((char *)p4 + stride2);
        int16_t *p6 = (int16_t *)((char *)p5 + stride2);
        int16_t *p7 = (int16_t *)((char *)p6 + stride2);
        int16_t *end = (int16_t *)((char *)in + 96);
        int16_t *dst = out;

        while (p0 != end) {
            int64_t acc;
            int32_t a0 = (int32_t)p1[0];
            int32_t a1 = (int32_t)filter[1];
            int32_t a2 = (int32_t)p0[0];
            int32_t a3 = (int32_t)filter[0];
            int32_t a4 = (int32_t)p2[0];
            int32_t a5 = (int32_t)filter[2];
            int32_t a6 = (int32_t)p3[0];
            int32_t a7 = (int32_t)filter[3];
            int32_t a8 = (int32_t)p4[0];
            int32_t a9 = (int32_t)filter[4];
            int32_t a10 = (int32_t)p5[0];
            int32_t a11 = (int32_t)filter[5];
            int32_t a12 = (int32_t)p6[0];
            int32_t a13 = (int32_t)filter[6];
            int32_t a14 = (int32_t)p7[0];
            int32_t a15 = (int32_t)filter[7];

            acc = (int64_t)a0 * (int64_t)a1;
            acc += (int64_t)a2 * (int64_t)a3;
            acc += (int64_t)a4 * (int64_t)a5;
            acc += (int64_t)a6 * (int64_t)a7;
            acc += (int64_t)a8 * (int64_t)a9;
            acc += (int64_t)a10 * (int64_t)a11;
            acc += (int64_t)a12 * (int64_t)a13;
            acc += (int64_t)a14 * (int64_t)a15;

            *dst = (int16_t)((int32_t)(acc >> 6));
            dst = (int16_t *)((char *)dst +
}
}
}
