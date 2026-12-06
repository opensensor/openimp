int32_t interp_vert_pp_8_32x64(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t a1;
    int32_t v0;
    int32_t v1;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t a0;
    int32_t a2;
    int32_t a3;
    int32_t i;
    int32_t step;
    int32_t delta;
    int32_t count;
    int32_t val;
    int64_t acc;
    char *src;
    char *dst;
    char *s0;
    char *s1;
    char *s2;
    char *s3;
    char *s4;
    char *s5;
    char *s6;
    char *s7;
    char *t8;
    char *end;
    int16_t *t9;
    int16_t *filter;

    a1 = arg2;
    v0 = arg2;
    v1 = arg5;
    t0 = arg2;

    a1 = a1 << 1;
    v0 = a1 + v0;
    a0 = arg1 - v0;

    t0 = t0 << 3;
    v1 = v1 << 4;

    filter = (int16_t *)lumaFilter;
    t9 = filter + v1;

    v0 = a1 - t0;
    delta = v0;

    count = 64;
    step = arg4;

    src = arg3;
    dst = arg3;
    t8 = (char *)a0;

    while (count != 0) {
        s6 = dst;
        end = t8 + 32;

        s5 = t8 + delta;
        s4 = s5 + delta;
        s3 = s4 + delta;
        s2 = s3 + delta;
        s1 = s2 + delta;
        s0 = s1 + delta;
        v0 = s0 + delta;
        s7 = v0;

        while (1) {
            v0 = (uint8_t)*s5;
            t0 = t9[1];
            t1 = (uint8_t)*t8;
            t7 = t9[0];

            acc = (int64_t)(int32_t)v0 * (int32_t)t0;

            t6 = t9[2];
            t0 = (uint8_t)*s4;
            a3 = (uint8_t)*s3;
            t5 = t9[3];
            a2 = (uint8_t)*s2;
            t4 = t9[4];
            a1 = (uint8_t)*s1;
            t3 = t9[5];
            a0 = (uint8_t)*s0;
            t2 = t9[6];
            v1 = (uint8_t)*s7;
            v0 = t9[7];

            t8 = t8 + 1;
            s5 = s5 + 1;
            s4 = s4 + 1;
            s3 = s3 + 1;
            s2 = s2 + 1;
            s1 = s1 + 1;
            s0 = s0 + 1;
            s7 = s7 + 1;

            acc += (int64_t)(int32_t)t1 * (int32_t)t7;
            acc += (int64_t)(int32_t)t0 * (int64_t)t6;
            acc += (int64_t)(int32_t)a3 * (int64_t)t5;
            acc += (int64_t)(int32_t)a2 * (int64_t)t4;
            acc
}
}
}
