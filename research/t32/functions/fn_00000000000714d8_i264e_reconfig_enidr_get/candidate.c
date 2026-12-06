int32_t i264e_reconfig_enidr_get(void* arg1, int32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    pthread_mutex_lock(mutex);
    *arg2 = *(int32_t*)((char*)arg1 + 0x2c04);
    pthread_mutex_unlock(mutex);
    return 0;
}
