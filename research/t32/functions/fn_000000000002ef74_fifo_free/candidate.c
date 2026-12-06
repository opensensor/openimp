int32_t fifo_free(int32_t *arg1)
{
    if (*arg1 == 0x4649464f)
        free(arg1);
        return 0;
}
