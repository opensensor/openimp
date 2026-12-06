int32_t addAvg_16x12(int16_t *src1, int16_t *src2, void *dst, int32_t stride1, int32_t stride2, int32_t stride3)
{
    int16_t *s1 = src1;
    int16_t *s2 = src2;
    char *out = (char *)dst + 1;
    int32_t result = 0;
    int32_t i;

    stride1 *= 2;
    stride2 *= 2;

    for (i = 12; i != 0; i--) {
        int16_t *j = s1;
        int16_t *k = s2;
        char *d = out;
        int32_t v1;

        do {
            int32_t v0 = ((int32_t)*j + (int32_t)*k + 16448) >> 7;
            char c0 = 255;

            if (v0 < 256) {
                c0 = (char)(v0 & 0xff);
                if (v0 < 0)
                    c0 = 0;
            }
            *(d - 1) = c0;

            v1 = ((int32_t)j[1] + (int32_t)k[1] + 16448) >> 7;
            char c1 = 255;

            if (v1 < 256) {
                c1 = (char)(v1 & 0xff);
                if (v1 < 0)
                    c1 = 0;
            }
            *d = c1;

            d += 2;
            j += 2;
            k += 2;
        } while (j != s1 + 16);

        s1 = (int16_t *)((char *)s1 + stride1);
        s2 = (int16_t *)((char *)s2 + stride2);
        out = out + stride3;
        result = (v1 < 0) ? 1 : 0;
    }

    return result;
}
