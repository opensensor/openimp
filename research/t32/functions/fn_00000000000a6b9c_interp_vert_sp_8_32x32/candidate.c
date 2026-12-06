extern unsigned char g_lumaFilter[];
int32_t interp_vert_sp_8_32x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    extern int16_t g_lumaFilter[];

    int32_t stride_bytes = arg2 << 1;
    int32_t tap_stride = stride_bytes;
    int32_t base_offset = (arg2 << 3) - stride_bytes;
    int32_t filter_offset = arg5 << 4;
    int32_t row_stride = arg4;
    int32_t rows = 32;
    int32_t round_bias = 0x80800;

    int16_t *src = (int16_t *)((char *)(uintptr_t)arg1 - base_offset);
    int16_t *filter = g_lumaFilter + filter_offset;
    char *dst = arg3;

    int16_t *src0 = src;
    int16_t *src1 = (int16_t *)((char *)src0 + tap_stride);
    int16_t *src2 = (int16_t *)((char *)src1 + tap_stride);
    int16_t *src3 = (int16_t *)((char *)src2 + tap_stride);
    int16_t *src4 = (int16_t *)((char *)src3 + tap_stride);
    int16_t *src5 = (int16_t *)((char *)src4 + tap_stride);
    int16_t *src6 = (int16_t *)((char *)src5 + tap_stride);
    int16_t *src7 = (int16_t *)((char *)src6 + tap_stride);

    int16_t *src_end = (int16_t *)((char *)src0 + 64);

    for (;;) {
        int32_t p0 = (int32_t)*src0;
        int32_t p1 = (int32_t)*src1;
        int32_t p2 = (int32_t)*src2;
        int32_t p3 = (int32_t)*src3;
        int32_t p4 = (int32_t)*src4;
        int32_t p5 = (int32_t)*src5;
        int32_t p6 = (int32_t)*src6;
        int32_t p7 = (int32_t)*src7;

        int32_t f0 = (int32_t)filter[0];
        int32_t f1 = (int32_t)filter[1];
        int32_t f2 = (int32_t)filter[2];
        int32_t f3 = (int32_t)filter[3];
        int32_t f4 = (int32_t)filter[4];
        int32_t f5 = (int32_t)filter[5];
        int32_t f6 = (int32_t)filter[6];
        int32_t f7 = (int32_t)filter[7];

        int64_t acc = (int64_t)p1 * (int64_t)f1;
        acc += (int64_t)p0 * (int64_t)f0;
        acc += (int64_t)p2 * (int64_t)f2;
        acc += (int64_t)p3 * (int64_t)f3;
        acc += (int64_t)p4 * (int64_t)f4;
        acc += (int64_t)p5 * (int64_t)f5;
        acc += (int64_t)p6 * (int64_t)f6;
        acc += (int64_t)p7 * (int64_t)f7;
        acc += (int64_t)round_bias;

        int32_t val = (int32_t)(acc >> 12);
        val = (int16_t)val;

        if (val >= 0) {
            if (val >= 0x100) {
                val = 0xff;
            }
            *dst = (char)val;
        } else {
            *dst = 0;
        }

        dst++;

        src0++;
        src
}
}
