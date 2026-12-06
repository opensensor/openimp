int32_t addAvg_16x16(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t result = 0;
    int32_t i;

    arg3 = (char *)arg3 + 1;

    for (i = 16; i != 0; i--) {
        int16_t *s1 = arg1;
        int16_t *s2 = arg2;
        int16_t *end = arg1 + 16;
        char *out = (char *)arg3;

        do {
            int32_t v = ((int32_t)*s1 + (int32_t)*s2 + 16448) >> 7;
            char b = 255;

            if (v < 256) {
                b = (char)(v & 0xff);
                if (v < 0)
                    b = 0;
            }
            ((void **)out)[-1] = b;

            v = ((int32_t)s1[1] + (int32_t)s2[1] + 16448) >> 7;
            b = 255;

            if (v < 256) {
                b = (char)(v & 0xff);
                if (v < 0)
                    b = 0;
            }
            ((void **)out)[0] = b;
            result = (v < 0);

            s1 += 2;
            s2 += 2;
            out += 2;
        } while (s1 != end);

        arg1 += arg4;
        arg2 += arg5;
        arg3 = (char *)arg3 + arg6;
    }

    return result;
}
