extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_16x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t j;
    int32_t t9;
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t8;
    int32_t i;
    int32_t result;
    int32_t filter;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t7;
    int32_t v0;
    int32_t v1;
    int64_t acc;

    a0 = arg1;
    a1 = arg2;
    a2 = arg3;
    a3 = arg4;
    v0 = arg5;

    t9 = a1 << 1;
    s0 = -a1;
    filter = (int32_t)g_chromaFilter;
    v0 = v0 << 3;
    s1 = a3 << 1;
    filter = filter + v0;
    a0 = a0 - t9;
    a3 = 16;
    s0 = s0 << 2;

outer:
    t4 = a0 + t9;
    t3 = t4 + t9;
    s2 = t3 + t9;
    t6 = s2;
    t5 = a2;
    t8 = a0 + 32;

inner:
    t2 = *(int16_t *)t4;
    t0 = *(int16_t *)(filter + 2);
    t1 = *(int16_t *)a0;
    t7 = *(int16_t *)filter;
    acc = (int64_t)t2 * (int64_t)t0;
    t0 = *(int16_t *)t3;
    t2 = *(int16_t *)(filter + 4);
    v1 = *(int16_t *)t6;
    v0 = *(int16_t *)(filter + 6);
    t5 = t5 + 2;
    a0 = a0 + 2;
    t4 = t4 + 2;
    t3 = t3 + 2;
    t6 = t6 + 2;
    acc += (int64_t)t1 * (int64_t)t7;
    acc += (int64_t)t0 * (int64_t)t2;
    acc += (int64_t)v1 * (int64_t)v0;
    v0 = (int32_t)(acc >> 6);
    *(int16_t *)(t5 - 2) = (int16_t)v0;
    if (a0 != t8)
        goto inner;

    a3 = a3 - 1;
    a0 = s2 + s0;
    a2 = a2 + s1;
    if (a3 != 0)
        goto outer;

    result = v0;
    return (int16_t)result;
}
