extern unsigned char g_lumaFilter[];
int32_t interp_vert_pp_8_16x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src;
    char *dst;
    char *tap0;
    char *tap1;
    char *tap2;
    char *tap3;
    char *tap4;
    char *tap5;
    char *tap6;
    char *tap7;
    char *end;
    char *last;
    int16_t *filter;
    int32_t stride;
    int32_t out_stride;
    int32_t count;
    int32_t filter_index;
    int32_t filter_offset;
    int32_t adjust;
    int32_t acc;
    int32_t value;
    int32_t clamp;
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
    int64_t product;

    stride = arg2;
    src = (char *)arg1;
    dst = arg3;
    out_stride = arg4;
    filter_index = arg5;

    a1 = stride << 1;
    v0 = a1 + stride;
    src = src - v0;

    filter_offset = filter_index << 4;
    filter = (int16_t *)((char *)g_lumaFilter + filter_offset);

    count = 8;
    adjust = a1 - (stride << 3);

outer:
    v0 = stride;
    tap0 = src;
    tap1 = src + v0;
    tap2 = tap1 + v0;
    tap3 = tap2 + v0;
    tap4 = tap3 + v0;
    tap5 = tap4 + v0;
    tap6 = tap5 + v0;
    tap7 = tap6 + v0;
    last = tap7;
    end = src + 16;

inner:
    v1 = *(uint8_t *)tap1;
    t1 = filter[1];
    t2 = *(uint8_t *)tap0;
    t8 = filter[0];
    product = (int64_t)v1 * (int64_t)t1;

    t7 = filter[2];
    t1 = *(uint8_t *)tap2;
    t0 = *(uint8_t *)tap3;
    t6 = filter[3];
    a3 = *(uint8_t *)tap4;
    t5 = filter[4];
    a2 = *(uint8_t *)tap5;
    t4 = filter[5];
    a1 = *(uint8_t *)tap6;
    t3 = filter[6];
    v1 = *(uint8_t *)tap7;
    v0 = filter[7];

    tap0++;
    tap1++;
    tap2++;
    tap3++;
    tap4++;
    tap5++;
    tap6++;
    tap7++;

    product += (int64_t)t2 * (int64_t)t8;
    product += (int64_t)t1 * (int64_t)t7;
    product += (int64_t)t0 * (int64_t)t6;
    product += (int64_t)a3 * (int64_t)t5;
    product += (int64_t)a2 * (int64_t)t4;
    product += (int64_t)a1 * (int64_t)t3;
    product += (int64_t)v1 * (int64_t)v0;

    acc = (int32_t)product;
    acc += 32;
    acc >>= 6;
    acc = (int16_t)acc;

    if (acc >= 0) {
}
}
