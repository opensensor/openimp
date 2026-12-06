extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_8x8(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    int16_t *filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    char *dst = arg3;
    int32_t row;
    int32_t result = 0;

    for (row = 8; row != 0; row--) {
        char *s = src;
        char *d = dst;
        char *end = src + 8;

        while (1) {
            int32_t acc;
            int32_t val;
            int32_t signed_val;

            acc = (int32_t)((uint32_t)(uint8_t)s[1] * (int32_t)filter[1]);
            acc += (int32_t)((uint32_t)(uint8_t)s[0] * (int32_t)filter[0]);
            acc += (int32_t)((uint32_t)(uint8_t)s[2] * (int32_t)filter[2]);
            acc += (int32_t)((uint32_t)(uint8_t)s[3] * (int32_t)filter[3]);

            val = (acc + 32) >> 6;
            signed_val = (int16_t)val;

            if (signed_val >= 0) {
                if (signed_val >= 256) {
                    result = 255;
                } else {
                    result = val & 0xff;
                }

                s++;
                *d = (char)result;
                d++;

                if (end == s) {
                    break;
                }
            } else {
                result = 0;

                s++;
                *d = 0;
                d++;

                if (end == s) {
                    break;
                }
            }
        }

        src += arg2;
        dst += arg4;
    }

    return result;
}
