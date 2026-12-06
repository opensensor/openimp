int32_t sub_fb118(void *arg1, int32_t arg2, int32_t arg3, float arg4, double arg5, int64_t arg6) {
    float temp = arg4 - (float)arg2;

    if (arg5 <= (double)temp)
        return ((int32_t (*)(void *, int32_t, int32_t, int32_t, int32_t))0x000fb2c4)(arg1, arg2, arg3 & 0xffff, (int32_t)temp, 0);

    return 0;
}
