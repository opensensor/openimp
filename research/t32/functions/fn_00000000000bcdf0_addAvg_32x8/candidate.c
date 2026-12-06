int32_t addAvg_32x8(int16_t *arg1, int16_t *arg2, void *arg3,
                    int32_t arg4, int32_t arg5, int32_t arg6)
{
    char    *out = (char *)arg3 + 1;
    int32_t  i = 8;

    do {
        int16_t *j = arg1;
        int16_t *k = arg2;
        char    *o = out;
        int16_t *end = arg1 + 32;

        do {
            char    c1 = 255;
            char    c2 = 255;

            int32_t v1 = ((int32_t)j[0] + (int32_t)k[0] + 0x4040) >> 7;

            if (v1 < 256) {
                c1 = (char)(v1 & 0xff);

                if (v1 < 0)
                    c1 = 0;
            }

            ((void **)o)[-1] = c1;

            int32_t v2 = ((int32_t)j[1] + (int32_t)k[1] + 0x4040) >> 7;

            if (v2 < 256) {
                c2 = (char)(v2 & 0xff);

                if (v2 < 0)
                    c2 = 0;
            }

            ((void **)o)[0] = c2;

            j += 2;
            k += 2;
            o += 2;
        } while (j != end);

        i -= 1;
        arg1 += arg4;
        arg2 += arg5;
        out += arg6;
    } while (i != 0);
}
