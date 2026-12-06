extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_8x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter = g_chromaFilter + (arg5 << 3);
    int32_t neg_stride = -arg2;
    int32_t out_stride = arg4 << 1;
    char *src = (char *)arg1 - arg2;
    int32_t rows = 64;
    int32_t result = 0;

    for (; rows != 0; --rows) {
        char *p0 = src;
        char *p1 = p0 + arg2;
        char *p2 = p1 + arg2;
        char *p3 = p2 + arg2;
        int16_t *dst = (int16_t *)arg3;
        char *end = p0 + 8;

        for (; p0 != end; ++p0, ++p1, ++p2, ++p3, ++dst) {
            int32_t b0 = (uint8_t)*p0;
            int32_t b1 = (uint8_t)*p1;
            int32_t b2 = (uint8_t)*p2;
            int32_t b3 = (uint8_t)*p3;

            int32_t c0 = filter[0];
            int32_t c1 = filter[1];
            int32_t c2 = filter[2];
            int32_t c3 = filter[3];

            int64_t acc = (int64_t)b1 * c1;
            acc += (int64_t)b0 * c0;
            acc += (int64_t)b2 * c2;
            acc += (int64_t)b3 * c3;

            result = (int32_t)acc - 8192;
            *dst = (int16_t)result;
        }

        src = p3 + (neg_stride << 1);
        arg3 += out_stride;
    }

    return result;
}
