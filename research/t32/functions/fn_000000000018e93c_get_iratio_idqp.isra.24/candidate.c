int32_t get_iratio_idqp_isra_24(int32_t *arg1, int32_t arg2, int32_t arg3, int64_t arg4, int64_t arg5)
{
    float f20;
    float f21;
    int32_t idx;
    int32_t t5;
    int64_t u;
    int64_t v;
    uint64_t div_res;
    int32_t a0_val;
    float f3;
    float f18;
    double f16;
    double f2;
    double f6;
    double f_const_100;
    double f_const_22;
    double f_const_29;
    double f_const_70;
    double f_const_2;
    double f_const_0;
    double f_const_1000000;

    if (arg2 < 20) idx = 0;
    else if (arg2 < 40) idx = 1;
    else if (arg2 < 60) idx = 2;
    else if (arg2 < 80) idx = 3;
    else if (arg2 < 100) idx = 4;
    else { f20 = 22.0f; goto after_f20; }
    f20 = (float)((double)((float)(*(int32_t *)((char *)&f_const_1000000 + idx * 4) * arg2)) +
                  (double)(float)f_const_0);
after_f20:
    if (arg3 < 20) idx = 0;
    else if (arg3 < 40) idx = 1;
    else if (arg3 < 60) idx = 2;
    else if (arg3 < 80) idx = 3;
    else if (arg3 < 100) idx = 4;
    else { f21 = 22.0f; goto after_f21; }
    f21 = (float)((double)((float)(*(int32_t *)((char *)&f_const_1000000 + idx * 4) * arg3)) +
                  (double)(float)f_const_0);
after_f21:
    t5 = (arg3 < 101);
    if (arg2 >= 101) {
        if (arg2 >= 170) {
            f20 = 29.0f;
        } else {
            f20 = (float)((double)(float)((arg2 - 100) / 10) + (double)(float)f_const_0);
        }
        t5 = (arg3 < 101);
    }
    if (t5 == 0) {
        if (arg3 >= 170) {
            f21 = 29.0f;
        } else {
            f21 = (float)((double)(float)((arg3 - 100) / 10) + (double)(float)f_const_0);
        }
    }
    u = *(int64_t *)arg1;
    v = 1000000;
    div_res = __divdi3(u, v);
    a0_val = (int32_t)div_res - 30;
    if (a0_val < 0) a0_val = 0;
    f3 = (float)a0_val / 70.0f;
    if (!(f3 < 0.0f)) {
        if (2.0f < f3)
            f3 = 2.0f;
    }
    f18 = f20 - f21;
    f16 = (double)f18;
    f2 = (double)(int32_t)f16;
    if (!(0.0f < f18))
        return sub_18eb24((int32_t)f2, 0, 0x3fe00000, arg4);
    return sub_18eae0((int32_t)f2, 0, 0x3fe00000, arg4);
}
