int32_t externinject_release_frame(int32_t *arg1, void *arg2)
{
    int32_t s0 = arg1[1];
    int32_t v1 = arg1[0];
    int32_t offset = ((s0 << 2) + (s0 << 4) - s0) << 6;
    void *base = (char *)arg2 + offset;
    int32_t fifo = *(int32_t *)((char *)base + 0x414);
    int32_t var_18 = v1 + *(int32_t *)((char *)base + 0x20);
    fifo_put(fifo, &var_18);
    sem_post((char *)base + 0x41c);
    return 0;
}
