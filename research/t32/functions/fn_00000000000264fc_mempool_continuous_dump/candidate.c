void mempool_continuous_dump(void* arg1)
{
    if (arg1 == 0)
        return;
    continuous_dump_info((uintptr_t)arg1);
}
