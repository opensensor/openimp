int32_t addAvg_4x4(int16_t *src1, int16_t *src2, void *dst,
                   int32_t stride1, int32_t stride2, int32_t stride3)
{
    char *out = (char *)dst;
    int32_t result = 0;
    int32_t y;

    for (y = 4; y != 0; y--) {
        int16_t *a = src1;
        int16_t *b = src2;
        char *d = out;
        int16_t *end = src1 + 4;

        do {
            int32_t v0;
            int32_t v1;

            v0 = ((int32_t)*a + (int32_t)*b + 16448) >> 7;
            if (v0 < 256) {
                if (v0 < 0)
                    result = 0;
                else
                    result = v0 & 0xff;
            }
            *d = (char)result;

            v1 = ((int32_t)a[1] + (int32_t)b[1] + 16448) >> 7;
            if (v1 < 256) {
                if (v1 < 0)
                    result = 0;
                else
                    result = v1 & 0xff;
            }
            *d = (char)result;

            a += 2;
            b += 2;
            d += 2;
        } while (a != end);

        out += stride3;
        src1 += stride1;
        src2 += stride2;
    }

    return result;
}
