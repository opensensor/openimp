extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_24x64(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    int16_t *coef = g_chromaFilter + (arg5 << 3);
    int32_t rows = 64;
    int32_t v0 = 0;
    int32_t v1 = 0;
    int32_t t2 = 0;
    int32_t t3 = 0;
    int32_t t4 = 0;
    int32_t t9 = 0;
    char *dst = arg3;
    char *row_end = src + 24;

    while (rows != 0) {
        char *t0 = src;
        char *t5 = arg3;
        row_end = src + 24;

        while (1) {
            t4 = (uint8_t)t0[1];
            t2 = coef[1];
            t3 = (uint8_t)t0[0];
            t9 = coef[0];
            t2 = (uint8_t)t0[2];
            t4 = coef[2];
            v1 = (uint8_t)t0[3];
            v0 = coef[3];

            v0 = (int32_t)t4 * (int32_t)t2;
            v0 += (int32_t)t3 * (int32_t)t9;
            v0 += (int32_t)t2 * (int32_t)t4;
            v0 += (int32_t)v1 * (int32_t)v0;

            v0 = (v0 + 32) >> 6;
            t2 = (int16_t)v0;
            v1 = (t2 < 256);

            if (t2 >= 0) {
                v0 &= 0xff;
                if (v1 == 0) {
                    v0 = 255;
                }
                t0 = t0 + 1;
                *t5 = (char)v0;
                t5 = t5 + 1;
                if (row_end == t0) {
                    break;
                }
            } else {
                v0 = 0;
                t0 = t0 + 1;
                *t5 = 0;
                t5 = t5 + 1;
                if (row_end == t0) {
                    break;
                }
            }
        }

        rows = rows - 1;
        src = src + arg2;
        arg3 = arg3 + arg4;
    }

    return v0;
}
