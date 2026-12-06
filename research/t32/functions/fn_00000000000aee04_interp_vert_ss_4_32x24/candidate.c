extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_32x24(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j;
    int16_t *t4;
    int16_t *t3;
    int16_t *s2;
    int16_t *t6;
    int16_t *t5;
    int16_t *t8;
    int16_t *a1;
    int32_t t9;
    int32_t s0;
    int32_t s1;
    int32_t i;
    int32_t t2;
    int32_t t0;
    int32_t t1;
    int32_t t7;
    int32_t v1;
    int32_t v0;
    int64_t acc;
    int16_t result;

    t9 = arg2 << 1;
    s0 = -arg2;
    s1 = arg4 << 1;
    a1 = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    j = (int16_t *)((char *)arg1 - t9);
    i = 24;
    s0 = s0 << 2;

outer:
    t4 = (int16_t *)((char *)j + t9);
    t3 = (int16_t *)((char *)t4 + t9);
    s2 = (int16_t *)((char *)t3 + t9);
    t6 = s2;
    t5 = (int16_t *)arg3;
    t8 = (int16_t *)((char *)j + 64);

inner:
    t2 = *t4;
    t0 = a1[1];
    t1 = *j;
    t7 = a1[0];
    acc = (int64_t)t2 * (int64_t)t0;
    t0 = *t3;
    t2 = a1[2];
    v1 = *t6;
    v0 = a1[3];
    t5 = (int16_t *)((char *)t5 + 2);
    j = (int16_t *)((char *)j + 2);
    t4 = (int16_t *)((char *)t4 + 2);
    t3 = (int16_t *)((char *)t3 + 2);
    t6 = (int16_t *)((char *)t6 + 2);
    acc += (int64_t)t1 * (int64_t)t7;
    acc += (int64_t)t0 * (int64_t)t2;
    acc += (int64_t)v1 * (int64_t)v0;
    v0 = (int32_t)acc;
    v0 = v0 >> 6;
    result = (int16_t)v0;
    ((void **)t5)[-1] = result;

    if (j != t8)
        goto inner;

    i = i - 1;
    j = (int16_t *)((char *)s2 + s0);
    arg3 = arg3 + s1;

    if (i != 0)
        goto outer;

    return result;
}
