/* 0x18dc14 */ int32_t sub_18dc14(int32_t arg1, double arg2, int32_t *arg3,
                                  float arg4, float arg5, float arg6)
{
    int32_t s0 = *arg3;
    double d = (double)s0;
    float f;
    float scaled;

    if (s0 < 0)
        d += arg2;

    f = (float)d;
    scaled = (f / arg4) * arg5;

    if (arg6 <= scaled) {
        /* 0x18dc38 */ (int32_t)scaled;
        /* 0x18dc3c */ (void)(scaled - arg6);
    }

    return s0;
}
