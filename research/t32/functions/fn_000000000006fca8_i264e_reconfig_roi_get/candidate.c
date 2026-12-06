int32_t i264e_reconfig_roi_get(void* arg1, int32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    pthread_mutex_lock(mutex);

    if (*(uint32_t*)((char*)arg1 + 4) == 0) {
        i264e_log(arg1, 0, "m200 do not support roi! \n");
        pthread_mutex_unlock(mutex);
        return -1;
    }

    uint32_t idx = *(uint8_t*)((char*)arg2 + 1);
    if (idx >= 0x11) {
        i264e_log(arg1, 0, "reconfig param error! \n");
        pthread_mutex_unlock(mutex);
        return -1;
    }

    char* base = (char*)arg1 + idx * 9 + 0x2a64;
    uint32_t val0 = *(uint32_t*)(base);
    uint32_t val1 = *(uint32_t*)(base + 4);
    uint8_t val2 = *(uint8_t*)(base + 8);

    *arg2 = val0;
    ((void **)arg2)[1] = val1;
    *(uint8_t*)((char*)arg2 + 8) = val2;

    pthread_mutex_unlock(mutex);
    return 0;
}
