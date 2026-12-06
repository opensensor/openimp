extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_4x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t filter_index = arg5 << 4;
    int16_t *filter = g_lumaFilter + filter_index;
    int32_t row_step = stride << 1;
    int32_t row_span = stride << 3;
    int32_t row_offset = row_step - row_span;
    int32_t rows = 8;
    int32_t out = arg3;
    char *src = (char *)arg1 - (row_step + stride);
    int32_t ret = 0;

    while (rows != 0) {
        char *p0 = src;
        char *p1 = src + stride;
        char *p2 = p1 + stride;
        char *p3 = p2 + stride;
        char *p4 = p3 + stride;
        char *p5 = p4 + stride;
        char *p6 = p5 + stride;
        char *p7 = p6 + stride;
        char *end = p0 + 4;
        char *dst = (char *)out;

        while (p0 != end) {
            int32_t c0 = (uint8_t)*p0;
            int32_t c1 = (uint8_t)*p1;
            int32_t c2 = (uint8_t)*p2;
            int32_t c3 = (uint8_t)*p3;
            int32_t c4 = (uint8_t)*p4;
            int32_t c5 = (uint8_t)*p5;
            int32_t c6 = (uint8_t)*p6;
            int32_t c7 = (uint8_t)*p7;

            int64_t acc = (int64_t)c5 * filter[1];
            acc += (int64_t)c0 * filter[0];
            acc += (int64_t)c2 * filter[2];
            acc += (int64_t)c3 * filter[3];
            acc += (int64_t)c4 * filter[4];
            acc += (int64_t)c1 * filter[5];
            acc += (int64_t)c6 * filter[6];
            acc += (int64_t)c7 * filter[7];

            *(int16_t *)dst = (int32_t)acc - 8192;

            dst += 2;
            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;
        }

        src = p7 + row_offset;
        out += out_stride;
        rows--;
        ret = rows;
    }

    return ret;
}
