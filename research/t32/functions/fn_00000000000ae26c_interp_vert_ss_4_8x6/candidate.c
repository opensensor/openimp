extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_8x6(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j;
    int16_t *t4;
    int16_t *t3;
    int16_t *s2;
    int16_t *t6;
    int16_t *dst;
    int16_t *filter;
    int32_t t9;
    int32_t s0;
    int32_t s1;
    int32_t t8;
    int32_t i;
    int32_t t1;
    int32_t t2;
    int32_t t7;
    int32_t a1;
    int32_t v1;
    int32_t v0;
    int64_t acc;
    int16_t result;

    t9 = arg2 << 1;
    s1 = arg4 << 1;
    s0 = (-arg2) << 2;
    filter = (int16_t *)g_chromaFilter + (arg5 << 3);
    j = (int16_t *)arg1 - (arg2 << 1);
    dst = (int16_t *)arg3;
    i = 6;

outer:
    t4 = j + (arg2 << 1);
    t3 = t4 + (arg2 << 1);
    s2 = t3 + (arg2 << 1);
    t6 = s2;
    t8 = (int32_t)(j + 8);

inner:
    t2 = *t4;
    a1 = filter[1];
    t1 = *j;
    t7 = filter[0];
    acc = (int64_t)t2 * (int64_t)a1;
    a1 = *t3;
    t2 = filter[2];
    v1 = *t6;
    v0 = filter[3];

    acc += (int64_t)t1 * (int64_t)t7;
    acc += (int64_t)a1 * (int64_t)t2;
    acc += (int64_t)v1 * (int64_t)v0;

    v0 = (int32_t)acc;
    result = (int16_t)(v0 >> 6);
    *dst = result;

    j = (int16_t *)((char *)j + 2);
    t4 = (int16_t *)((char *)t4 + 2);
    t3 = (int16_t *)((char *)t3 + 2);
    t6 = (int16_t *)((char *)t6 + 2);
    dst = (int16_t *)((char *)dst + 2);

    if ((int32_t)j != t8)
        goto inner;

    i -= 1;
    j = s2 + s0;
    dst = (int16_t *)((char *)dst + s1);

    if (i != 0)
        goto outer;

    return result;
}
