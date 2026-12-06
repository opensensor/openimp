int32_t _ai_DrcEq_Process(int32_t *arg1, void *arg2, int32_t arg3, int32_t arg4)
{
    int32_t n = arg1[1];
    int32_t s1 = n << 1;
    uint32_t lo = (uint32_t)arg4 / (uint32_t)s1;
    int32_t var_2c = arg1[2];
    int32_t *i_1 = arg1[3];
    int32_t s5 = 0;
    int32_t *s7 = &var_2c;
    int32_t **s6 = &i_1;
    int32_t *s0 = arg1;
    void *s2 = arg2;
    int32_t s3 = arg3;
    void *s4 = *(void **)((char *)arg1 + 0xffff8084 - 0x150da4 + 4);
    int32_t (*fn)(int32_t, int32_t *, int32_t **) = *(int32_t (**)(int32_t, int32_t *, int32_t **))((char *)s4 + 22224);
    int32_t t0;
    int32_t v0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t v1;
    float f0;

    if (lo == 0)
        return -1;
    if (lo <= 0)
        return 0;

    do {
        t0 = arg1[1];
        if (t0 > 0) {
            v0 = var_2c;
            a2 = t0 << 2;
            a3 = v0 + a2;
            a1 = (int32_t)((char *)s2 + ((s5 * t0) << 1));
            do {
                v1 = *(int16_t *)a1;
                v0 += 4;
                a1 += 2;
                f0 = (float)v1;
                *(float *)(v0 - 4) = f0;
            } while (a3 != v0);
        }
        memset((void *)arg1[0], 0, 0);
        fn(*(int32_t *)s0, s7, s6);
        t0 = s0[1];
        if (t0 > 0) {
            v0 = *s6;
            a2 = v0 + (t0 << 2);
            a1 = (int32_t)((char *)s3 + ((s5 * t0) << 1));
            do {
                f0 = *(float *)v0;
                v0 += 4;
                a1 += 2;
                *(int16_t *)(a1 - 2) = (int32_t)f0;
            } while (a2 != v0);
        }
        s5++;
    } while (lo != s5);

    return 0;
}
