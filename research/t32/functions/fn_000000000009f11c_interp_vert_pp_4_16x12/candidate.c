extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_16x12(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff = g_chromaFilter + (arg5 << 3);
    char *src = (char *)arg1 - arg2;
    int32_t neg_step = -arg2;
    int32_t outer_count = 12;
    int32_t result = 0;

    neg_step <<= 1;

    for (; outer_count != 0; --outer_count) {
        char *p0 = src;
        char *p1 = src + arg2;
        char *p2 = p1 + arg2;
        char *p3 = p2 + arg2;
        char *p4 = p3;
        char *dst = arg3;
        char *end = src + 16;

        for (;;) {
            int32_t b0 = (uint8_t)*p0;
            int32_t b1 = (uint8_t)*p1;
            int32_t b2 = (uint8_t)*p2;
            int32_t b3 = (uint8_t)*p4;

            int64_t acc = (int64_t)b1 * (int32_t)coeff[1];
            acc += (int64_t)b0 * (int32_t)coeff[0];
            acc += (int64_t)b2 * (int32_t)coeff[2];
            acc += (int64_t)b3 * (int32_t)coeff[3];

            int32_t lo = (int32_t)acc;
            lo = (lo + 32) >> 6;
            lo = (int16_t)lo;

            if (lo >= 0) {
                result = lo;
                if (result >= 256)
                    result = 255;
                *dst = (char)result;
                ++dst;
                if (end == p0 + 1)
                    break;
            } else {
                result = 0;
                *dst = (char)result;
                ++dst;
                if (end == p0 + 1)
                    break;
            }

            ++p0;
            ++p1;
            ++p2;
            ++p4;
        }

        src = p3 + neg_step;
        arg3 += arg4;
    }

    return result;
}
