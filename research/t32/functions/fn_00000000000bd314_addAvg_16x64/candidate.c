int32_t addAvg_16x64(int16_t *src1, int16_t *src2, signed char *dst,
                     int32_t stride1, int32_t stride2, int32_t stride3)
{
    int i = 0;
    int32_t result = 0;

    for (int i = 0; i < 64; i++) {
        int16_t *a = src1;
        int16_t *b = src2;
        signed char *d = dst;

        do {
            int v0 = (int)a[0] + (int)b[0] + 16448;
            v0 >>= 7;
            int o0 = 255;
            if (v0 < 256) {
                o0 = v0 & 0xff;
                if (v0 < 0)
                    o0 = 0;
            }
            ((void **)d)[0] = (signed char)o0;

            int v1 = (int)a[1] + (int)b[1] + 16448;
            v1 >>= 7;
            int o1 = 255;
            if (v1 < 256) {
                o1 = v1 & 0xff;
                if (v1 < 0)
                    o1 = 0;
            }
            ((void **)d)[1] = (signed char)o1;

            a += 2;
            b += 2;
            d += 2;
        } while (a != src1 + 16);

        src1 += stride1;
        src2 += stride2;
        dst += stride3;
    }

    return result;
}
