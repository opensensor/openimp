extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_32x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    char *j;
    char *p0;
    char *p1;
    char *p2;
    char *p3;
    char *p4;
    char *p5;
    char *p6;
    char *p7;
    char *end;
    int16_t *out;
    int16_t *filter;
    int32_t stride;
    int32_t out_stride;
    int32_t filter_index;
    int32_t outer_count;
    int32_t outer_delta;
    int32_t row_delta;
    int32_t i;
    int32_t acc_lo;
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

    stride = arg2;
    out = (int16_t *)arg3;
    out_stride = arg4 << 1;
    filter_index = arg5 << 4;
    outer_count = 8;
    row_delta = (stride << 1) - (stride << 3);

    j = (char *)arg1 - (stride + (stride << 1));
    filter = (int16_t *)((char *)g_lumaFilter + filter_index);

    for (i = outer_count; i != 0; i--) {
        end = j + 32;
        p0 = j;
        p1 = j + stride;
        p2 = p1 + stride;
        p3 = p2 + stride;
        p4 = p3 + stride;
        p5 = p4 + stride;
        p6 = p5 + stride;
        p7 = p6 + stride;

        while (j != end) {
            b0 = *(uint8_t *)p0;
            b1 = *(uint8_t *)p1;
            b2 = *(uint8_t *)p2;
            b3 = *(uint8_t *)p3;
            b4 = *(uint8_t *)p4;
            b5 = *(uint8_t *)p5;
            b6 = *(uint8_t *)p6;
            b7 = *(uint8_t *)p7;

            f0 = filter[0];
            f1 = filter[1];
            f2 = filter[2];
            f3 = filter[3];
            f4 = filter[4];
            f5 = filter[5];
            f6 = filter[6];
            f7 = filter[7];

            acc = (int64_t)(int32_t)b1 * (int32_t)f1;
            acc += (int64_t)(int32_t)b0 * (int32_t)f0;
            acc += (int64_t)(int32_t)b2 * (int32_t)f2;
            acc += (int64_t)(int32_t)b3 * (int32_t)f3;
            acc += (int64_t)(int32_t)b4 * (int32_t)f4;
            acc += (int64_t)(int32_t)b5 * (int32_t)f5;
            acc += (int64_t)(int32_t)b6 * (int32_t)f6;
            acc += (int64_t)(int32_t)b7 * (int32_t)f7;

            acc_lo = (int32_t)acc - 8192;
            *out = (int16_t)acc_lo;
            out = (int16_t *)((char *)out + 2);

            j++;
            p0++;
}
}
}
