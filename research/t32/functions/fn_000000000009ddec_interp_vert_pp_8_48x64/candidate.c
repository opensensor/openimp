extern unsigned char g_lumaFilter[];
int32_t interp_vert_pp_8_48x64(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride = arg2;
    int32_t stride3 = stride + (stride << 1);
    int32_t stride8 = stride << 3;
    int32_t stride2 = stride << 1;
    int32_t stride_delta = stride2 - stride8;
    int32_t rows = 64;
    int32_t filter_index = arg5 << 4;
    int16_t *filter = g_lumaFilter + filter_index;
    char *src = (char *)arg1 - stride3;
    char *dst = arg3;
    int32_t row;

    for (row = rows; row != 0; row--) {
        char *p0 = src;
        char *p1 = src + stride;
        char *p2 = p1 + stride;
        char *p3 = p2 + stride;
        char *p4 = p3 + stride;
        char *p5 = p4 + stride;
        char *p6 = p5 + stride;
        char *p7 = p6 + stride;
        char *end = src + 48;
        char *out = dst;

        while (1) {
            int32_t v0 = (uint8_t)p0[0];
            int32_t v1 = (uint8_t)p1[0];
            int32_t v2 = (uint8_t)p2[0];
            int32_t v3 = (uint8_t)p3[0];
            int32_t v4 = (uint8_t)p4[0];
            int32_t v5 = (uint8_t)p5[0];
            int32_t v6 = (uint8_t)p6[0];
            int32_t v7 = (uint8_t)p7[0];

            int64_t acc = (int64_t)v1 * (int64_t)filter[1];
            acc += (int64_t)v0 * (int64_t)filter[0];
            acc += (int64_t)v2 * (int64_t)filter[2];
            acc += (int64_t)v3 * (int64_t)filter[3];
            acc += (int64_t)v4 * (int64_t)filter[4];
            acc += (int64_t)v5 * (int64_t)filter[5];
            acc += (int64_t)v6 * (int64_t)filter[6];
            acc += (int64_t)v7 * (int64_t)filter[7];

            int32_t val = (int32_t)((acc + 32) >> 6);
            if (val < 0) {
                val = 0;
            }

            val = (int16_t)val;
            if (val >= 256) {
                val = 255;
            }

            ((void **)out)[0] = (char)val;
            out++;

            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;

            if (end == p0) {
                break;
            }
        }

        src = p7 + stride_delta;
        dst += arg4;
    }

    return 0;
}
