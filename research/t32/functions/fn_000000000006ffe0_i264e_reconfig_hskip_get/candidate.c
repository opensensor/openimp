int32_t i264e_reconfig_hskip_get(void* arg1, int32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    pthread_mutex_lock(mutex);
    ((void **)arg2)[0] = *(int32_t*)((char*)arg1 + 0x2b0c);
    ((void **)arg2)[1] = *(int32_t*)((char*)arg1 + 0x2b10);
    ((void **)arg2)[2] = *(int32_t*)((char*)arg1 + 0x2b14);
    ((void **)arg2)[3] = *(int32_t*)((char*)arg1 + 0x2b18);
    ((void **)arg2)[4] = *(int32_t*)((char*)arg1 + 0x2b1c);
    ((void **)arg2)[5] = *(int32_t*)((char*)arg1 + 0x2b20);
    pthread_mutex_unlock(mutex);
    return 0;
}
