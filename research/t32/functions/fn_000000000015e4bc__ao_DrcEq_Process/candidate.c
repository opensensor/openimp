int32_t _ao_DrcEq_Process(int32_t *arg1, void *arg2, int32_t arg3, int32_t arg4)
{
    int32_t a0 = 0;
    int32_t n = arg1[1];
    int32_t stride = n << 1;
    uint32_t lo = (uint32_t)arg4 / (uint32_t)stride;
    int32_t var_2c = arg1[2];
    int32_t *i_1 = arg1[3];
    int32_t s5 = 0;
    int32_t *s7 = &var_2c;
    int32_t **s6 = &i_1;
    void *s2 = arg2;
    int32_t s3 = arg3;
    int32_t *s0 = arg1;
    int32_t t0;
    int32_t v0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t v1;
    float f0;
    int32_t i;
    int32_t *p;
    int32_t *end;
    int32_t *src;
    int32_t *dst;
    int32_t idx;
    int32_t offset;
    int32_t count;
    int32_t ret;

    if (lo == 0) {
        return -1;
    }
    if (lo <= 0) {
        return 0;
    }

    while (s5 != lo) {
        t0 = s0[1];
        if (t0 > 0) {
            v0 = var_2c;
            a3 = v0 + (t0 << 2);
            a1 = (s5 * t0) << 1;
            p = (int32_t *)((char *)s2 + a1);
            do {
                v1 = *(int16_t *)p;
                v0 += 4;
                p = (int32_t *)((char *)p + 2);
                f0 = (float)v1;
                *(float *)(v0 - 4) = f0;
            } while (a3 != v0);
        }

        memset(s0, 0, 0);

        {
            int32_t (*fn)(int32_t, int32_t *, int32_t **);
            fn = (int32_t (*)(int32_t, int32_t *, int32_t **))0;
            fn(s0[0], s7, s6);
        }

        t0 = s0[1];
        if (t0 > 0) {
            p = (int32_t *)i_1;
            end = (int32_t *)((char *)i_1 + (t0 << 2));
            dst = (int32_t *)((char *)s3 + ((s5 * t0) << 1));
            do {
                f0 = *(float *)p;
                dst = (int32_t *)((char *)dst + 2);
                p = (int32_t *)((char *)p + 4);
                v1 = (int32_t)f0;
                *(int16_t *)((char *)dst - 2) = v1;
            } while (end != p);
        }
        s5++;
    }

    return 0;
}
