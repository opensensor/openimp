int32_t write_reg_32(int32_t arg1, int32_t arg2)
{
    int32_t arg_4 = arg2;
    return regrw(arg1, (uintptr_t)&arg_4, 1);
}
