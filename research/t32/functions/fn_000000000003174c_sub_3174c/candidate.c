int32_t sub_3174c(int32_t arg1, int32_t arg2, int16_t arg3, int16_t *arg4,
                  int32_t arg5, int16_t *arg6, int16_t *arg7, int16_t *arg8,
                  int16_t arg9, int32_t arg10, int16_t *arg11, int32_t arg12,
                  double arg13, float arg14, float arg15, double arg16,
                  double arg17, float arg18, int32_t arg19, int32_t arg20)
{
    uint32_t v0_3;
    float f0_2;
    int32_t f1;
    double f0;
    int16_t v0_2;

    while (1) {
        v0_2 = (int16_t)((int32_t)(double)arg14 & 0xffff);

        *arg4 = v0_2;
        *arg6 = arg9 - v0_2;
        *arg7 = arg3;

        if (arg5 >= arg10) {
            arg1 += 1;
            *arg8 = arg3;
            arg4 = arg4 + 1;
            arg6 = arg6 + 1;
            arg7 = arg7 + 1;
            arg8 = arg8 + 1;
            if (arg12 == arg1) {
                v0_3 = (uint32_t)(uint16_t)*arg11;
                break;
            }
        } else {
            arg1 += 1;
            *arg8 = arg3 + 1;
            arg4 = arg4 + 1;
            arg6 = arg6 + 1;
            arg7 = arg7 + 1;
            arg8 = arg8 + 1;
            if (arg12 == arg1) {
                v0_3 = (uint32_t)(uint16_t)*arg11;
                break;
            }
        }

        f0_2 = (float)arg1 * arg15;
        f1 = (int32_t)f0_2;
        arg5 = f1;
        arg14 = (float)f1;
        f0 = (double)((f0_2 - arg14) * arg18) + arg17;
        arg3 = (int16_t)((uint32_t)arg5 & 0xffff);

        if (arg16 <= f0) {
            f0 = f0 - arg16;
            arg3 = (int16_t)(((uint32_t)(int32_t)f0 | 0x8000u) & 0xffff);
        }
    }

    return (int32_t)v0_3;
}
