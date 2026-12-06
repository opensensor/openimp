extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_16x32(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    int16_t *coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    char *dst = arg3;
    int32_t rows = 32;
    int32_t result = 0;

    while (rows != 0) {
        char *p = src;
        char *q = dst;
        char *end = src + 16;

        while (1) {
            int64_t sum;
            int32_t raw;
            int32_t val;

            sum = (int64_t)(uint8_t)p[1] * (int16_t)coeff[1];
            sum += (int64_t)(uint8_t)p[0] * (int16_t)coeff[0];
            sum += (int64_t)(uint8_t)p[2] * (int16_t)coeff[2];
            sum += (int64_t)(uint8_t)p[3] * (int16_t)coeff[3];

            raw = (int32_t)(sum + 32) >> 6;
            val = (int16_t)raw;

            if (val >= 0) {
                if (val >= 256) {
                    result = 255;
                } else {
                    result = raw & 0xff;
                }

                *q = (char)result;
                q++;
                p++;

                if (p == end) {
                    break;
                }
            } else {
                result = 0;
                *q = 0;
                q++;
                p++;

                if (p == end) {
                    break;
                }
            }
        }

        rows--;
        src += arg2;
        dst += arg4;
    }

    return result;
}
