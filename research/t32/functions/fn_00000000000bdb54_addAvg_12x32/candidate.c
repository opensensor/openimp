int32_t addAvg_12x32(int16_t* arg1, int16_t* arg2, void* arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t result = 0;
    int32_t i;

    arg4 = arg4 << 1;
    arg5 = arg5 << 1;
    arg3 = (char *)arg3 + 1;

    for (i = 32; i != 0; i--) {
        int16_t *src1 = arg1;
        int16_t *src2 = arg2;
        char *dst = (char *)arg3;
        int16_t *end = arg1 + 12;

        do {
            int v0 = ((int)*src1 + (int)*src2 + 0x4040) >> 7;
            int t3 = 255;

            if (v0 < 256) {
                t3 = v0 & 0xff;
                if (v0 < 0)
                    t3 = 0;
            }
            ((void **)dst)[-1] = (char)t3;
            result = t3;

            v0 = ((int)src1[1] + (int)src2[1] + 0x4040) >> 7;
            t3 = 255;

            if (v0 < 256) {
                t3 = v0 & 0xff;
                if (v0 < 0)
                    t3 = 0;
            }
            ((void **)dst)[0] = (char)t3;
            result = t3;

            src1 += 2;
            src2 += 2;
            dst += 2;
        } while (src1 != end);

        arg1 += arg4;
        arg2 += arg5;
        arg3 = (char *)arg3 + arg6;
    }

    return result;
}
