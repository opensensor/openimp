int32_t CKWorkList_waitForExit(void *arg1)
{
    void *mutex = (char *)arg1 + 0x270;
    int32_t queue_size;

    pthread_mutex_lock(mutex);
    queue_size = *(int32_t *)((char *)arg1 + 0x2b8);
    pthread_mutex_unlock(mutex);

    return CKWorkQueue_waitForQueueSize(arg1, queue_size);
}
