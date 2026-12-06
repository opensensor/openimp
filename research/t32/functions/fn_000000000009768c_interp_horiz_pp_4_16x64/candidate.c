extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_16x64(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int i = 0;
    char *src = (char *)arg1 - 1;
    int16_t *filter = g_chromaFilter + (arg5 << 3);
    int32_t result = 0;

    for (int32_t i = 64; i != 0; --i) {
        char *t0 = src;
        char *t5 = arg3;
        char *t6 = src + 16;

        while (1) {
            int32_t t4 = (uint8_t)t0[1];
            int32_t t2 = filter[1];
            int32_t t3 = (uint8_t)t0[0];
            int32_t t9 = filter[0];
            int32_t t2b = (uint8_t)t0[2];
            int32_t t4b = filter[2];
            int32_t v1 = (uint8_t)t0[3];
            int32_t v0f = filter[3];

            int32_t acc = t4 * t2;
            acc += t3 * t9;
            acc += t2b * t4b;
            acc += v1 * v0f;

            int32_t v0 = (acc + 32) >> 6;
            int32_t t2_3 = (int16_t)v0;
            int32_t v1_2 = (t2_3 < 256) ? 1 : 0;

            if (t2_3 >= 0) {
                if (v1_2 == 0) {
                    v0 = 255;
                } else {
                    v0 &= 255;
                }

                t0 = t0 + 1;
                *t5 = (char)v0;
                t5 = t5 + 1;

                if (t6 == t0) {
                    result = v0;
                    break;
                }

                result = v0;
            } else {
                v0 = 0;
                t0 = t0 + 1;
                *t5 = 0;
                t5 = t5 + 1;

                if (t6 == t0) {
                    result = 0;
                    break;
                }

                result = 0;
            }
        }

        src = src + arg2;
        arg3 = arg3 + arg4;
    }

    return result;
}
