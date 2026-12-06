int32_t CKThreadSafeInteger_set(void *arg1, int32_t arg2) {
    pthread_mutex_lock(arg1);
    *(int32_t *)((char *)arg1 + 0x48) = arg2;
    pthread_mutex_unlock(arg1);
    return pthread_cond_signal((void *)((char *)arg1 + 0x18));
}
