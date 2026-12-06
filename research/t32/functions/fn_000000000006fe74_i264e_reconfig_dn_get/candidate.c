int32_t i264e_reconfig_dn_get(void* arg1, int32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    pthread_mutex_lock(mutex);
    ((void **)arg2)[0] = *(int32_t*)((char*)arg1 + 0x2b00);
    ((void **)arg2)[1] = *(int32_t*)((char*)arg1 + 0x2b04);
    ((void **)arg2)[2] = *(int32_t*)((char*)arg1 + 0x2b08);
    pthread_mutex_unlock(mutex);
    return 0;
}
