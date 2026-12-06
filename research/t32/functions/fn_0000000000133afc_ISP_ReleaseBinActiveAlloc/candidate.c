int32_t ISP_ReleaseBinActiveAlloc(int32_t arg1)
{
    uint32_t v0 = arg1 << 2;
    uint32_t v1 = arg1 << 4;
    v1 = v0 + v1;
    v0 = v1 << 4;
    v0 = v0 - v1;
    uint32_t a0 = v0 + arg1;
    uint32_t v1_2 = *(uint32_t *)((char *)*(uint32_t *)((char *)0x2252d4 + -32636) + 21204);
    a0 = a0 << 2;
    uint32_t a0_2 = v1_2 + a0;
    a0_2 = a0_2 + 1976;
    pthread_mutex_unlock((void *)a0_2);
    return 0;
}
