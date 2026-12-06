int32_t i264e_change_ref_set(void* arg1, int32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    pthread_mutex_lock(mutex);
    uint32_t val = *(uint32_t*)((char*)arg1 + 0x26d4) | 0x1000;
    *(uint32_t*)((char*)arg1 + 0x2c10) = (*arg2 > 0) ? 1 : 0;
    *(uint32_t*)((char*)arg1 + 0x26d4) = val;
    pthread_mutex_unlock(mutex);
    return 0;
}
