extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_16x4(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    char *dst = arg3;
    int16_t *coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int32_t rows = 4;
    int32_t result = 0;

    while (rows != 0) {
        char *src_row = src;
        char *dst_row = dst;
        char *src_end = src + 16;

        while (1) {
            int64_t acc = (int64_t)(uint8_t)src_row[1] * (int16_t)coeff[1];
            acc += (int64_t)(uint8_t)src_row[0] * (int16_t)coeff[0];
            acc += (int64_t)(uint8_t)src_row[2] * (int16_t)coeff[2];
            acc += (int64_t)(uint8_t)src_row[3] * (int16_t)coeff[3];

            int32_t v0 = (int32_t)acc;
            v0 = (v0 + 32) >> 6;
            int16_t t2 = (int16_t)v0;

            if (t2 >= 0) {
                if (t2 >= 256) {
                    result = 255;
                } else {
                    result = v0 & 0xff;
                }

                src_row = src_row + 1;
                *dst_row = (char)result;
                dst_row = dst_row + 1;

                if (src_row == src_end) {
                    break;
                }
            } else {
                result = 0;

                src_row = src_row + 1;
                *dst_row = 0;
                dst_row = dst_row + 1;

                if (src_row == src_end) {
                    break;
                }
            }
        }

        rows = rows - 1;
        src = src + arg2;
        dst = dst + arg4;
    }

    return result;
}
