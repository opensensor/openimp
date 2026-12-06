int32_t CKWorkQueue_waitForQueueSize(void *arg1, int32_t arg2)
{
    void *mutex = (char *)arg1 + 0x80;
    void *cond = (char *)arg1 + 0x98;
    int32_t queue_size = *(int32_t *)((char *)arg1 + 0xc8);
    int32_t result = pthread_mutex_unlock(mutex);

    if (arg2 != queue_size) {
        while (1) {
            pthread_mutex_lock(mutex);
            int32_t current_size = *(int32_t *)((char *)arg1 + 0xc8);
            while (queue_size == current_size) {
                pthread_cond_wait(cond, mutex);
                current_size = *(int32_t *)((char *)arg1 + 0xc8);
            }
            queue_size = current_size;
            result = pthread_mutex_unlock(mutex);
            if (arg2 == queue_size) {
                break;
            }
        }
    }
    return result;
}
