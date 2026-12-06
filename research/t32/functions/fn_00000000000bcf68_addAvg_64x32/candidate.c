int32_t addAvg_64x32(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t result = 0;
    char *dst = (char *)arg3 + 1;
    int32_t step1 = arg4 << 1;
    int32_t step2 = arg5 << 1;
    int32_t step3 = arg6 << 1;

    for (int32_t row = 32; row != 0; row--) {
        int16_t *src1 = arg1;
        int16_t *src2 = arg2;
        char *out = dst;
        int16_t *end = arg1 + 64;

        do {
            int32_t v0 = ((int32_t)*src1 + (int32_t)*src2 + 16448) >> 7;
            int32_t v1 = ((int32_t)src1[1] + (int32_t)src2[1] + 16448) >> 7;

            int32_t o0 = 255;
            int32_t o1 = 255;

            if (v0 < 256) {
                o0 = v0 & 0xff;
                if (v0 < 0)
                    o0 = 0;
            }
            ((void **)out)[0] = (char)o0;

            if (v1 < 256) {
                o1 = v1 & 0xff;
                if (v1 < 0)
                    o1 = 0;
            }
            ((void **)out)[1] = (char)o1;

            result = (v1 < 0);

            src1 += 2;
            src2 += 2;
            out += 2;
        } while (src1 != end);

        arg1 = (int16_t *)((char *)arg1 + step1);
        arg2 = (int16_t *)((char *)arg2 + step2);
        dst = dst + step3;
    }

    return result;
}
