extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_24x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src;
    int16_t *dst;
    int16_t *filter;
    int16_t *j;
    int16_t *t4;
    int16_t *t3;
    int16_t *s2;
    int16_t *t6;
    int16_t *t5;
    int16_t *t8;
    int32_t stride;
    int32_t dst_stride;
    int32_t neg_stride;
    int32_t outer;
    int32_t t1;
    int32_t t2;
    int32_t t0;
    int32_t t7;
    int32_t v1;
    int32_t v0;
    int64_t acc;
    int16_t result;

    stride = arg2 << 1;
    neg_stride = -arg2;
    neg_stride <<= 2;
    dst_stride = arg4 << 1;

    src = (int16_t *)arg1;
    dst = (int16_t *)arg3;
    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));

    j = (int16_t *)((char *)src - stride);
    outer = 32;

    while (outer != 0) {
        t4 = (int16_t *)((char *)j + stride);
        t3 = (int16_t *)((char *)t4 + stride);
        s2 = (int16_t *)((char *)t3 + stride);
        t6 = s2;
        t5 = dst;
        t8 = (int16_t *)((char *)j + 48);

        do {
            t2 = *t4;
            t0 = filter[1];
            t1 = *j;
            t7 = filter[0];

            acc = (int64_t)t2 * (int64_t)t0;

            t0 = *t3;
            t2 = filter[2];
            v1 = *t6;
            v0 = filter[3];

            t5 = (int16_t *)((char *)t5 + 2);
            j = (int16_t *)((char *)j + 2);
            t4 = (int16_t *)((char *)t4 + 2);
            t3 = (int16_t *)((char *)t3 + 2);
            t6 = (int16_t *)((char *)t6 + 2);

            acc += (int64_t)t1 * (int64_t)t7;
            acc += (int64_t)t0 * (int64_t)t2;
            acc += (int64_t)v1 * (int64_t)v0;

            v0 = (int32_t)acc;
            v0 >>= 6;
            result = (int16_t)v0;

            *(int16_t *)((char *)t5 - 2) = result;
        } while (j != t8);

        outer -= 1;
        j = (int16_t *)((char *)s2 + neg_stride);
        dst = (int16_t *)((char *)dst + dst_stride);
    }

    return result;
}
