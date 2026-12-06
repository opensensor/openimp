int32_t addAvg_8x64(int16_t *src1, int16_t *src2, void *dst,
                    int32_t stride1, int32_t stride2, int32_t stride3)
{
    int i = 0;
    unsigned char *out = (unsigned char *)dst + 1;
    int32_t step1 = stride1 * 2;
    int32_t step2 = stride2 * 2;
    int32_t step3 = stride3 * 2;
    int32_t ret = 0;

    for (int32_t i = 64; i != 0; i--) {
        int16_t *a = src1;
        int16_t *b = src2;
        int16_t *end = src1 + 8;

        do {
            int v = ((int)*a + (int)*b + 16448) >> 7;
            unsigned char o = 255;

            if (v < 256) {
                o = (unsigned char)v;
                if (v < 0)
                    o = 0;
            }
            ((void **)out)[-1] = o;

            v = ((int)a[2] + (int)b[2] + 16448) >> 7;
            o = 255;
            if (v < 256) {
                o = (unsigned char)v;
                if (v < 0)
                    o = 0;
            }
            ((void **)out)[0] = o;

            a += 4;
            b += 4;
        } while (a != end);

        out += 2;
        src1 = (int16_t *)((char *)src1 + step1);
        src2 = (int16_t *)((char *)src2 + step2);
        dst = (char *)dst + step3;
    }

    return ret;
}
