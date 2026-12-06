int32_t i265e_get_param(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t saved_arg1;
    int32_t shifted_arg1;
    int32_t result;

    saved_arg1 = arg1;
    shifted_arg1 = arg1 + 0x24c8;

    result = I265eReconfig_getParam(shifted_arg1, saved_arg1, arg2, arg3);

    return result;
}
