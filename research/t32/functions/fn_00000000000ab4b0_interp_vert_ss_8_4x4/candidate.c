int32_t interp_vert_ss_8_4x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src = (int16_t *)arg1;
    int16_t *dst = (int16_t *)arg3;
    int16_t *filter = (int16_t *)lumaFilter + (arg5 << 4);
    int32_t stride = arg2 << 1;
    int32_t row_step = arg4 << 1;
    int32_t i = 4;
    int16_t *row0 = (int16_t *)((char *)src - (arg2 << 3) + stride);
    int16_t *row1 = (int16_t *)((char *)row0 + stride);
    int16_t *row2 = (int16_t *)((char *)row1 + stride);
    int16_t *row3 = (int16_t *)((char *)row2 + stride);
    int16_t *row4 = (int16_t *)((char *)row3 + stride);
    int16_t *row5 = (int16_t *)((char *)row4 + stride);
    int16_t *row6 = (int16_t *)((char *)row5 + stride);
    int16_t *row7 = (int16_t *)((char *)row6 + stride);
    int16_t *end = (int16_t *)((char *)row0 + 8);
    int16_t *out = dst;
    int16_t *tap0 = row0;
    int16_t *tap1 = row1;
    int16_t *tap2 = row2;
    int16_t *tap3 = row3;
    int16_t *tap4 = row4;
    int16_t *tap5 = row5;
    int16_t *tap6 = row6;
    int16_t *tap7 = row7;

    while (i != 0) {
        tap0 = row0;
        tap1 = row1;
        tap2 = row2;
        tap3 = row3;
        tap4 = row4;
        tap5 = row5;
        tap6 = row6;
        tap7 = row7;
        out = dst;
        end = (int16_t *)((char *)row0 + 8);

        do {
            int32_t v0 = (int32_t)*tap1;
            int32_t v1 = (int32_t)filter[1];
            int64_t acc = (int64_t)v0 * (int64_t)v1;

            int32_t v2 = (int32_t)*tap0;
            int32_t v3 = (int32_t)filter[0];
            acc += (int64_t)v2 * (int64_t)v3;

            int32_t v4 = (int32_t)*tap2;
            int32_t v5 = (int32_t)filter[2];
            acc += (int64_t)v4 * (int64_t)v5;

            int32_t v6 = (int32_t)*tap3;
            int32_t v7 = (int32_t)filter[3];
            acc += (int64_t)v6 * (int64_t)v7;

            int32_t v8 = (int32_t)*tap4;
            int32_t v9 = (int32_t)filter[4];
            acc += (int64_t)v8 * (int64_t)v9;

            int32_t v10 = (int32_t)*tap5;
            int32_t v11 = (int32_t)filter[5];
            acc += (int64_t)v10 * (int64_t)v11;

            int32_t v12 = (int32_t)*tap6;
            int32_t v13 = (int32_t)filter[6];
            acc += (int64_t)v12 * (int64_t)v13;

            int32_t v14 = (int
}
}
}
