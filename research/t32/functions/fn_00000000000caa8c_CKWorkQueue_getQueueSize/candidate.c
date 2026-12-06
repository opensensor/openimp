int32_t CKWorkQueue_getQueueSize(void *arg1)
{
    void *mutex = (char *)arg1 + 0x80;
    pthread_mutex_lock(mutex);
    int32_t result = *(int32_t *)((char *)arg1 + 0xc8);
    pthread_mutex_unlock(mutex);
    return result;
}
