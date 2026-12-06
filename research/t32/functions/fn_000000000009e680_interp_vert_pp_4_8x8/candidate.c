extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_8x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t i;
    int32_t neg_stride2;
    int32_t stride;
    int32_t dst_stride;
    int32_t filter_index;
    int16_t *filter;
    char *src;
    char *src1;
    char *src2;
    char *src3;
    char *src3_copy;
    char *dst;
    char *src_end;
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    int64_t acc;
    int32_t value;
    int32_t clamp;

    stride = arg2;
    dst_stride = arg4;
    filter_index = arg5;
    filter = g_chromaFilter + (filter_index << 3);
    src = (char *)arg1 - stride;
    neg_stride2 = -stride;
    neg_stride2 <<= 1;
    i = 8;

    while (i != 0) {
        src1 = src + stride;
        src2 = src1 + stride;
        src3 = src2 + stride;
        src3_copy = src3;
        dst = arg3;
        src_end = src + 8;

        while (1) {
            b0 = (uint8_t)*src;
            b1 = (uint8_t)*src1;
            b2 = (uint8_t)*src2;
            b3 = (uint8_t)*src3_copy;

            c0 = filter[0];
            c1 = filter[1];
            c2 = filter[2];
            c3 = filter[3];

            src++;
            src1++;
            src2++;
            src3_copy++;

            acc = (int64_t)b1 * (int64_t)c1;
            acc += (int64_t)b0 * (int64_t)c0;
            acc += (int64_t)b2 * (int64_t)c2;
            acc += (int64_t)b3 * (int64_t)c3;

            value = (int32_t)acc;
            value += 32;
            value >>= 6;
            value = (int16_t)value;

            if (value >= 0) {
                result = value;
                if (result >= 256) {
                    result = 255;
                }
                *dst = (char)result;
                dst++;
                if (src_end == src) {
                    break;
                }
            } else {
                result = 0;
                *dst = (char)result;
                dst++;
                if (src_end == src) {
                    break;
                }
            }
        }

        i--;
        src = src3 + neg_stride2;
        arg3 += dst_stride;
    }

    return result;
}
