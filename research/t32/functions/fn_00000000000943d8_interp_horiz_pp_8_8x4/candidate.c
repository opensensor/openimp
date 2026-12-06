extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_8x4(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    extern int16_t g_lumaFilter[];
    char *src_base = (char *)arg1 - 3;
    char *dst_base = arg3;
    int16_t *filter = g_lumaFilter + (arg5 << 4);
    int32_t rows = 4;
    char *result = src_base;

    while (rows != 0) {
        char *src = src_base;
        char *dst = dst_base;
        char *src_end = src_base + 8;

        while (1) {
            int32_t acc;

            acc = (int32_t)(unsigned char)src[1] * (int32_t)filter[1];
            acc += (int32_t)(unsigned char)src[0] * (int32_t)filter[0];
            acc += (int32_t)(unsigned char)src[2] * (int32_t)filter[2];
            acc += (int32_t)(unsigned char)src[3] * (int32_t)filter[3];
            acc += (int32_t)(unsigned char)src[4] * (int32_t)filter[4];
            acc += (int32_t)(unsigned char)src[5] * (int32_t)filter[5];
            acc += (int32_t)(unsigned char)src[6] * (int32_t)filter[6];
            acc += (int32_t)(unsigned char)src[7] * (int32_t)filter[7];

            acc = (acc + 32) >> 6;

            if (acc >= 0) {
                if (acc >= 256) {
                    *dst = (char)255;
                } else {
                    *dst = (char)(acc & 0xff);
                }
            } else {
                *dst = 0;
            }

            src = src + 1;
            dst = dst + 1;

            if (src == src_end) {
                break;
            }
        }

        rows = rows - 1;
        src_base = src_base + arg2;
        dst_base = dst_base + arg4;
        result = src;
    }

    return result;
}
