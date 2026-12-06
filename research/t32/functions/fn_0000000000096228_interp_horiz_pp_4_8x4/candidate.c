extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_8x4(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    int16_t *coeff = g_chromaFilter + (arg5 << 3);
    int32_t result = 0;
    int32_t row;

    for (row = 0; row < 4; row++) {
        char *p = src;
        char *dst = arg3;
        char *end = src + 8;

        while (1) {
            int32_t acc;
            int16_t val16;
            int32_t val;

            acc = (int32_t)(uint8_t)p[1] * (int32_t)coeff[1];
            acc += (int32_t)(uint8_t)p[0] * (int32_t)coeff[0];
            acc += (int32_t)(uint8_t)p[2] * (int32_t)coeff[2];
            acc += (int32_t)(uint8_t)p[3] * (int32_t)coeff[3];

            val16 = (int16_t)acc;
            val = (int32_t)val16;

            if (val >= 0) {
                result = val & 0xff;
                if (val >= 256) {
                    result = 255;
                }
            } else {
                result = 0;
            }

            p++;
            *dst = (char)result;
            dst++;

            if (p == end) {
                break;
            }
        }

        src += arg2;
        arg3 += arg4;
    }

    return result;
}
