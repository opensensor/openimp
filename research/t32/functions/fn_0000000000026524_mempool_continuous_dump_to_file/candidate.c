void mempool_continuous_dump_to_file(void *arg1)
{
    if (arg1 == 0)
        return;

    mempool_continuous_dump_info_to_file((uintptr_t)arg1,
                                         (uint32_t)((char *)arg1 + 0x54));
}
