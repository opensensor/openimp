int32_t i264e_reconfig_trans_set(void* arg1, uint32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    uint64_t val;
    uint32_t flags;

    pthread_mutex_lock(mutex);

    val = *(uint64_t*)arg2;
    *(uint64_t*)((char*)arg1 + 0x2c2c) = val;

    flags = *(uint32_t*)((char*)arg1 + 0x26cc);
    *(uint32_t*)((char*)arg1 + 0x26cc) = flags | 0x4000;

    pthread_mutex_unlock(mutex);

    return 0;
}
