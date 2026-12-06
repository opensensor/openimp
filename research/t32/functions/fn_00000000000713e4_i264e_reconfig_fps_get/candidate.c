int32_t i264e_reconfig_fps_get(void* arg1, void* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    uint32_t val1;
    uint32_t val2;

    pthread_mutex_lock(mutex);

    val1 = *(uint32_t*)((char*)arg1 + 0x2bfc);
    val2 = *(uint32_t*)((char*)arg1 + 0x2c00);

    *(uint32_t*)((char*)arg2 + 4) = val1;
    *(uint32_t*)((char*)arg2 + 8) = val2;

    pthread_mutex_unlock(mutex);

    return 0;
}
