int32_t CKThreadSafeInteger_get(void *arg1)
{
    int32_t result;

    pthread_mutex_lock(arg1);
    result = *(int32_t *)((char *)arg1 + 0x48);
    pthread_mutex_unlock(arg1);

    return result;
}
