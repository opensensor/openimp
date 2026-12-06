int32_t addAvg_16x8(int16_t *arg1, int16_t *arg2, void *arg3,
                    int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t step1 = arg4 * 2;
    int32_t step2 = arg5 * 2;
    char *out = (char *)arg3 + 1;
    int32_t i = 8;
    int32_t acc = 0;

    while (i != 0) {
        int16_t *s1 = arg1;
        int16_t *s2 = arg2;
        int16_t *end = arg1 + 16;
        char *dst = out;

        do {
            int lo = 255;
            int hi = 255;

            acc = ((int32_t)*s1 + (int32_t)*s2 + 0x4040) >> 7;
            if (acc < 256) {
                lo = acc & 0xff;
                if (acc < 0)
                    lo = 0;
            }
            ((void **)dst)[-1] = (char)lo;

            acc = ((int32_t)s1[1] + (int32_t)s2[1] + 0x4040) >> 7;
            if (acc < 256) {
                hi = acc & 0xff;
                if (acc < 0)
                    hi = 0;
            }
            ((void **)dst)[0] = (char)hi;

            s1 += 2;
            s2 += 2;
            dst += 2;
        } while (s1 != end);

        arg1 += step1;
        arg2 += step2;
        out += arg6;
        i -= 1;
    }

    return acc;
}
