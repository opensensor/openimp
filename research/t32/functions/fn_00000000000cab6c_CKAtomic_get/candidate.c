int32_t CKAtomic_get(void *mutex)
{
    int32_t result;

    pthread_mutex_lock(mutex);
    result = *(int32_t *)((char *)mutex + 0x48);
    pthread_mutex_unlock(mutex);

    return result;
}
