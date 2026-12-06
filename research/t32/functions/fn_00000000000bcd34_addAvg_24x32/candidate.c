int32_t addAvg_24x32(int16_t *src1, int16_t *src2, unsigned char *dst,
                     int32_t stride1, int32_t stride2, int32_t stride3)
{
    int i = 0;
    int32_t res = 0;

    stride1 *= 2;
    stride2 *= 2;
    dst += 1;

    for (int32_t i = 32; i != 0; i--) {
        int16_t *s1 = src1;
        int16_t *s2 = src2;
        unsigned char *d = dst;
        const int16_t *end = src1 + 24;

        do {
            int32_t v0 = ((int32_t)s1[0] + (int32_t)s2[0] + 0x4040) >> 7;
            int32_t n0 = (v0 < 0);
            unsigned char o0 = 255;

            if (v0 < 256) {
                o0 = (unsigned char)(v0 & 0xff);
                if (n0)
                    o0 = 0;
            }
            ((void **)d)[-1] = o0;

            int32_t v1 = ((int32_t)s1[1] + (int32_t)s2[1] + 0x4040) >> 7;
            int32_t n1 = (v1 < 0);
            unsigned char o1 = 255;

            if (v1 < 256) {
                o1 = (unsigned char)(v1 & 0xff);
                if (n1)
                    o1 = 0;
            }
            ((void **)d)[0] = o1;

            res = n1;

            s1 += 2;
            s2 += 2;
            d += 2;
        } while (s1 != end);

        src1 += stride1;
        src2 += stride2;
        dst += stride3;
    }

    return res;
}
