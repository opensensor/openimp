extern unsigned char g_lumaFilter[];
int32_t interp_vert_pp_8_8x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t v1;
    int32_t v0;
    int32_t t0;
    int32_t a1;
    int32_t i;
    int32_t a0;
    int32_t s8;
    char *s6;
    char *s5;
    char *s4;
    char *s3;
    char *s2;
    char *s1;
    char *s0;
    char *s7;
    char *v0_4;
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
    int32_t lo;
    int32_t out;
    int32_t cond;
    int32_t tmp;
    char *dst;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *src4;
    char *src5;
    char *src6;
    char *src7;
    char *end;
    char *outp;
    int32_t stride;
    int32_t row;
    int32_t rows;
    int32_t filter_off;
    int32_t base;
    int32_t step;
    int32_t delta;
    int32_t count;
    int32_t ret;

    v1 = arg2 << 1;
    v0 = arg5 << 4;
    t0 = v1 + arg2;
    a1 = arg2 << 3;
    i = 16;
    v0 = v1 - a1;
    a0 = arg1 - t0;
    filter_off = v0;
    t9 = (int16_t *)((char *)g_lumaFilter + v0);
    stride = arg4;
    outp = arg3;
    rows = i;
    ret = 0;

    while (rows != 0) {
        dst = outp;
        end = a0 + 8;
        s5 = a0 + arg2;
        s4 = s5 + arg2;
        s3 = s4 + arg2;
        s2 = s3 + arg2;
        s1 = s2 + arg2;
        s0 = s1 + arg2;
        v0_4 = s0 + arg2;
        s7 = v0_4;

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

            acc = (int64_t)p1 * (int64_t)f1;
            acc += (int64_t)p0 * (int64_t)f0;
            acc += (int64_t)p2 * (int64_t)f7
}
}
}
