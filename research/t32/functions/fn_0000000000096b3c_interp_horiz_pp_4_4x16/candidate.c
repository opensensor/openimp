extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_4x16(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src;
    char *dst;
    char *end;
    int16_t *coeff;
    int32_t rows;
    int32_t acc;
    int32_t val;
    int32_t limit;
    int32_t result;

    src = (char *)arg1 - 1;
    coeff = (int16_t *)g_chromaFilter + (arg5 << 2);
    rows = 16;
    result = 0;

    while (rows != 0) {
        src = (char *)arg1 - 1;
        dst = arg3;
        end = src + 4;

        do {
            acc = (int32_t)(uint8_t)src[1] * (int32_t)coeff[1];
            acc += (int32_t)(uint8_t)src[0] * (int32_t)coeff[0];
            acc += (int32_t)(uint8_t)src[2] * (int32_t)coeff[2];
            acc += (int32_t)(uint8_t)src[3] * (int32_t)coeff[3];

            val = (acc + 32) >> 6;
            val = (int16_t)val;

            if (val < 0) {
                result = 0;
            } else {
                limit = val < 256;
                val &= 0xff;
                if (limit == 0) {
                    val = 255;
                }
                result = val;
            }

            src += 1;
            *dst = (char)result;
            dst += 1;
        } while (end != src);

        rows -= 1;
        arg1 = (void *)((char *)arg1 + arg2);
        arg3 += arg4;
    }

    return result;
}
