extern unsigned char g_lumaFilter[];
int32_t interp_vert_pp_8_16x4(char *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = arg1;
    char *dst = arg3;
    int32_t stride = arg2;
    int32_t row_stride = arg4;
    int32_t filter_index = arg5;
    int32_t count = 4;
    int32_t filter_offset = filter_index << 4;
    int32_t src_adjust = stride + (stride << 1);
    int32_t loop_adjust = (stride << 1) - (stride << 3);
    char *row_src = src - src_adjust;
    int16_t *filter = g_lumaFilter + filter_offset;

    while (count != 0) {
        char *out = dst;
        char *p0 = row_src;
        char *p1 = row_src + stride;
        char *p2 = p1 + stride;
        char *p3 = p2 + stride;
        char *p4 = p3 + stride;
        char *p5 = p4 + stride;
        char *p6 = p5 + stride;
        char *p7 = p6 + stride;
        char *end = p0 + 16;

        while (1) {
            int64_t acc = (int64_t)(uint32_t)(uint8_t)p1[0] * (int64_t)filter[1];
            acc += (int64_t)(uint32_t)(uint8_t)p0[0] * (int64_t)filter[0];
            acc += (int64_t)(uint32_t)(uint8_t)p2[0] * (int64_t)filter[2];
            acc += (int64_t)(uint32_t)(uint8_t)p3[0] * (int64_t)filter[3];
            acc += (int64_t)(uint32_t)(uint8_t)p4[0] * (int64_t)filter[4];
            acc += (int64_t)(uint32_t)(uint8_t)p5[0] * (int64_t)filter[5];
            acc += (int64_t)(uint32_t)(uint8_t)p6[0] * (int64_t)filter[6];
            acc += (int64_t)(uint32_t)(uint8_t)p7[0] * (int64_t)filter[7];

            uint32_t low = (uint32_t)acc;
            low += 32;
            int32_t val = (int32_t)low >> 6;
            val = (int16_t)val;

            if (val < 0) {
                ((void **)out)[0] = 0;
            } else {
                if (val >= 256) {
                    val = 255;
                }
                ((void **)out)[0] = (char)val;
            }

            out += 1;
            p0 += 1;
            p1 += 1;
            p2 += 1;
            p3 += 1;
            p4 += 1;
            p5 += 1;
            p6 += 1;
            p7 += 1;

            if (p0 == end) {
                break;
            }
        }

        row_src = p7 + loop_adjust;
        dst += row_stride;
        count -= 1;
    }

    return count;
}
