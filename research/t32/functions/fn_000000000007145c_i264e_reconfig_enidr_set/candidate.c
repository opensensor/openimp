int32_t i264e_reconfig_enidr_set(void *arg1, int32_t *arg2)
{
    char *mutex = (char *)arg1 + 0x2c30;
    uint32_t value;

    pthread_mutex_lock(mutex);
    value = *(uint32_t *)((char *)arg1 + 0x26cc);
    *(uint32_t *)((char *)arg1 + 0x2c04) = (uint32_t)*arg2;
    value |= 0x40;
    *(uint32_t *)((char *)arg1 + 0x26cc) = value;
    pthread_mutex_unlock(mutex);

    return 0;
}
