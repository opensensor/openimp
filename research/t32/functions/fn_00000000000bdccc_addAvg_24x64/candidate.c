int32_t addAvg_24x64(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6) {
    int i = 0;
    int16_t *src1 = arg1;
    int16_t *src2 = arg2;
    char *dst = (char *)arg3 + 1;
    int32_t stride1 = arg4 * 2;
    int32_t stride2 = arg5 * 2;
    int32_t v;
    int32_t result = 0;

    for (int32_t i = 64; i != 0; i--) {
        int16_t *a = src1;
        int16_t *b = src2;
        char *d = dst;

        do {
            int32_t o1 = 255;
            int32_t o2 = 255;

            v = ((int32_t)a[0] + (int32_t)b[0] + 16448) >> 7;
            if (v < 256) {
                o1 = v & 0xff;
                if (v < 0)
                    o1 = 0;
            }
            ((void **)d)[-1] = (char)o1;

            v = ((int32_t)a[1] + (int32_t)b[1] + 16448) >> 7;
            if (v < 256) {
                o2 = v & 0xff;
                if (v < 0)
                    o2 = 0;
            }
            ((void **)d)[0] = (char)o2;

            result = v < 0;

            a += 2;
            b += 2;
            d += 2;
        } while (a != src1 + 24);

        src1 = (int16_t *)((char *)src1 + stride1);
        src2 = (int16_t *)((char *)src2 + stride2);
        dst += arg6;
    }

    return result;
}
