int32_t addAvg_64x64(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    int i = 0;
    int32_t result = 0;
    char *dst = (char *)arg3 + 1;
    int32_t step1 = arg4 << 1;
    int32_t step2 = arg5 << 1;

    for (int32_t i = 64; i != 0; ) {
        int16_t *j = arg1;
        int16_t *k = arg2;
        char *d = dst;

        do {
            int32_t t3 = 255;
            int32_t t2 = 255;
            int32_t v0 = ((int32_t)*j + (int32_t)*k + 0x4040) >> 7;

            if (v0 < 256) {
                t3 = v0 & 0xff;
                if (v0 < 0)
                    t3 = 0;
            }
            ((void **)d)[-1] = (char)t3;

            int32_t t3n = (int32_t)k[1];
            int32_t v0n = (int32_t)j[1];
            k += 2;
            j += 2;

            int32_t v1 = (v0n + t3n + 0x4040) >> 7;

            if (v1 < 256) {
                t2 = v1 & 0xff;
                result = (v1 < 0);
                if (result)
                    t2 = 0;
            }
            *d = (char)t2;
            d += 2;
        } while (j != arg1 + 64);

        i -= 1;
        arg1 += step1;
        arg2 += step2;
        dst += arg6;
    }

    return result;
}
