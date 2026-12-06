extern unsigned char g_lumaFilter[];
int32_t interp_vert_pp_8_32x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t row_stride = arg2;
    int32_t out_stride = arg4;
    int32_t filter_index = arg5;
    int32_t loop_count = 8;
    int32_t row_adjust = (row_stride << 1) - (row_stride << 3);
    int32_t filter_byte_offset = filter_index << 4;
    int16_t *filter = (int16_t *)((char *)g_lumaFilter + filter_byte_offset);
    char *src = (char *)arg1 - (row_stride + (row_stride << 1));
    char *out = arg3;

    while (loop_count != 0) {
        char *p0 = src;
        char *p1 = src + row_stride;
        char *p2 = p1 + row_stride;
        char *p3 = p2 + row_stride;
        char *p4 = p3 + row_stride;
        char *p5 = p4 + row_stride;
        char *p6 = p5 + row_stride;
        char *p7 = p6 + row_stride;
        char *end = src + 32;
        char *dst = out;

        while (1) {
            int64_t acc = (int64_t)(uint32_t)*(uint8_t *)p1 * (int64_t)filter[1];
            uint32_t v0 = *(uint8_t *)p0;
            uint32_t v1 = *(uint8_t *)p2;
            uint32_t v2 = *(uint8_t *)p3;
            uint32_t v3 = *(uint8_t *)p4;
            uint32_t v4 = *(uint8_t *)p5;
            uint32_t v5 = *(uint8_t *)p6;
            uint32_t v6 = *(uint8_t *)p7;

            acc += (int64_t)v0 * (int64_t)filter[0];
            acc += (int64_t)v1 * (int64_t)filter[2];
            acc += (int64_t)v2 * (int64_t)filter[3];
            acc += (int64_t)v3 * (int64_t)filter[4];
            acc += (int64_t)v4 * (int64_t)filter[5];
            acc += (int64_t)v5 * (int64_t)filter[6];
            acc += (int64_t)v6 * (int64_t)filter[7];

            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;

            int32_t value = (int32_t)((acc + 32) >> 6);

            if (value >= 0) {
                if (value >= 256) {
                    value = 255;
                }
                *dst = (char)value;
                dst++;
                if (end == p0) {
                    break;
                }
            } else {
                *dst = 0;
                dst++;
                if (end == p0) {
                    break;
                }
            }
        }

        src = p7 + row_adjust;
        out = out + out_stride;
        loop_count--;
    }

    return 0;
}
