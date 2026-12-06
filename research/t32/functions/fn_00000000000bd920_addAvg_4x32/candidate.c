int32_t addAvg_4x32(int16_t *src1, int16_t *src2, void *dst,
                    int32_t stride1, int32_t stride2, int32_t stride3)
{
    int8_t *out = (int8_t *)dst + 1;
    int32_t ret = 0;
    int32_t row;

    for (row = 32; row != 0; row--) {
        int16_t *a = src1;
        int16_t *b = src2;
        int8_t *o = out;

        do {
            int32_t t1 = 255;
            int32_t t2 = 255;
            int32_t v;

            v = ((int32_t)a[0] + (int32_t)b[0] + 16448) >> 7;
            if (v < 256) {
                t1 = v & 0xff;
                if (v < 0)
                    t1 = 0;
            }
            ((void **)o)[-1] = (int8_t)t1;

            v = ((int32_t)a[1] + (int32_t)b[1] + 16448) >> 7;
            if (v < 256) {
                t2 = v & 0xff;
                if (v < 0)
                    t2 = 0;
            }
            ((void **)o)[0] = (int8_t)t2;

            ret = (v < 0);

            a += 2;
            b += 2;
            o += 2;
        } while (a != src1 + 4);

        src1 += stride1;
        src2 += stride2;
        out += 2 * stride3;
    }

    return ret;
}
