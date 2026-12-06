int32_t i264e_threadpool_get_done(void* arg1, int32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x134;
    void* cond = (char*)arg1 + 0x150;
    void* done_list = *(void**)((char*)arg1 + 0x128);
    void* task = *(void**)done_list;
    int32_t status;

    pthread_mutex_lock(mutex);

    while (*(uint32_t*)((char*)arg1 + 0x130) == 0) {
        pthread_cond_wait(cond, mutex);
    }

    task = *(void**)((char*)arg1 + 0x128);
    task = *(void**)task;

    pthread_mutex_unlock(mutex);

    *arg2 = (int32_t)task;
    status = *(int32_t*)((char*)task + 4);

    return status;
}
