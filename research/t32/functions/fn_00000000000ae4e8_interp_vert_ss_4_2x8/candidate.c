extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_2x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *chromaFilter;
    int16_t *j;
    int16_t *t1;
    int16_t *a1;
    int16_t *s2;
    int16_t *t6;
    int16_t *s0;
    int16_t *t5;
    int32_t t8;
    int32_t s1;
    int32_t a3;
    int32_t i;
    int32_t t4;
    int32_t t2;
    int32_t t3;
    int32_t t7;
    int32_t v1;
    int32_t v0;
    int64_t acc;
    int16_t result;

    t8 = arg2 << 1;
    s1 = (-arg2) << 2;
    a3 = arg4 << 1;
    i = 8;

    chromaFilter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    j = (int16_t *)((char *)arg1 - t8);

    while (i != 0) {
        t1 = (int16_t *)((char *)j + t8);
        a1 = (int16_t *)((char *)t1 + t8);
        s2 = (int16_t *)((char *)a1 + t8);
        t6 = s2;
        t5 = (int16_t *)arg3;
        s0 = (int16_t *)((char *)j + 4);

        do {
            t4 = *t1;
            t2 = chromaFilter[1];
            t3 = *j;
            t7 = chromaFilter[0];

            acc = (int64_t)t4 * (int64_t)t2;

            t2 = *a1;
            t4 = chromaFilter[2];
            v1 = *t6;
            v0 = chromaFilter[3];

            t5 = (int16_t *)((char *)t5 + 2);
            j = (int16_t *)((char *)j + 2);
            t1 = (int16_t *)((char *)t1 + 2);
            a1 = (int16_t *)((char *)a1 + 2);
            t6 = (int16_t *)((char *)t6 + 2);

            acc += (int64_t)t3 * (int64_t)t7;
            acc += (int64_t)t2 * (int64_t)t4;
            acc += (int64_t)v1 * (int64_t)v0;

            v0 = (int32_t)acc;
            result = (int16_t)(v0 >> 6);
            *(int16_t *)((char *)t5 - 2) = result;
        } while (j != s0);

        i -= 1;
        j = (int16_t *)((char *)s2 + s1);
        arg3 += a3;
    }

    return result;
}
