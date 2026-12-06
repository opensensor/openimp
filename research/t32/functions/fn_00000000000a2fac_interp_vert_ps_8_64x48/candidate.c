extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_64x48(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    char *j;
    char *tap0;
    char *tap1;
    char *tap2;
    char *tap3;
    char *tap4;
    char *tap5;
    char *tap6;
    char *tap7;
    char *end;
    int16_t *out;
    int16_t *filter;
    int32_t stride;
    int32_t out_stride;
    int32_t row_count;
    int32_t row_delta;
    int32_t filter_delta;
    int32_t i;
    int64_t acc;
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

    stride = arg2;
    out_stride = arg4;
    row_count = 48;
    filter_delta = arg5 << 4;
    row_delta = (stride << 1) - (stride << 3);

    j = (char *)(uintptr_t)arg1 - (stride + (stride << 1));
    out = (int16_t *)(uintptr_t)arg3;
    filter = (int16_t *)((char *)g_lumaFilter + filter_delta);

    for (i = row_count; i != 0; i--) {
        tap0 = j + stride;
        tap1 = tap0 + stride;
        tap2 = tap1 + stride;
        tap3 = tap2 + stride;
        tap4 = tap3 + stride;
        tap5 = tap4 + stride;
        tap6 = tap5 + stride;
        tap7 = tap6 + stride;
        end = j + 64;

        while (j != end) {
            v0 = (uint32_t)*(uint8_t *)tap6;
            t0 = (int32_t)filter[1];
            acc = (int64_t)v0 * (int64_t)t0;

            t1 = (uint32_t)*(uint8_t *)j;
            t7 = (int32_t)filter[0];
            acc += (int64_t)t1 * (int64_t)t7;

            t0 = (uint32_t)*(uint8_t *)tap5;
            t6 = (int32_t)filter[2];
            acc += (int64_t)t0 * (int64_t)t6;

            a3 = (uint32_t)*(uint8_t *)tap4;
            t5 = (int32_t)filter[3];
            acc += (int64_t)a3 * (int64_t)t5;

            a2 = (uint32_t)*(uint8_t *)tap3;
            t4 = (int32_t)filter[4];
            acc += (int64_t)a2 * (int64_t)t4;

            a1 = (uint32_t)*(uint8_t *)tap2;
            t3 = (int32_t)filter[5];
            acc += (int64_t)a1 * (int64_t)t3;

            a0 = (uint32_t)*(uint8_t *)tap1;
            t2 = (int32_t)filter[6];
            acc += (int64_t)a0 * (int64_t)t2;

            v1 = (uint32_t)*(uint8_t *)tap7;
            v0 = (int32_t)filter[7];
            acc += (int64_t)v1 * (int64_t)v0;

            *out = (int16_t)(acc - 8192);
            out++;

            j++;
            tap0++;
            tap7
}
}
}
