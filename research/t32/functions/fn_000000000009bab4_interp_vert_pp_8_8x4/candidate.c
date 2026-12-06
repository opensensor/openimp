int32_t interp_vert_pp_8_8x4(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t v1;
    int32_t v0;
    int32_t t0;
    int32_t a1;
    int32_t i;
    int32_t var_30;
    int32_t var_34_1;
    char *a0;
    char *s6;
    char *s8;
    char *s5;
    char *s4;
    char *s3;
    char *s2;
    char *s1;
    char *s0;
    char *s7;
    int16_t *t9;
    uint8_t p0;
    uint8_t p1;
    uint8_t p2;
    uint8_t p3;
    uint8_t p4;
    uint8_t p5;
    uint8_t p6;
    uint8_t p7;
    int16_t f0;
    int16_t f1;
    int16_t f2;
    int16_t f3;
    int16_t f4;
    int16_t f5;
    int16_t f6;
    int16_t f7;
    int64_t acc;
    int32_t out;

    v1 = arg2 << 1;
    v0 = arg5 << 4;
    t0 = v1 + arg2;
    t9 = lumaFilter + v0;
    a1 = arg2 << 3;
    i = 4;
    var_30 = v1 - a1;
    a0 = (char *)arg1 - t0;

    while (i != 0) {
        s6 = arg3;
        s8 = a0 + 8;
        s5 = a0 + arg2;
        s4 = s5 + arg2;
        s3 = s4 + arg2;
        s2 = s3 + arg2;
        s1 = s2 + arg2;
        s0 = s1 + arg2;
        var_34_1 = s0 + arg2;
        s7 = var_34_1;

        while (1) {
            p0 = (uint8_t)*a0;
            p1 = (uint8_t)*s5;
            p2 = (uint8_t)*s4;
            p3 = (uint8_t)*s3;
            p4 = (uint8_t)*s2;
            p5 = (uint8_t)*s1;
            p6 = (uint8_t)*s0;
            p7 = (uint8_t)*s7;

            f0 = t9[0];
            f1 = t9[1];
            f2 = t9[2];
            f3 = t9[3];
            f4 = t9[4];
            f5 = t9[5];
            f6 = t9[6];
            f7 = t9[7];

            a0 = a0 + 1;
            s5 = s5 + 1;
            s4 = s4 + 1;
            s3 = s3 + 1;
            s2 = s2 + 1;
            s1 = s1 + 1;
            s0 = s0 + 1;
            s7 = s7 + 1;

            acc = (int64_t)p1 * (int64_t)f1;
            acc += (int64_t)p0 * (int64_t)f0;
            acc += (int64_t)p2 * (int64_t)f2;
            acc += (int64_t)p3 * (int64_t)f3;
            acc += (int64_t)p4 * (int64_t)f4;
            acc += (int64_t)p5 * (int64_t)f5;
            acc += (int64_t)p6 * (int64_t)f6;
            acc += (int64_t)p7 * (int64_t)f7;

            v0 = (int
}
}
}
