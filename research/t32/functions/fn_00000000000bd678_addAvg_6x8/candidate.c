int32_t addAvg_6x8(int16_t *arg1, int16_t *arg2, void *arg3,
                   int32_t arg4, int32_t arg5, int32_t arg6)
{
    int i = 0;
    char    *dst = (char *)arg3 + 1;
    int32_t  result = 0;

    for (int32_t i = 8; i != 0; i--) {
        int16_t *src1 = arg1;
        int16_t *src2 = arg2;
        char    *out  = dst;
        int16_t *end  = arg1 + 6;
        int32_t  v2;

        do {
            int32_t v1 = ((int32_t)*src1 + (int32_t)*src2 + 0x4040) >> 7;
            unsigned char o1 = 255;

            if (v1 < 256) {
                o1 = (unsigned char)v1;
                if (v1 < 0)
                    o1 = 0;
            }
            ((void **)out)[-1] = (char)o1;

            v2 = ((int32_t)src1[1] + (int32_t)src2[1] + 0x4040) >> 7;
            unsigned char o2 = 255;

            if (v2 < 256) {
                o2 = (unsigned char)v2;
                if (v2 < 0)
                    o2 = 0;
            }
            ((void **)out)[0] = (char)o2;

            src1 += 2;
            src2 += 2;
            out  += 2;
        } while (src1 != end);

        result = (v2 < 0) ? 1 : 0;

        arg1 += arg4;
        arg2 += arg5;
        dst  += arg6;
    }

    return result;
}
