int32_t I265eRatectrl_read_reg_32_rc(void *arg1, int32_t arg2)
{
    int32_t *p = *(int32_t **)((char *)arg1 + 0x490);
    return *(int32_t *)((char *)p + arg2);
}
