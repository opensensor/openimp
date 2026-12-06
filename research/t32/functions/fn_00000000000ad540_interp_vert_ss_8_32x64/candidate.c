int32_t interp_vert_ss_8_32x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j;
    int16_t *out;
    int16_t *filter;
    int16_t *s5;
    int16_t *s4;
    int16_t *s3;
    int16_t *s2;
    int16_t *s1;
    int16_t *s0;
    int16_t *s7;
    int16_t *end;
    int32_t stride;
    int32_t out_stride;
    int32_t row_delta;
    int32_t count;
    int32_t i;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t v0;
    int32_t v1;
    int32_t result;

    stride = arg2 << 1;
    row_delta = (arg2 << 2) - (arg2 << 4);
    out_stride = arg4 << 1;
    count = 64;
    filter = (int16_t *)(*(int32_t *)((char *)0 + 0) + (arg5 << 4));
    j = (int16_t *)(arg1 - ((arg2 << 3) - (arg2 << 1)));
    out = (int16_t *)arg3;

    for (i = 0; i < count; i++) {
        end = (int16_t *)((char *)j + 64);
        s5 = (int16_t *)((char *)j + stride);
        s4 = (int16_t *)((char *)s5 + stride);
        s3 = (int16_t *)((char *)s4 + stride);
        s2 = (int16_t *)((char *)s3 + stride);
        s1 = (int16_t *)((char *)s2 + stride);
        s0 = (int16_t *)((char *)s1 + stride);
        s7 = (int16_t *)((char *)s0 + stride);

        while (j != end) {
            v0 = (int32_t)s5[0];
            t0 = (int32_t)filter[1];
            t1 = (int32_t)j[0];
            t7 = (int32_t)filter[0];
            acc_lo = v0 * t0;
            acc_hi = ((int64_t)v0 * (int64_t)t0) >> 32;
            t6 = (int32_t)filter[2];
            t0 = (int32_t)s4[0];
            a3 = (int32_t)s3[0];
            t5 = (int32_t)filter[3];
            a2 = (int32_t)s2[0];
            t4 = (int32_t)filter[4];
            a1 = (int32_t)s1[0];
            t3 = (int32_t)filter[5];
            a0 = (int32_t)s0[0];
            t2 = (int32_t)filter[6];
            v1 = (int32_t)s7[0];
            v0 = (int32_t)filter[7];

            out = (int16_t *)((char *)out + 2);
            j = (int16_t *)((char *)j + 2);
            s5 = (int16_t *)((char *)s5 + 2);
            s4 = (int16_t *)((char *)s4 + 2);
            s3 = (int16_t *)((char *)s3 +
}
}
}
