int32_t addAvg_8x12(int16_t *src1, int16_t *src2, void *dst, int32_t stride1,
                    int32_t stride2, int32_t stride3)
{
    int i = 0;
    char *out = (char *)dst + 1;
    int32_t result = 0;

    for (int32_t i = 12; i != 0; i--) {
        int16_t *p1 = src1;
        int16_t *p2 = src2;
        char *o = out;

        do {
            int32_t v = ((int32_t)*p1 + (int32_t)*p2 + 0x4040) >> 7;
            char t3 = 255;

            if (v < 256) {
                if (v < 0)
                    result = 0;
                t3 = (char)(v & 0xff);
                if (v < 0)
                    t3 = 0;
            }
            ((void **)o)[-1] = t3;

            int32_t w = ((int32_t)p1[1] + (int32_t)p2[1] + 0x4040) >> 7;
            char t2 = 255;

            if (w < 256) {
                result = (w < 0);
                t2 = (char)(w & 0xff);
                if (w < 0)
                    t2 = 0;
            }
            ((void **)o)[0] = t2;

            p1 += 2;
            p2 += 2;
            o += 2;
        } while (p1 != src1 + 8);

        src1 += stride1;
        src2 += stride2;
        out += stride3;
    }

    return result;
}
