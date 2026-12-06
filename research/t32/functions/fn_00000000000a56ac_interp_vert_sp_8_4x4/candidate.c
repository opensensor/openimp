extern unsigned char g_lumaFilter[];
int32_t interp_vert_sp_8_4x4(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j;
    int16_t *s5;
    int16_t *s4;
    int32_t s3;
    int32_t s2;
    int32_t s1;
    int32_t s0;
    int16_t *s7;
    char *s6;
    int16_t *filter;
    int32_t stride;
    int32_t filter_stride;
    int32_t row_stride;
    int32_t row_delta;
    int32_t row_count;
    int32_t bias;
    int32_t end_delta;
    int16_t *end;
    int16_t *row_end;
    int32_t i;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t t1;
    int32_t t0;
    int32_t a3;
    int32_t a2;
    int32_t a1;
    int32_t v1;
    int32_t v0;
    int32_t t8;
    int32_t t7;
    int32_t t6;
    int32_t t5;
    int32_t t4;
    int32_t t3;
    int32_t t2;
    int64_t acc;

    stride = arg2 << 1;
    filter_stride = arg5 << 4;
    row_stride = arg2 << 2;
    row_delta = arg2 << 4;
    bias = 0x80800;
    row_count = 4;
    end_delta = row_stride - row_delta;
    filter = (int16_t *)((char *)g_lumaFilter + filter_stride);
    j = (int16_t *)((char *)arg1 - (arg2 << 3) + stride);
    s6 = arg3;

    while (row_count != 0) {
        s5 = (int16_t *)((char *)j + stride);
        s4 = (int16_t *)((char *)s5 + stride);
        s3 = (int32_t)((char *)s4 + stride);
        s2 = (int32_t)((char *)s3 + stride);
        s1 = (int32_t)((char *)s2 + stride);
        s0 = (int32_t)((char *)s1 + stride);
        s7 = (int16_t *)((char *)s0 + stride);
        row_end = (int16_t *)((char *)j + 8);

        while (j != row_end) {
            v0 = (int16_t)*s5;
            t0 = (int16_t)filter[1];
            t1 = (int16_t)*j;
            t8 = (int16_t)filter[0];
            t7 = (int16_t)filter[2];
            t0 = (int16_t)*s4;
            a3 = (int16_t)*s3;
            t6 = (int16_t)filter[3];
            a2 = (int16_t)*s2;
            t5 = (int16_t)filter[4];
            a1 = (int16_t)*s1;
            t4 = (int16_t)filter[5];
            v1 = (int16_t)*s0;
            t3 = (int16_t)filter[6];
            v0 = (int16_t)*s7;
            t2 = (int16_t)filter[7];

            j = (int16_t *)((char *)j + 2);
            s5 = (int16_t *)((char *)s5 + 2);
            s4 = (int16_t *)((char *)s4 + 2);
            s3 = (int32_t)((char *)s3 + 2);
            s2 = (int32_t)((char *)s2 + 2);
            s1 = (int32_t)((
}
}
}
