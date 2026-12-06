int32_t interp_vert_ps_8_8x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride = arg2;
    int32_t out_stride = arg4;
    int32_t filter_index = arg5;
    int32_t outer_count = 4;
    int32_t stride_delta = (stride << 1) - (stride << 3);
    int32_t out_advance = out_stride << 1;
    int32_t tap_stride = stride;
    int32_t row_advance = stride;
    int32_t filter_offset = filter_index << 4;
    int16_t *filter = lumaFilter + filter_offset;
    char *src = (char *)arg1 - (stride + (stride << 1));
    int16_t *dst = (int16_t *)arg3;
    int32_t loop_count = outer_count;

    while (loop_count != 0) {
        char *p0 = src;
        char *p1 = src + tap_stride;
        char *p2 = p1 + tap_stride;
        char *p3 = p2 + tap_stride;
        char *p4 = p3 + tap_stride;
        char *p5 = p4 + tap_stride;
        char *p6 = p5 + tap_stride;
        char *p7 = p6 + tap_stride;
        char *end = src + 8;
        int16_t *out = dst;
        char *next_src = p7;

        while (src != end) {
            uint32_t v0 = (uint32_t)(uint8_t)p1[0];
            int32_t f1 = (int32_t)filter[1];
            uint32_t t2 = (uint32_t)(uint8_t)src[0];
            int32_t f0 = (int32_t)filter[0];
            int64_t acc = (int64_t)v0 * (int64_t)f1;
            int32_t f2 = (int32_t)filter[2];
            uint32_t t1 = (uint32_t)(uint8_t)p2[0];
            uint32_t t0 = (uint32_t)(uint8_t)p3[0];
            int32_t f3 = (int32_t)filter[3];
            uint32_t a3 = (uint32_t)(uint8_t)p4[0];
            int32_t f4 = (int32_t)filter[4];
            uint32_t a2 = (uint32_t)(uint8_t)p5[0];
            int32_t f5 = (int32_t)filter[5];
            uint32_t a1 = (uint32_t)(uint8_t)p6[0];
            int32_t f6 = (int32_t)filter[6];
            uint32_t v1 = (uint32_t)(uint8_t)p7[0];
            int32_t f7 = (int32_t)filter[7];

            out += 1;
            src += 1;
            p1 += 1;
            p2 += 1;
            p3 += 1;
            p4 += 1;
            p5 += 1;
            p6 += 1;
            p7 += 1;

            acc += (int64_t)t2 * (int64_t)f0;
            acc += (int64_t)t1 * (int64_t)f2;
            acc += (int64_t)t0 * (int64_t)f3;
            acc += (int64_t)a3 * (int64_t)f4;
            acc += (int64_t)a2 * (int64_t)f5;
            acc += (int64_t)a1 * (int64_t)f6;
            acc += (int64_t)v1 * (int64_t)f7;

            ((void **)out)[-1] = (int16_t)((int32_t)acc - 0x2000);
        }

        src = next_src + stride_delta;
        dst = out;
}
}
