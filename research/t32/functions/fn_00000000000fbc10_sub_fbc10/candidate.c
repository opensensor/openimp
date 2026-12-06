int32_t sub_fbc10(void *arg1, int32_t arg2, int32_t arg3, int16_t arg4,
                  int16_t *arg5, float arg6, double arg7, double arg8)
{
    double value = (double)(arg6 - (float)arg3) * arg8;
    int32_t index = (int32_t)arg4 + (arg2 << 4);

    *arg5 = (int16_t)index;

    if (arg7 <= value)
        return index;

    return (int32_t)value;
}
