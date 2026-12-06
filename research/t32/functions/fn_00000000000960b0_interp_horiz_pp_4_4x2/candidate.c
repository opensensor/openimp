extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_4x2(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *j_base = (char *)arg1 - 1;
    int32_t i = 2;
    int16_t *coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int32_t result = 0;

    do {
        char *j = j_base;
        char *dst = arg3;
        char *end = j_base + 4;

        do {
            int64_t acc;
            int32_t v0;
            int16_t t2;

            acc = (int64_t)(uint8_t)j[1] * (int32_t)coeff[1];
            acc += (int64_t)(uint8_t)j[0] * (int32_t)coeff[0];
            acc += (int64_t)(uint8_t)j[2] * (int32_t)coeff[2];
            acc += (int64_t)(uint8_t)j[3] * (int32_t)coeff[3];

            v0 = (int32_t)acc;
            v0 = v0 + 32;
            v0 = v0 >> 6;

            t2 = (int16_t)v0;

            if (t2 < 0) {
                v0 = 0;
            } else {
                v0 = v0 & 0xff;
                if (t2 >= 256) {
                    v0 = 255;
                }
            }

            result = v0;
            j = j + 1;
            *dst = (char)v0;
            dst = dst + 1;
        } while (j != end);

        i = i - 1;
        j_base = j_base + arg2;
        arg3 = arg3 + arg4;
    } while (i != 0);

    return result;
}
