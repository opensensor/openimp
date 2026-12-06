int32_t i264e_reconfig_color2gray_set(void* arg1, int32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    pthread_mutex_lock(mutex);
    uint32_t flags = *(uint32_t*)((char*)arg1 + 0x26cc);
    uint32_t val = *arg2;
    flags |= 1;
    *(uint32_t*)((char*)arg1 + 0x2a3c) = val;
    *(uint32_t*)((char*)arg1 + 0x26cc) = flags;
    pthread_mutex_unlock(mutex);
    return 0;
}
