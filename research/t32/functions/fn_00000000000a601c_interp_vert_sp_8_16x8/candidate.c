int32_t interp_vert_sp_8_16x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src;
    char *dst;
    char *row_end;
    char *tap0;
    char *tap1;
    char *tap2;
    char *tap3;
    char *tap4;
    char *tap5;
    char *tap6;
    char *tap7;
    int16_t *filter;
    int32_t stride;
    int32_t out_stride;
    int32_t filter_offset;
    int32_t row_delta;
    int32_t round_bias;
    int32_t row_count;
    int32_t i;
    int32_t v0;
    int32_t v1;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t t8;
    int64_t acc;
    int32_t out_byte;

    stride = arg2;
    src = (char *)arg1;
    dst = arg3;
    out_stride = arg4;
    filter_offset = arg5 << 4;
    row_delta = (stride << 2) - (stride << 4);
    round_bias = 0x80800;
    row_count = 8;

    filter = (int16_t *)(*(int32_t *)((char *)interp_vert_sp_8_16x8 + 0x163a84 - 31356) + filter_offset);

    src = src - (stride * 6);

    for (i = 0; i < row_count; i++) {
        tap0 = src;
        tap1 = src + (stride << 1);
        tap2 = tap1 + (stride << 1);
        tap3 = tap2 + (stride << 1);
        tap4 = tap3 + (stride << 1);
        tap5 = tap4 + (stride << 1);
        tap6 = tap5 + (stride << 1);
        tap7 = tap6 + (stride << 1);

        row_end = src + 32;

        while (1) {
            v0 = (int16_t)*(uint16_t *)tap1;
            t1 = (int16_t)filter[1];
            t2 = (int16_t)*(uint16_t *)tap0;
            t8 = (int16_t)filter[0];
            t7 = (int16_t)filter[2];
            t1 = (int16_t)*(uint16_t *)tap2;
            t0 = (int16_t)*(uint16_t *)tap3;
            t6 = (int16_t)filter[3];
            a3 = (int16_t)*(uint16_t *)tap4;
            t5 = (int16_t)filter[4];
            a2 = (int16_t)*(uint16_t *)tap5;
            t4 = (int16_t)filter[5];
            a1 = (int16_t)*(uint16_t *)tap6;
            t3 = (int16_t)filter[6];
            v1 = (int16_t)*(uint16_t *)tap7;
            v0 = (int16_t)filter[7];

            tap0 += 2;
            tap1 += 2;
            tap2 += 2;
            tap3 += 2;
            tap4 += 2;
            tap5 += 2;
            tap6 += 2;
            tap7 += 2;

            acc = (int64_t)v0 * (int64_t)t1;
            acc += (int64_t)t2 * (int64_t)t8;
}
}
}
