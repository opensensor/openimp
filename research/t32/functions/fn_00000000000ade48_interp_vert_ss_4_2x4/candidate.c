extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_2x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j;
    int16_t *t2;
    int16_t *t1;
    int16_t *s2;
    int16_t *t7;
    int16_t *t6;
    int16_t *end;
    int16_t *filter;
    int32_t stride;
    int32_t neg_stride;
    int32_t out_stride;
    int32_t i;
    int32_t s1;
    int32_t t5;
    int32_t t3;
    int32_t t4;
    int32_t t8;
    int32_t v1;
    int32_t v0;
    int64_t acc;
    int32_t result;

    stride = arg2 << 1;
    neg_stride = -arg2;
    out_stride = arg4 << 1;
    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    j = (int16_t *)((char *)arg1 - stride);
    i = 4;
    s1 = neg_stride << 2;

    while (i != 0) {
        t2 = (int16_t *)((char *)j + stride);
        t1 = (int16_t *)((char *)t2 + stride);
        s2 = (int16_t *)((char *)t1 + stride);
        t7 = s2;
        t6 = (int16_t *)arg3;
        end = (int16_t *)((char *)j + 4);

        do {
            t5 = (int32_t)*t2;
            t3 = (int32_t)filter[1];
            t4 = (int32_t)*j;
            t8 = (int32_t)filter[0];
            acc = (int64_t)t5 * (int64_t)t3;
            t3 = (int32_t)*t1;
            t5 = (int32_t)filter[2];
            v1 = (int32_t)*t7;
            v0 = (int32_t)filter[3];
            t6 = (int16_t *)((char *)t6 + 2);
            j = (int16_t *)((char *)j + 2);
            t2 = (int16_t *)((char *)t2 + 2);
            t1 = (int16_t *)((char *)t1 + 2);
            t7 = (int16_t *)((char *)t7 + 2);
            acc += (int64_t)t4 * (int64_t)t8;
            acc += (int64_t)t3 * (int64_t)t5;
            acc += (int64_t)v1 * (int64_t)v0;
            v0 = (int32_t)acc;
            result = v0 >> 6;
            *(int16_t *)((char *)t6 - 2) = (int16_t)result;
        } while (j != end);

        i -= 1;
        j = (int16_t *)((char *)s2 + s1);
        arg3 += out_stride;
    }

    return (int16_t)result;
}
