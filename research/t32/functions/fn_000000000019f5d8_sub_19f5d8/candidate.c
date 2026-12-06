int32_t sub_19f5d8(void *arg1, double arg2, int32_t *arg3, int32_t arg4,
                   int32_t arg5, void *arg6, float arg7, float arg8,
                   float arg9, float arg10)
{
    int32_t *p = (int32_t *)arg1;
    int32_t v;
    double d;
    float f;

    *arg3 = ((int32_t)(arg7 - arg10)) | arg5;
    p = (int32_t *)((char *)p + 4);

    if (p == (int32_t *)arg4) {
        arg3 = (int32_t *)((char *)arg3 + 4);
        return 0;
    }

    v = *(int32_t *)((char *)p + 4);
    d = (double)v;
    if (v < 0)
        d += arg2;
    f = (float)d;
    if (!(arg10 <= (f / arg8) * arg9)) {
        /* fallthrough path */
    }
    return 0;
}
