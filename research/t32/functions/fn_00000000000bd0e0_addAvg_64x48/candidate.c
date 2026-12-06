int32_t addAvg_64x48(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *dst = (char *)arg3 + 1;
    int32_t i = 48;

    while (i != 0) {
        int16_t *a = arg1;
        int16_t *b = arg2;
        char *d = dst;

        do {
            int32_t v;
            unsigned char o1 = 255;
            unsigned char o2 = 255;

            v = ((int32_t)a[0] + (int32_t)b[0] + 16448) >> 7;
            if (v < 256) {
                o1 = (unsigned char)(v & 0xff);
                if (v < 0)
                    o1 = 0;
            }
            ((void **)d)[-1] = (char)o1;

            v = ((int32_t)a[1] + (int32_t)b[1] + 16448) >> 7;
            if (v < 256) {
                o2 = (unsigned char)(v & 0xff);
                if (v < 0)
                    o2 = 0;
            }
            ((void **)d)[0] = (char)o2;

            a += 2;
            b += 2;
            d += 2;
        } while (a != arg1 + 64);

        i -= 1;
        arg1 += arg4;
        arg2 += arg5;
        dst += arg6;
    }

    return 0;
}
