extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_64x16(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    int16_t *filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int32_t row = 16;
    int32_t result = 0;

    while (row != 0) {
        char *p = src;
        char *dst = arg3;
        char *end = src + 64;

        while (1) {
            int32_t in0 = (int32_t)(uint8_t)p[0];
            int32_t in1 = (int32_t)(uint8_t)p[1];
            int32_t in2 = (int32_t)(uint8_t)p[2];
            int32_t in3 = (int32_t)(uint8_t)p[3];

            int32_t c0 = (int32_t)filter[0];
            int32_t c1 = (int32_t)filter[1];
            int32_t c2 = (int32_t)filter[2];
            int32_t c3 = (int32_t)filter[3];

            int32_t acc = in1 * c1;
            acc += in0 * c0;
            acc += in2 * c2;
            acc += in3 * c3;

            acc += 32;
            acc >>= 6;

            int32_t val = acc;
            if (val >= 0) {
                if (val >= 256) {
                    result = 255;
                } else {
                    result = val & 255;
                }
                *dst = (char)result;
            } else {
                result = 0;
                *dst = 0;
            }

            p++;
            dst++;

            if (p == end) {
                break;
            }
        }

        row--;
        src += arg2;
        arg3 += arg4;
    }

    return result;
}
