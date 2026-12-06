extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_4x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    char *in;
    int16_t *out;
    int16_t *filter;
    int32_t stride;
    int32_t out_stride;
    int32_t count;
    int32_t stride2;
    int32_t stride8;
    int32_t stride_adj;
    int32_t out_adj;
    int32_t inner_end;
    char *j;
    char *p0;
    char *p1;
    char *p2;
    char *p3;
    char *p4;
    char *p5;
    char *p6;
    char *p7;
    char *inner_j;
    char *inner_p0;
    char *inner_p1;
    char *inner_p2;
    char *inner_p3;
    char *inner_p4;
    char *inner_p5;
    char *inner_p6;
    char *inner_p7;
    int16_t *inner_out;
    int64_t acc;
    int32_t value;

    in = (char *)(uintptr_t)arg1;
    out = (int16_t *)(uintptr_t)arg3;
    stride = arg2;
    out_stride = arg4;
    filter = (int16_t *)(uintptr_t)g_lumaFilter + (arg5 << 4);

    stride2 = stride << 1;
    out_adj = out_stride << 1;
    stride8 = stride << 3;
    stride_adj = stride2 - stride8;
    count = 16;

    j = in - (stride2 + stride);

    while (count != 0) {
        p0 = j + stride;
        p1 = p0 + stride;
        p2 = p1 + stride;
        p3 = p2 + stride;
        p4 = p3 + stride;
        p5 = p4 + stride;
        p6 = p5 + stride;
        p7 = p6 + stride;

        inner_j = j;
        inner_p0 = p0;
        inner_p1 = p1;
        inner_p2 = p2;
        inner_p3 = p3;
        inner_p4 = p4;
        inner_p5 = p5;
        inner_p6 = p6;
        inner_p7 = p7;
        inner_out = out;
        inner_end = inner_j + 4;

        do {
            acc = (int64_t)(uint32_t)*(uint8_t *)inner_p0 * (int32_t)filter[1];
            acc += (int64_t)(uint32_t)*(uint8_t *)inner_j * (int32_t)filter[0];
            acc += (int64_t)(uint32_t)*(uint8_t *)inner_p1 * (int32_t)filter[2];
            acc += (int64_t)(uint32_t)*(uint8_t *)inner_p2 * (int32_t)filter[3];
            acc += (int64_t)(uint32_t)*(uint8_t *)inner_p3 * (int32_t)filter[4];
            acc += (int64_t)(uint32_t)*(uint8_t *)inner_p4 * (int32_t)filter[5];
            acc += (int64_t)(uint32_t)*(uint8_t *)inner_p5 * (int32_t)filter[6];
            acc += (int64_t)(uint32_t)*(uint8_t *)inner_p6 * (int32_t)filter[7];

            value = (int32_t)acc - 0x2000;
            *inner_out = (int16_t)value;

            inner_out = (int16_t *)((char *)inner_out + 2);
            inner_j = inner_j + 1;
            inner_p0 = inner_p0 + 1;
            inner_p1 = inner_p1 + 1;
            inner_p2 = inner_p2 + 1;
            inner_p3 = inner_p3 + 1;
            inner_p4
}
}
}
