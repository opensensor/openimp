int32_t interp_vert_ss_8_32x24(int32_t arg1, int32_t arg2, int32_t arg3,
                               int32_t arg4, int32_t arg5)
{
    int16_t *j = (int16_t *)arg1 - arg2 * 3;
    int16_t *dst = (int16_t *)arg3;
    volatile int16_t *filter = (volatile int16_t *)((uintptr_t)arg5 << 4);
    int32_t i = 24;

    do {
        int16_t *s5 = j + arg2;
        int16_t *s4 = s5 + arg2;
        int16_t *s3 = s4 + arg2;
        int16_t *s2 = s3 + arg2;
        int16_t *s1 = s2 + arg2;
        int16_t *s0 = s1 + arg2;
        int16_t *s7 = s0 + arg2;
        int16_t *end = j + 32;

        do {
            int64_t acc = (int64_t)s5[0] * filter[1];

            acc += (int64_t)j[0] * filter[0];
            acc += (int64_t)s4[0] * filter[2];
            acc += (int64_t)s3[0] * filter[3];
            acc += (int64_t)s2[0] * filter[4];
            acc += (int64_t)s1[0] * filter[5];
            acc += (int64_t)s0[0] * filter[6];
            acc += (int64_t)s7[0] * filter[7];

            *dst++ = (int16_t)(acc >> 6);

            j++;
            s5++;
            s4++;
            s3++;
            s2++;
            s1++;
            s0++;
            s7++;
        } while (j != end);

        j = s7 - arg2 * 6;
        dst += arg4;
    } while (--i);

    return 0;
}
