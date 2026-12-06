int32_t mempool_continuous_deinit(void *arg1)
{
    if (arg1 == 0)
        return -1;

    if (*(uint32_t *)((char *)arg1 + 0x94) != 0)
        return -1;

    free(arg1);
    return 0;
}
