int32_t ldc_atan_generate_lut(int64_t *arg1, int32_t arg2, int32_t arg3, void *arg4, float arg5, double arg6, float arg7, float arg8, float arg9, float arg10, float arg11, float arg12, float arg13, float arg14, float arg15, float arg16)
{
    int32_t s1;
    int32_t s0;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t s5;
    int32_t s6;
    int32_t s7;
    int32_t s8;
    int32_t v0;
    int32_t v1;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t t9;
    float   d0, d2, d4, d6, d22;
    float   f0, f2, f20, f21, f22, f23, f29, f30, f31;
    double  dbl;
    void  (*memset_fn)(void *, int, uint32_t);

    if (arg1 == 0 || arg4 == 0)
        return -1;

    s1 = *(int32_t *)((char *)arg1 + 48);
    d2 = *(double *)((char *)arg1 + 8);
    s0 = arg2 + s1 - 1;
    s2 = s0 / s1;
    d0 = *(double *)((char *)arg1 + 0);
    d6 = *(double *)((char *)arg1 + 16);
    d4 = *(double *)((char *)arg1 + 24);
    d0 = d0 + d2;
    d22 = *(double *)((char *)arg1 + 40);
    v0 = arg3 + s1 - 1;
    extern uint32_t _gp;
    f2 = *(float *)((uintptr_t)&_gp - 32704);
    s7 = arg3 - 1;
    s8 = arg2 - 1;
    memset_fn(arg4, 0, 128);
    s2 = s0 / s1;
    s3 = (uint32_t)s7 / (uint32_t)s1;
    s5 = (uint32_t)s8 / (uint32_t)s1;
    if (arg3 <= 0)
        return 0;
    v0 = (s2 * (((arg3 + s1 - 1) / s1) & ~1)) << 2;
    v0 = (int32_t)((char *)arg4 + 128 + v0);
    s4 = arg2;
    s6 = arg3;
    f21 = (float)d6;
    f22 = (float)d22;
    s2 = 0;
    do {
        if (s4 > 0) {
            f23 = (float)s2 - f20;
            f31 = -f21;
            f0 = sqrtf(f31 * f31 + f23 * f23);
            f29 = f22 * f0;
            f2 = (float)(*(double *)((char *)arg1 + 0) + d2) * 0.5f * (float)d2;
            atanf(1.0f / (f2 * f29));
            if (f29 > 0.0f) {
                f30 = f29;
            }
        }
        s2 = s2 + 1;
    } while (s6 != s2);
    return 0;
}
