int32_t I265eRatectrl_write_reg_32_rc(void* arg1, int32_t arg2, int32_t arg3)
{
    int32_t *base = *(int32_t **)((char *)arg1 + 0x490);
    *(int32_t *)((char *)base + arg2) = arg3;
    return 0;
}
