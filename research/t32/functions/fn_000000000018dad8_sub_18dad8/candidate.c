int32_t sub_18dad8(int32_t *arg1, double arg2, void *arg3, int32_t arg4,
		   float arg5, float arg6, float arg7, float arg8)
{
    int32_t *p = (int32_t *)arg3;
    float *q = (float *)arg1;
    double d;
    float v;

    *q++ = (int32_t)(arg8 - arg7) | arg4;
    p = (int32_t *)((char *)p + 4);
    q = (float *)((char *)q + 4);

    if (*p < 0)
        d = (double)*p + arg2;
    else
        d = (double)*p;

    v = (float)d / arg5 * arg6;
    if (arg7 <= v) {
        int32_t t = (int32_t)v;
        int32_t u = (int32_t)(v - arg7);
        return t + u;
    }
    return 0;
}
