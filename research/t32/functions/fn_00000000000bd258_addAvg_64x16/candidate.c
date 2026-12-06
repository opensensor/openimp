int32_t addAvg_64x16(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    int i = 0;
    char    *dst = (char *)arg3 + 1;
    int32_t  result = 0;

    for (int32_t i = 16; i != 0; i--) {
        int16_t *s1 = arg1;
        int16_t *s2 = arg2;
        char    *d  = dst;

        do {
            int32_t a = (int32_t)s1[0] + (int32_t)s2[0] + 0x4040;
            a >>= 7;
            int32_t lo = 255;
            if (a < 256) {
                lo = a & 0xff;
                if (a < 0)
                    lo = 0;
            }
            ((void **)d)[-1] = (char)lo;

            int32_t b = (int32_t)s1[1] + (int32_t)s2[1] + 0x4040;
            b >>= 7;
            int32_t hi = 255;
            if (b < 256) {
                hi = b & 0xff;
                if (b < 0)
                    hi = 0;
            }
            ((void **)d)[0] = (char)hi;
            result = (b < 0) ? 1 : 0;

            s1 += 2;
            s2 += 2;
            d  += 2;
        } while (s1 != arg1 + 64);

        dst  += 2 * arg6;
        arg1 += arg4;
        arg2 += arg5;
    }

    return result;
}
