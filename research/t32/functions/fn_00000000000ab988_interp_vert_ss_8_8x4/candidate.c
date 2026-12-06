extern unsigned char g_lumaFilter[];
int32_t interp_vert_ss_8_8x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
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
    int32_t stride2;
    int32_t stride4;
    int32_t stride16;
    int32_t stride6;
    int32_t stride12;
    int32_t out_step;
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
    int32_t t8;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t v0;
    int32_t v1;

    stride2 = arg2 << 1;
    stride4 = arg2 << 2;
    stride16 = arg2 << 4;
    stride6 = (arg2 << 3) - stride2;
    stride12 = stride4 - stride16;
    out_step = arg4 << 1;
    i = 4;

    filter = g_lumaFilter + (arg5 << 4);
    j = (int16_t *)((char *)arg1 - stride6);
    out = (int16_t *)arg3;

    while (i != 0) {
        end = (int16_t *)((char *)j + 16);
        s5 = (int16_t *)((char *)j + stride2);
        s4 = (int16_t *)((char *)s5 + stride2);
        s3 = (int16_t *)((char *)s4 + stride2);
        s2 = (int16_t *)((char *)s3 + stride2);
        s1 = (int16_t *)((char *)s2 + stride2);
        s0 = (int16_t *)((char *)s1 + stride2);
        s7 = (int16_t *)((char *)s0 + stride2);

        while (j != end) {
            v0 = *s5;
            t1 = filter[1];
            t2 = *j;
            t8 = filter[0];

            acc_lo = (int32_t)((int64_t)v0 * (int64_t)t1);
            acc_hi = (int32_t)(((int64_t)v0 * (int64_t)t1) >> 32);

            t7 = filter[2];
            t1 = *s4;
            t0 = *s3;
            t6 = filter[3];
            a3 = *s2;
            t5 = filter[4];
            a2 = *s1;
            t4 = filter[5];
            a1 = *s0;
            t3 = filter[6];
            v1 = *s7;
            v0 = filter[7];

            out = (int16_t *)((char *)out + 2);
            j = (int16_t *)((char *)j + 2);
            s5 = (int16_t *)((char *)s5 + 2);
            s4 = (int16_t *)((char *)s4 + 2);
            s3 = (int16_t *)((char *)s3 + 2);
            s2 = (int16_t *)((char *)s2 + 2);
            s1 = (int16_t *)((char *)s1 + 2);
            s0 = (int16_t *)((char *)s0 +
}
}
}
