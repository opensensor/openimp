int32_t addAvg_32x64(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    int i = 0;
    char *dst = (char *)arg3 + 1;
    int32_t result = 0;

    for (int32_t i = 64; i != 0; i--) {
        int16_t *p1 = arg1;
        int16_t *p2 = arg2;
        int16_t *end = arg1 + 32;
        char *out = dst;
        int32_t v;

        do {
            int32_t t = 255;

            v = ((int32_t)*p1 + (int32_t)*p2 + 16448) >> 7;
            if (v < 256) {
                t = v & 0xff;
                if (v < 0)
                    t = 0;
            }
            ((void **)out)[-1] = (char)t;

            t = 255;
            v = ((int32_t)p1[1] + (int32_t)p2[1] + 16448) >> 7;
            if (v < 256) {
                t = v & 0xff;
                if (v < 0)
                    t = 0;
            }
            ((void **)out)[0] = (char)t;

            p1 += 2;
            p2 += 2;
            out += 2;
        } while (p1 != end);

        result = v < 0;

        arg1 += arg4;
        arg2 += arg5;
        dst += arg6;
    }

    return result;
}
