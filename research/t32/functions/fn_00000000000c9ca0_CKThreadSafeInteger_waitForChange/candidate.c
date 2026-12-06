int32_t CKThreadSafeInteger_waitForChange(void *mutex, int32_t expected)
{
    pthread_mutex_lock(mutex);
    if (*(int32_t *)((char *)mutex + 0x48) == expected) {
        do {
            pthread_cond_wait((void *)((char *)mutex + 0x18), mutex);
        } while (*(int32_t *)((char *)mutex + 0x48) == expected);
    }
    pthread_mutex_unlock(mutex);
    return *(int32_t *)((char *)mutex + 0x48);
}
