extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_16x12(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src_base = (char *)arg1 - 3;
    char *dst_base = arg3;
    char *filter = (char *)g_lumaFilter + (arg5 << 4);
    int32_t rows = 12;
    char *src_row = src_base;
    char *dst_row = dst_base;
    char *src;

    while (rows != 0) {
        src = src_row;
        char *dst = dst_row;
        char *src_end = src_row + 16;

        while (1) {
            int32_t acc;
            int32_t val;
            uint8_t out;

            acc = (int32_t)(uint8_t)src[1] * (int32_t)*(int16_t *)(filter + 2);
            acc += (int32_t)(uint8_t)src[0] * (int32_t)*(int16_t *)(filter + 0);
            acc += (int32_t)(uint8_t)src[2] * (int32_t)*(int16_t *)(filter + 4);
            acc += (int32_t)(uint8_t)src[3] * (int32_t)*(int16_t *)(filter + 6);
            acc += (int32_t)(uint8_t)src[4] * (int32_t)*(int16_t *)(filter + 8);
            acc += (int32_t)(uint8_t)src[5] * (int32_t)*(int16_t *)(filter + 10);
            acc += (int32_t)(uint8_t)src[6] * (int32_t)*(int16_t *)(filter + 12);
            acc += (int32_t)(uint8_t)src[7] * (int32_t)*(int16_t *)(filter + 14);

            val = (int32_t)(int16_t)((acc + 32) >> 6);

            if (val < 0) {
                out = 0;
            } else if (val >= 256) {
                out = 255;
            } else {
                out = (uint8_t)val;
            }

            *dst = (char)out;
            src++;
            dst++;

            if (src == src_end) {
                break;
            }
        }

        rows--;
        src_row += arg2;
        dst_row += arg4;
    }

    return src;
}
