int32_t sub_fb1d4(double arg1, int32_t arg2, int32_t arg3, int32_t arg4, float arg5, float arg6, int32_t arg7, double arg8, double arg9, int16_t *arg10, int64_t arg11) {
    double f0_4 = (double)(arg5 - (float)(int32_t)arg6) * arg9;
    int32_t a1_1 = (int32_t)arg6 & 0xffff;
    int16_t a3;

    if (arg1 <= f0_4) {
        double f0_12 = f0_4 - (double)arg7;
        a3 = (int16_t)(int32_t)f0_12;
    } else {
        a3 = (int16_t)(int32_t)f0_4;
    }

    double f2 = (double)(int32_t)arg11;
    double f0_10 = (double)(arg6 - (float)a1_1) * f2;
    *arg10 = a3 + (int16_t)(arg3 << 4);

    if (arg8 <= f0_10)
    if (arg8 <= f0_10) {
        int32_t (*call_fb308)(double, int32_t, double, int32_t) = (void *)0;
        return call_fb308(arg1, a1_1, f0_10, arg4);
    }

    int32_t a2 = (int32_t)f0_10 + (a1_1 << 4);
    *(int16_t *)((char *)&arg2 + 56) = (int16_t)a2;
    return 0;
}
