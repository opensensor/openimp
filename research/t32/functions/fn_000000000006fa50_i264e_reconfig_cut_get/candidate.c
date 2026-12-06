int32_t i264e_reconfig_cut_get(void* arg1, int32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    pthread_mutex_lock(mutex);
    ((void **)arg2)[0] = *(int32_t*)((char*)arg1 + 0x2a4c);
    ((void **)arg2)[1] = *(int32_t*)((char*)arg1 + 0x2a58);
    ((void **)arg2)[2] = *(int32_t*)((char*)arg1 + 0x2a50);
    ((void **)arg2)[3] = *(int32_t*)((char*)arg1 + 0x2a5c);
    ((void **)arg2)[4] = *(int32_t*)((char*)arg1 + 0x2a54);
    pthread_mutex_unlock(mutex);
    return 0;
}
