int32_t i264e_reconfig_maxpicsize_set(void* arg1, int32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    pthread_mutex_lock(mutex);
    int32_t val0 = arg2[0];
    int32_t val1 = arg2[1];
    uint32_t flags = *(uint32_t*)((char*)arg1 + 0x26cc);
    *(uint32_t*)((char*)arg1 + 0x2bc4) = val0;
    *(uint32_t*)((char*)arg1 + 0x2bc8) = val1;
    *(uint32_t*)((char*)arg1 + 0x26cc) = flags | 0x100000;
    pthread_mutex_unlock(mutex);
    return 0;
}
