int32_t i264e_reconfig_trans_get(void* arg1, uint32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    uint64_t val;
    uint32_t* src = (uint32_t*)((char*)arg1 + 0xa8);
    uint32_t* dst = arg2;

    pthread_mutex_lock(mutex);

    val = *(uint64_t*)src;
    *dst = (uint32_t)val;
    *(dst + 1) = (uint32_t)(val >> 32);

    pthread_mutex_unlock(mutex);

    return 0;
}
