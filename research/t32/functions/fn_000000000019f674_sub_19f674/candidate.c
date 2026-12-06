int32_t sub_19f674(void *arg1, double arg2, int32_t arg3, void *arg4,
                  float arg5, float arg6, float arg7, float arg8)
{
    int32_t v;
    double d;
    float t;
    int32_t i1;
    int32_t i2;

    *(int32_t *)((char *)arg4 + 4) =
        (int32_t)(arg8 - arg7) | arg3;

    v = *(int32_t *)((char *)arg1 + 8);
    d = (double)v;
    if (v < 0)
        d += arg2;

    t = ((float)d / arg5) * arg6;
    if (arg7 <= t) {
        i1 = (int32_t)t;
        i2 = (int32_t)(t - arg7);
    } else {
        i1 = (int32_t)t;
        i2 = (int32_t)(t - arg7);
    }

    return i1 + i2;
}
