int32_t i264e_mb_rc_set(void *arg1, int32_t *arg2)
{
    void *mutex = (char *)arg1 + 0x2c30;
    pthread_mutex_lock(mutex);
    uint32_t val = *(uint32_t *)((char *)arg1 + 0x26d4);
    uint32_t flag = (*arg2 > 0) ? 1 : 0;
    *(uint32_t *)((char *)arg1 + 0x2c0c) = flag;
    *(uint32_t *)((char *)arg1 + 0x26d4) = val | 0x800;
    pthread_mutex_unlock(mutex);
    return 0;
}
