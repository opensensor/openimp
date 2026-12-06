extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_32x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t a0 = arg1;
    int32_t a1 = arg2;
    int32_t a2 = arg3;
    int32_t a3 = arg4;
    int32_t v1 = arg5;
    int32_t v0;
    int32_t t0;
    int32_t i;
    int32_t stride;
    int32_t row_delta;
    int32_t out_delta;
    int32_t filter_index;
    int16_t *filter;
    char *j;
    char *end;
    char *p0;
    char *p1;
    char *p2;
    char *p3;
    char *p4;
    char *p5;
    char *p6;
    char *p7;
    int16_t *out;
    int64_t acc;
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    uint8_t b4;
    uint8_t b5;
    uint8_t b6;
    uint8_t b7;
    int16_t f0;
    int16_t f1;
    int16_t f2;
    int16_t f3;
    int16_t f4;
    int16_t f5;
    int16_t f6;
    int16_t f7;
    int32_t result;

    v0 = a1;
    t0 = a1;
    a1 = a1 << 1;
    v0 = a1 + v0;
    a0 = a0 - v0;
    v0 = a3 << 1;
    out_delta = v0;
    t0 = t0 << 3;
    v1 = v1 << 4;
    i = 32;
    v0 = a1 - t0;
    row_delta = v0;
    filter_index = v1;
    filter = g_lumaFilter + (filter_index >> 1);
    j = (char *)a0;
    out = (int16_t *)a2;

    while (i != 0) {
        stride = a1 >> 1;
        end = j + 32;
        p1 = j + stride;
        p2 = p1 + stride;
        p3 = p2 + stride;
        p4 = p3 + stride;
        p5 = p4 + stride;
        p6 = p5 + stride;
        p7 = p6 + stride;

        while (j != end) {
            b1 = (uint8_t)*p1;
            f1 = filter[1];
            b0 = (uint8_t)*j;
            f0 = filter[0];
            acc = (int64_t)b1 * (int64_t)f1;

            f2 = filter[2];
            b2 = (uint8_t)*p2;
            b3 = (uint8_t)*p3;
            f3 = filter[3];
            b4 = (uint8_t)*p4;
            f4 = filter[4];
            b5 = (uint8_t)*p5;
            f5 = filter[5];
            b6 = (uint8_t)*p6;
            f6 = filter[6];
            b7 = (uint8_t)*p7;
            f7 = filter[7];

            out++;
            j++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;

            acc += (int64_t)b0 * (int64_t)f0;
            acc += (int64_t)b2 * (int64_t)f2;
            acc += (int64_t)b3 * (int64_t)f3;
            acc += (int64_t)b4 * (int64_t)f4;
            acc += (
}
}
}
