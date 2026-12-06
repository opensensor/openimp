extern unsigned char g_lumaFilter[];
int32_t interp_vert_ss_8_16x12(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j;
    int16_t *out;
    int16_t *filter;
    int16_t *end;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *tap4;
    int16_t *tap5;
    int16_t *tap6;
    int16_t *tap7;
    int32_t step;
    int32_t out_step;
    int32_t row_step;
    int32_t rows;
    int32_t filter_off;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t prod_lo;
    int32_t prod_hi;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t t8;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t v0;
    int32_t v1;

    step = arg2 << 1;
    row_step = (arg2 << 3) - step;
    j = (int16_t *)((char *)arg1 - row_step);
    out = (int16_t *)arg3;
    out_step = arg4 << 1;
    filter_off = arg5 << 4;
    rows = 12;
    filter = (int16_t *)((char *)g_lumaFilter + filter_off);

    while (rows != 0) {
        end = (int16_t *)((char *)j + 32);
        tap1 = (int16_t *)((char *)j + step);
        tap2 = (int16_t *)((char *)tap1 + step);
        tap3 = (int16_t *)((char *)tap2 + step);
        tap4 = (int16_t *)((char *)tap3 + step);
        tap5 = (int16_t *)((char *)tap4 + step);
        tap6 = (int16_t *)((char *)tap5 + step);
        tap7 = (int16_t *)((char *)tap6 + step);

        while (j != end) {
            v0 = (int32_t)*tap1;
            t1 = (int32_t)filter[1];
            t2 = (int32_t)*j;
            t8 = (int32_t)filter[0];
            t7 = (int32_t)filter[2];
            t1 = (int32_t)*tap2;
            t0 = (int32_t)*tap3;
            t6 = (int32_t)filter[3];
            a3 = (int32_t)*tap4;
            t5 = (int32_t)filter[4];
            a2 = (int32_t)*tap5;
            t4 = (int32_t)filter[5];
            a1 = (int32_t)*tap6;
            t3 = (int32_t)filter[6];
            v1 = (int32_t)*tap7;
            v0 = (int32_t)filter[7];

            acc_lo = (int32_t)((int64_t)v0 * (int64_t)t1);
            acc_hi = (int32_t)(((int64_t)v0 * (int64_t)t1) >> 32);

            prod_lo = (int32_t)((int64_t)t2 * (int64_t)t8);
            prod_hi = (int32_t)(((int64_t)t2 * (int64_t)t8) >> 32);
            acc_lo += prod_lo;
            acc_hi += prod_hi + ((uint32_t)acc_lo < (uint32_t
}
}
}
