int32_t addAvg_8x2(int16_t *src1, int16_t *src2, void *dst, int32_t stride1,
                   int32_t stride2, int32_t dst_stride)
{
    char *out = (char *)dst + 1;
    int32_t rows = 2;
    int32_t result = 0;

    for (; rows != 0; ) {
        int16_t *a = src1;
        int16_t *b = src2;
        char *o = out;

        do {
            int32_t v = ((int32_t)a[0] + (int32_t)b[0] + 0x4040) >> 7;
            int32_t c = 255;
            if (v < 256) {
                c = v & 0xff;
                if (v < 0)
                    c = 0;
            }
            ((void **)o)[-1] = (char)c;

            v = ((int32_t)a[1] + (int32_t)b[1] + 0x4040) >> 7;
            c = 255;
            if (v < 256) {
                c = v & 0xff;
                if (v < 0)
                    c = 0;
            }
            ((void **)o)[0] = (char)c;

            result = v < 0;

            a += 2;
            b += 2;
            o += 2;
        } while (a != src1 + 8);

        rows -= 1;
        src1 += stride1;
        src2 += stride2;
        out += dst_stride;
    }

    return result;
}
