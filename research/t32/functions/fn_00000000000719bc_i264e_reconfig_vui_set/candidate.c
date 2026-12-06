int32_t i264e_reconfig_vui_set(void* arg1, uint32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    uint32_t* dst = (uint32_t*)((char*)arg1 + 0x2c5c);
    uint32_t* src = arg2;
    uint32_t val0, val1, val2, val3, val4, val5, val6;
    uint32_t flag;

    pthread_mutex_lock(mutex);

    val0 = src[0];
    val1 = src[1];
    val2 = src[2];
    val3 = src[3];
    val4 = src[4];
    val5 = src[5];
    val6 = src[6];

    ((void **)dst)[0] = val0;
    ((void **)dst)[1] = val1;
    ((void **)dst)[2] = val2;
    ((void **)dst)[3] = val3;
    ((void **)dst)[4] = val4;
    ((void **)dst)[5] = val5;
    ((void **)dst)[6] = val6;

    flag = *(uint32_t*)((char*)arg1 + 0x26cc);
    flag |= 0x400000;
    *(uint32_t*)((char*)arg1 + 0x26cc) = flag;

    return pthread_mutex_unlock(mutex);
}
