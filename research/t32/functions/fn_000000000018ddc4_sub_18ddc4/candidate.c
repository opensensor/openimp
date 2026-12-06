void sub_18ddc4(int32_t *arg1, int32_t *arg2, int32_t arg3, float arg4, float arg5, float arg6)
{
    int32_t s6 = (int32_t)arg1 + arg1[0];
    float v = (float)s6 / arg4 * arg5;
    int32_t t0;

    if (arg6 <= v)
        t0 = (int32_t)(v - arg6) | arg3;
    else
        t0 = (int32_t)v;
    *arg2 = t0;

    s6 = s6 + arg1[1];
    v = (float)s6 / arg4 * arg5;
    if (arg6 <= v)
        t0 = (int32_t)(v - arg6) | arg3;
    else
        t0 = (int32_t)v;
    ((void **)arg2)[1] = t0;
}
