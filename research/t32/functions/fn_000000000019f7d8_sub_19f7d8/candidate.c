int32_t sub_19f7d8(int32_t *arg1, int32_t *arg2, int32_t arg3, int32_t arg4,
                   float arg5, float arg6, float arg7)
{
    int32_t fp = arg4 + arg1[0];
    float v = (float)fp / arg5 * arg6;
    int32_t t3;

    if (arg7 <= v) {
        t3 = (int32_t)(v - arg7) | arg3;
    } else {
        t3 = (int32_t)v;
    }
    ((void **)arg2)[0] = t3;

    arg1++;
    arg2++;

    fp = fp + arg1[0];
    v = (float)fp / arg5 * arg6;

    if (arg7 <= v) {
        t3 = (int32_t)(v - arg7);
    } else {
        t3 = (int32_t)v;
    }

    return t3;
}
