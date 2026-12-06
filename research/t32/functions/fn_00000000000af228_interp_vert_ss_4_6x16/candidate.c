int16_t interp_vert_ss_4_6x16(int32_t arg1, int32_t arg2, int32_t arg3,
                              int32_t arg4, int32_t arg5)
{
    int16_t *j      = (int16_t *)arg1 - arg2;
    int16_t *coef   = (int16_t *)arg1 + arg5;
    int16_t *dst    = (int16_t *)arg3;
    int32_t  stride  = arg2;
    int32_t  dstride = arg4;
    int32_t  i;
    int16_t  result = 0;

    for (i = 16; i != 0; i--) {
        int16_t *t4  = j + stride;
        int16_t *t3  = t4 + stride;
        int16_t *s2  = t3 + stride;
        int16_t *t6  = s2;
        int16_t *out = dst;
        int16_t *end = j + 6;

        do {
            int64_t acc = (int64_t)(*t4) * coef[1];
            acc += (int64_t)(*j)  * coef[0];
            acc += (int64_t)(*t3) * coef[2];
            acc += (int64_t)(*t6) * coef[3];

            result = (int16_t)((int32_t)acc >> 6);
            *out = result;

            j++;
            t4++;
            t3++;
            t6++;
            out++;
        } while (j != end);

        dst += dstride;
        j = s2 - 2 * stride;
    }

    return result;
}
