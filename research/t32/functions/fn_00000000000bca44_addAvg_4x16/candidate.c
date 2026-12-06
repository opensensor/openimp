int32_t addAvg_4x16(int16_t *src1, int16_t *src2, void *dst,
                    int32_t stride1, int32_t stride2, int32_t stride3)
{
    char *out = (char *)dst + 1;
    int32_t step1 = stride1 * 2;
    int32_t step2 = stride2 * 2;
    int32_t row;

    for (row = 16; row != 0; row--) {
        int16_t *a = src1;
        int16_t *b = src2;
        int16_t *end = src1 + 4;

        do {
            int32_t v0 = ((int32_t)a[0] + (int32_t)b[0] + 0x4040) >> 7;
            int32_t v1 = ((int32_t)a[1] + (int32_t)b[1] + 0x4040) >> 7;

            ((void **)out)[-1] = (v0 < 256) ? ((v0 < 0) ? 0 : (v0 & 0xff)) : 255;
            ((void **)out)[0] = (v1 < 256) ? ((v1 < 0) ? 0 : (v1 & 0xff)) : 255;

            a += 2;
            b += 2;
            out += 2;
        } while (a != end);

        src1 += step1;
        src2 += step2;
        out += stride3;
    }

    return 0;
}
