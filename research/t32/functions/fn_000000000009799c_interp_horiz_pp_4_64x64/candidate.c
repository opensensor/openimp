extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_64x64(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    char *dst = arg3;
    int16_t *coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int32_t rows = 64;
    int32_t result = 0;

    while (rows != 0) {
        char *s = src;
        char *d = dst;
        char *end = src + 64;

        while (1) {
            int32_t s0 = (uint8_t)s[0];
            int32_t s1 = (uint8_t)s[1];
            int32_t s2 = (uint8_t)s[2];
            int32_t s3 = (uint8_t)s[3];

            int32_t c0 = coeff[0];
            int32_t c1 = coeff[1];
            int32_t c2 = coeff[2];
            int32_t c3 = coeff[3];

            int64_t acc = (int64_t)s1 * c1;
            acc += (int64_t)s0 * c0;
            acc += (int64_t)s2 * c2;
            acc += (int64_t)s3 * c3;

            int32_t v0 = (int32_t)((acc + 32) >> 6);
            int32_t t2 = (int16_t)v0;

            if (t2 >= 0) {
                if (t2 >= 256) {
                    result = 255;
                } else {
                    result = v0 & 0xff;
                }

                s = s + 1;
                *d = (char)result;
                d = d + 1;

                if (end == s) {
                    break;
                }
            } else {
                result = 0;

                s = s + 1;
                *d = 0;
                d = d + 1;

                if (end == s) {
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
