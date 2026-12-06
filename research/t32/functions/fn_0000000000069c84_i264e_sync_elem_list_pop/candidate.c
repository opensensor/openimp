int32_t* i264e_sync_elem_list_pop(int32_t* arg1, int32_t* arg2)
{
    void* mutex;
    void* cond;
    void* broadcast;
    void* elem;
    uint32_t count;
    int32_t value0;
    int32_t value1;

    mutex = (char*)arg2 + 12;
    cond = (char*)arg2 + 40;
    broadcast = (char*)arg2 + 88;

    pthread_mutex_lock(mutex);

    count = *(uint32_t*)((char*)arg2 + 8);

    while (count == 0) {
        pthread_cond_wait(cond, mutex);
        count = *(uint32_t*)((char*)arg2 + 8);
    }

    count = count - 1;
    *(uint32_t*)((char*)arg2 + 8) = count;

    elem = *(void**)((char*)arg2);
    elem = (char*)elem + (count << 3);

    value0 = *(int32_t*)elem;
    value1 = *(int32_t*)((char*)elem + 4);

    *(uint8_t*)elem = 0;
    *(uint8_t*)((char*)elem + 1) = 0;
    *(uint8_t*)((char*)elem + 2) = 0;
    *(uint8_t*)((char*)elem + 3) = 0;
    *(uint8_t*)((char*)elem + 4) = 0;
    *(uint8_t*)((char*)elem + 5) = 0;
    *(uint8_t*)((char*)elem + 6) = 0;
    *(uint8_t*)((char*)elem + 7) = 0;

    pthread_cond_broadcast(broadcast);
    pthread_mutex_unlock(mutex);

    ((void **)arg1)[0] = value0;
    ((void **)arg1)[1] = value1;

    return arg1;
}
