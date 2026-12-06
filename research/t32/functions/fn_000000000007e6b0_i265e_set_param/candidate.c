int32_t i265e_set_param(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t v0;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t (*fn)(int32_t, int32_t, int32_t, int32_t);

    v0 = arg1;
    a3 = arg3;
    a0 = arg1 + 0x24c8;
    a2 = arg2;
    a1 = v0;
    fn = I265eReconfig_setParam;

    return fn(a0, a1, a2, a3);
}
