extern unsigned char g_chromaFilter[];
int32_t interp_vert_ss_4_4x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j;
    int16_t *t4;
    int16_t *t3;
    int16_t *s2;
    int16_t *t6;
    int16_t *t5;
    int16_t *t8;
    int16_t *filter;
    int32_t t9;
    int32_t a1;
    int32_t a3;
    int32_t s0;
    int32_t s1;
    int32_t t1;
    int32_t t2;
    int32_t t7;
    int32_t v1;
    int32_t v0;
    int32_t result;
    int64_t acc;

    t9 = arg2 << 1;
    a1 = -arg2;
    filter = g_chromaFilter + (arg5 << 2);
    j = (int16_t *)((char *)arg1 - t9);
    a3 = arg4 << 1;
    s0 = 4;
    s1 = a1 << 2;

    while (s0 != 0) {
        t4 = (int16_t *)((char *)j + t9);
        t3 = (int16_t *)((char *)t4 + t9);
        s2 = (int16_t *)((char *)t3 + t9);
        t6 = s2;
        t5 = (int16_t *)arg3;
        t8 = (int16_t *)((char *)j + 8);

        do {
            t2 = *t4;
            a1 = filter[1];
            t1 = *j;
            t7 = filter[0];
            acc = (int64_t)t2 * (int64_t)a1;
            a1 = *t3;
            t2 = filter[2];
            v1 = *t6;
            v0 = filter[3];
            t5 = (int16_t *)((char *)t5 + 2);
            j = (int16_t *)((char *)j + 2);
            t4 = (int16_t *)((char *)t4 + 2);
            t3 = (int16_t *)((char *)t3 + 2);
            t6 = (int16_t *)((char *)t6 + 2);
            acc += (int64_t)t1 * (int64_t)t7;
            acc += (int64_t)a1 * (int64_t)t2;
            acc += (int64_t)v1 * (int64_t)v0;
            v0 = (int32_t)acc;
            result = v0 >> 6;
            *(int16_t *)((char *)t5 - 2) = (int16_t)result;
        } while (j != t8);

        s0 -= 1;
        j = (int16_t *)((char *)s2 + s1);
        arg3 += a3;
    }

    return result;
}
