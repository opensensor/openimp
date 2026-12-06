int32_t addAvg_8x8(int16_t *arg1, int16_t *arg2, void *arg3,
                   int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t stride1 = arg4 * 2;
    int32_t stride2 = arg5 * 2;
    uint8_t *dst = (uint8_t *)arg3 + 1;
    int32_t i;
    int32_t res = 0;

    for (i = 8; i != 0; i--) {
        int16_t *s1 = arg1;
        int16_t *s2 = arg2;
        uint8_t *d = dst;
        int16_t *end = arg1 + 8;

        do {
            int32_t v = (int32_t)s1[0] + (int32_t)s2[0] + 16448;
            int32_t t = 255;

            v >>= 7;
            if (v < 256) {
                t = v & 0xff;
                if (v < 0)
                    t = 0;
            }
            ((void **)d)[-1] = (uint8_t)t;

            v = (int32_t)s1[1] + (int32_t)s2[1] + 16448;
            t = 255;

            v >>= 7;
            if (v < 256) {
                t = v & 0xff;
                if (v < 0)
                    t = 0;
            }
            ((void **)d)[0] = (uint8_t)t;
            res = v;

            s1 += 2;
            s2 += 2;
            d += 2;
        } while (s1 != end);

        arg1 += stride1;
        arg2 += stride2;
        dst += arg6;
    }

    return res;
}
