extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_32x24(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    uint8_t *src_base = (uint8_t *)arg1 - 1;
    char *dst_base = arg3;
    int16_t *filter = g_chromaFilter + (arg5 << 3);
    int32_t rows = 24;
    int32_t result = 0;

    while (rows != 0) {
        uint8_t *src = src_base;
        char *dst = dst_base;
        uint8_t *end = src_base + 32;

        while (1) {
            uint32_t b0 = *(uint8_t *)(src + 0);
            uint32_t b1 = *(uint8_t *)(src + 1);
            uint32_t b2 = *(uint8_t *)(src + 2);
            uint32_t b3 = *(uint8_t *)(src + 3);

            int32_t c0 = *(int16_t *)(filter + 0);
            int32_t c1 = *(int16_t *)(filter + 1);
            int32_t c2 = *(int16_t *)(filter + 2);
            int32_t c3 = *(int16_t *)(filter + 3);

            int64_t acc = (int64_t)b1 * c1;
            acc += (int64_t)b0 * c0;
            acc += (int64_t)b2 * c2;
            acc += (int64_t)b3 * c3;

            uint32_t v0 = (uint32_t)acc;
            v0 = v0 + 32;
            int32_t shifted = (int32_t)v0 >> 6;
            int32_t clamped = (int16_t)shifted;

            if (clamped >= 0) {
                if (clamped >= 256) {
                    result = 255;
                } else {
                    result = (int32_t)(v0 & 0xff);
                }
                *dst = (char)result;
                src = src + 1;
                dst = dst + 1;
                if (src == end) {
                    break;
                }
            } else {
                result = 0;
                *dst = 0;
                src = src + 1;
                dst = dst + 1;
                if (src == end) {
                    break;
                }
            }
        }

        rows = rows - 1;
        src_base = src_base + arg2;
        dst_base = dst_base + arg4;
    }

    return result;
}
