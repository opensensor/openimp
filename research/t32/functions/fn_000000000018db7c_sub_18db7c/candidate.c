int32_t sub_18db7c(int32_t arg1, double arg2, int32_t arg3, int32_t arg4,
                   int32_t *arg5, void *arg6, float arg7, float arg8,
                   float arg9, float arg10)
{
    int32_t t2;
    int32_t t3;
    float f17;

    *arg5 = (int32_t)(arg7 - arg10) | arg4;

    t2 = *(int32_t *)((char *)arg6 + 4);
    if (t2 >= 0) {
        f17 = (float)((double)t2 / (double)arg8) * arg9;
        if (arg10 <= f17) {
            *(arg5 + 1) = (int32_t)(f17 - arg10) | arg4;
            t3 = *(int32_t *)((char *)arg6 + 8);
            return t3;
        }
    }

    t3 = *(int32_t *)((char *)arg6 + 8);
    return t3;
}
