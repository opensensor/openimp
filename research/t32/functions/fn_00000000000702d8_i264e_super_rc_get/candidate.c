int32_t i264e_super_rc_get(void* arg1, uint32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    uint64_t* src = (uint64_t*)((char*)arg1 + 0x19c);
    uint64_t v0, v1, a1, a2, a3, t0;

    pthread_mutex_lock(mutex);

    t0 = src[0];
    a3 = src[1];
    a2 = src[2];
    a1 = src[3];
    v1 = src[4];
    v0 = src[5];

    ((void **)arg2)[0] = (uint32_t)t0;
    ((void **)arg2)[1] = (uint32_t)a3;
    ((void **)arg2)[2] = (uint32_t)a2;
    ((void **)arg2)[3] = (uint32_t)a1;
    ((void **)arg2)[4] = (uint32_t)v1;
    ((void **)arg2)[5] = (uint32_t)v0;

    pthread_mutex_unlock(mutex);

    return 0;
}
