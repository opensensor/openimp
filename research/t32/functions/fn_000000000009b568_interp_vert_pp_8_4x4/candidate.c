int32_t interp_vert_pp_8_4x4(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride = arg2;
    int32_t stride2 = stride << 1;
    int32_t stride3 = stride2 + stride;
    int32_t stride8 = stride << 3;
    int32_t row_delta = stride2 - stride8;
    int32_t filter_index = arg5 << 4;
    int16_t *filter = (int16_t *)((char *)lumaFilter + filter_index);
    char *src = (char *)arg1 - stride3;
    char *dst = arg3;
    int32_t rows = 4;

    while (rows != 0) {
        char *p0 = src;
        char *p1 = src + stride;
        char *p2 = p1 + stride;
        char *p3 = p2 + stride;
        char *p4 = p3 + stride;
        char *p5 = p4 + stride;
        char *p6 = p5 + stride;
        char *p7 = p6 + stride;
        char *out = dst;
        char *end = src + 4;

        while (src != end) {
            uint32_t v0 = (uint32_t)(uint8_t)p1[0];
            int32_t f1 = (int32_t)filter[1];
            uint32_t v1 = (uint32_t)(uint8_t)p0[0];
            int32_t f0 = (int32_t)filter[0];
            uint32_t v2 = (uint32_t)(uint8_t)p2[0];
            int32_t f2 = (int32_t)filter[2];
            uint32_t v3 = (uint32_t)(uint8_t)p3[0];
            int32_t f3 = (int32_t)filter[3];
            uint32_t v4 = (uint32_t)(uint8_t)p4[0];
            int32_t f4 = (int32_t)filter[4];
            uint32_t v5 = (uint32_t)(uint8_t)p5[0];
            int32_t f5 = (int32_t)filter[5];
            uint32_t v6 = (uint32_t)(uint8_t)p6[0];
            int32_t f6 = (int32_t)filter[6];
            uint32_t v7 = (uint32_t)(uint8_t)p7[0];
            int32_t f7 = (int32_t)filter[7];

            int64_t acc = (int64_t)v0 * (int64_t)f1;
            acc += (int64_t)v1 * (int64_t)f0;
            acc += (int64_t)v2 * (int64_t)f2;
            acc += (int64_t)v3 * (int64_t)f3;
            acc += (int64_t)v4 * (int64_t)f4;
            acc += (int64_t)v5 * (int64_t)f5;
            acc += (int64_t)v6 * (int64_t)f6;
            acc += (int64_t)v7 * (int64_t)f7;

            int32_t lo = (int32_t)acc;
            lo = lo + 32;
            lo = lo >> 6;
            lo = (int16_t)lo;

            if (lo < 0) {
                lo = 0;
            }

            if (lo >= 256) {
                lo = 255;
            }

            ((void **)out)[0] = (char)lo;
            out = out + 1;

            src = src + 1;
            p0 = p0 + 1;
            p1 = p1 + 1;
            p2 = p2 + 1;
            p3 = p3 + 1;
            p4 = p4 + 1;
            p5 = p5 + 1
}
}
}
