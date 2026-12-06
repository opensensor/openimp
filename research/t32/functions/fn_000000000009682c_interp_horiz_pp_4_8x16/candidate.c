extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_8x16(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    int16_t *coeff = g_chromaFilter + (arg5 << 3);
    int32_t rows = 16;
    int32_t result = 0;

    while (rows != 0) {
        char *src_row = src;
        char *dst_row = arg3;
        char *src_end = src + 8;

        while (1) {
            uint32_t b0 = (uint32_t)(uint8_t)src_row[0];
            uint32_t b1 = (uint32_t)(uint8_t)src_row[1];
            uint32_t b2 = (uint32_t)(uint8_t)src_row[2];
            uint32_t b3 = (uint32_t)(uint8_t)src_row[3];

            int32_t c0 = (int32_t)coeff[0];
            int32_t c1 = (int32_t)coeff[1];
            int32_t c2 = (int32_t)coeff[2];
            int32_t c3 = (int32_t)coeff[3];

            int64_t acc = (int64_t)b1 * (int64_t)c1;
            acc += (int64_t)b0 * (int64_t)c0;
            acc += (int64_t)b2 * (int64_t)c2;
            acc += (int64_t)b3 * (int64_t)c3;

            int32_t lo = (int32_t)acc;
            int32_t v0 = (int32_t)((uint32_t)lo + 32u);
            v0 = v0 >> 6;

            int32_t t2 = (int16_t)v0;
            int32_t v1 = (t2 < 256) ? 1 : 0;

            if (t2 >= 0) {
                v0 = v0 & 0xff;
                if (v1 == 0) {
                    v0 = 255;
                }
                result = v0;
                src_row = src_row + 1;
                *dst_row = (char)result;
                dst_row = dst_row + 1;
                if (src_end == src_row) {
                    break;
                }
            } else {
                v0 = v0 & 0xff;
                result = 0;
                src_row = src_row + 1;
                *dst_row = (char)result;
                dst_row = dst_row + 1;
                if (src_end != src_row) {
                    continue;
                }
                break;
            }
        }

        rows = rows - 1;
        src = src + arg2;
        arg3 = arg3 + arg4;
    }

    return result;
}
