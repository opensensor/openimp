int32_t addAvg_8x4(int16_t *src1, int16_t *src2, void *dst,
                   int32_t stride1, int32_t stride2, int32_t dst_stride)
{
    int i = 0;
    char *out = (char *)dst + 1;
    int32_t ret = 0;

    for (int32_t i = 4; i != 0; --i) {
        int16_t *a = src1;
        int16_t *b = src2;
        char *o = out;
        const int16_t *end = src1 + 8;

        do {
            int32_t v = ((int32_t)*a + (int32_t)*b + 0x4040) >> 7;
            int32_t c = 255;
            if (v < 256) {
                c = v & 0xff;
                if (v < 0)
                    c = 0;
            }
            ((void **)o)[-1] = (char)c;

            int32_t a1 = a[1];
            int32_t b1 = b[1];
            a += 2;
            b += 2;

            v = (a1 + b1 + 0x4040) >> 7;
            c = 255;
            if (v < 256) {
                c = v & 0xff;
                if (v < 0)
                    c = 0;
            }
            ((void **)o)[0] = (char)c;
            o += 2;
        } while (a != end);

        src1 += stride1;
        src2 += stride2;
        out += dst_stride;
    }

    return ret;
}
