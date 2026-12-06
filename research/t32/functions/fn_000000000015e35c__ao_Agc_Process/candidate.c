int32_t _ao_Agc_Process(int32_t arg1, int32_t arg2, int16_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int16_t arg7, int32_t arg8, int32_t arg9)
{
    int32_t s1 = (int32_t)arg3;
    int32_t s7 = s1 << 1;
    int32_t s2 = arg9 / s7;
    int16_t s5 = arg7;
    int32_t s6 = arg2;
    int32_t s0 = arg4;
    int32_t s4 = 0;
    int32_t var_38;
    int32_t var_34;
    int32_t *var_30 = &var_38;
    int32_t *var_34_ptr = &var_34;
    int32_t (*fun_ao_agc_process)(int32_t, int32_t *, int32_t, int32_t, int32_t *, int32_t, int32_t, int16_t, int32_t);
    int32_t ret;

    if (s2 <= 0)
        return 0;

    do {
        var_34 = s6;
        var_38 = s0;
        ret = fun_ao_agc_process(arg1, var_34_ptr, 1, s1, var_30, arg5, arg6, s5, arg8);
        s4++;
        if (ret != 0) {
            printf("%s, line %d : agc proccess error\n", "_ao_Agc_Process", 713);
            return -1;
        }
        s6 += s7;
        s0 += s7;
    } while (s4 != s2);

    return 0;
}
