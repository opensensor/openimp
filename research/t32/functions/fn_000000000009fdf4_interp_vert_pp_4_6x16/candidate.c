extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_6x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter = g_chromaFilter + (arg5 << 3);
    int32_t neg_arg2 = -arg2;
    int32_t outer_step = neg_arg2 << 1;
    char *src = (char *)(arg1 - arg2);
    int32_t outer_count = 16;
    int32_t result = 0;

    while (outer_count != 0) {
        char *p0 = src;
        char *p1 = src + arg2;
        char *p2 = p1 + arg2;
        char *p3 = p2 + arg2;
        char *dst = arg3;
        char *end = src + 6;

        while (1) {
            uint32_t v0 = *(uint8_t *)p0;
            uint32_t v1 = *(uint8_t *)p1;
            uint32_t v2 = *(uint8_t *)p2;
            uint32_t v3 = *(uint8_t *)p3;

            int64_t acc = (int64_t)v1 * (int32_t)filter[1];
            acc += (int64_t)v0 * (int32_t)filter[0];
            acc += (int64_t)v2 * (int32_t)filter[2];
            acc += (int64_t)v3 * (int32_t)filter[3];

            int32_t value = (int32_t)acc;
            value = (int32_t)((uint32_t)value + 32u);
            value = value >> 6;
            value = (int16_t)value;

            if (value >= 0) {
                result = value;
                if (result >= 0x100) {
                    result = 0xff;
                }
                *dst = (char)result;
                dst = dst + 1;

                p0 = p0 + 1;
                p1 = p1 + 1;
                p2 = p2 + 1;
                p3 = p3 + 1;
                src = src + 1;

                if (src == end) {
                    break;
                }
            } else {
                result = 0;
                *dst = (char)result;
                dst = dst + 1;

                p0 = p0 + 1;
                p1 = p1 + 1;
                p2 = p2 + 1;
                p3 = p3 + 1;
                src = src + 1;

                if (src == end) {
                    break;
                }
            }
        }

        outer_count = outer_count - 1;
        src = p3 + outer_step;
        arg3 = arg3 + arg4;
    }

    return result;
}
