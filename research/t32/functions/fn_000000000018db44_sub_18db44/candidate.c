int32_t sub_18db44(int32_t arg1, double arg2, int32_t arg3, int32_t *arg4,
                   int32_t *arg5, float arg6, float arg7, float arg8,
                   int32_t arg9)
{
    int32_t s6;
    float f7;

    *arg4 = arg9;
    s6 = arg5[1];
    if (s6 < 0) {
        f7 = (float)((double)s6 + arg2) / arg6 * arg7;
        if (arg8 <= f7) {
            ((void **)arg4)[1] = (int32_t)(f7 - arg8) | 0;
            return arg5[2];
        }
        return 0;
    }
    f7 = (float)s6 / arg6 * arg7;
    if (arg8 <= f7) {
        ((void **)arg4)[1] = (int32_t)(f7 - arg8) | 0;
        return arg5[2];
    }
    return 0;
}
