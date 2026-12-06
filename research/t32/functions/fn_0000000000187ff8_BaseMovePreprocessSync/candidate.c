int32_t BaseMovePreprocessSync(void)
{
    volatile long scratch[8];
    void *ret_addr;

    ret_addr = __builtin_return_address(0);
    ((void **)scratch)[0] = (long)ret_addr;

    return 0;
}
