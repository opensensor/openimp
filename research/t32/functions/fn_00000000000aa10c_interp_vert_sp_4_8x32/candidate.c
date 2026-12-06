extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_8x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t row_count;
    int32_t tap_stride;
    int32_t row_delta;
    int32_t chroma_offset;
    int16_t *chroma;
    int16_t *src;
    int16_t *tap0;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    char *dst;
    char *dst_end;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t prod_lo;
    int32_t prod_hi;
    int32_t s3;
    int32_t s4;
    int32_t t0;
    int32_t t1;
    int32_t v0;
    int32_t v1;
    int32_t round_bias;
    int32_t clamp_max;
    int32_t chroma0;
    int32_t chroma1;
    int32_t chroma2;
    int32_t chroma3;

    chroma_offset = arg5 << 3;
    chroma = (int16_t *)((char *)g_chromaFilter + chroma_offset);

    tap_stride = arg2 << 1;
    row_delta = (-(arg2)) << 2;

    src = (int16_t *)((char *)arg1 - tap_stride);
    row_count = 32;
    round_bias = 0x80800;
    clamp_max = 0xff;
    result = 0;

    while (row_count != 0) {
        tap0 = (int16_t *)((char *)src + tap_stride);
        tap1 = (int16_t *)((char *)tap0 + tap_stride);
        tap2 = (int16_t *)((char *)tap1 + tap_stride);
        tap3 = tap2;
        dst = arg3;
        dst_end = (char *)src + 16;

        while (1) {
            s3 = (int32_t)*tap0;
            t0 = (int32_t)chroma[1];
            t1 = (int32_t)*src;
            s4 = (int32_t)chroma[0];

            prod_lo = (int32_t)((int64_t)s3 * (int64_t)t0);
            prod_hi = (int32_t)(((int64_t)s3 * (int64_t)t0) >> 32);

            t0 = (int32_t)*tap1;
            s3 = (int32_t)chroma[2];
            v1 = (int32_t)*tap3;
            v0 = (int32_t)chroma[3];

            src = (int16_t *)((char *)src + 2);
            tap0 = (int16_t *)((char *)tap0 + 2);
            tap1 = (int16_t *)((char *)tap1 + 2);
            tap3 = (int16_t *)((char *)tap3 + 2);

            acc_lo = prod_lo;
            acc_hi = prod_hi;

            prod_lo = (int32_t)((int64_t)t1 * (int64_t)s4);
            prod_hi = (int32_t)(((int64_t)t1 * (int64_t)s4) >> 32);
            acc_lo += prod_lo;
            acc_hi += prod_hi + ((uint32_t)acc_lo < (uint32_t)prod_lo ? 1 : 0);

            prod_lo = (int32_t)((int64_t)t0 * (int64_t)s3);
            prod_hi = (int32_t)(((int64_t)t0 * (int64_t)s3) >> 32);
            acc_lo += prod_lo;
            acc_hi += prod_hi + ((uint32_t)acc_lo < (uint32_t)prod_lo ? 1 : 0);

            prod_lo = (int32_t)((int
}
}
}
