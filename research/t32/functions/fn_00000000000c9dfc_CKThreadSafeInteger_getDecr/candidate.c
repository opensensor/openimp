int32_t CKThreadSafeInteger_getDecr(void *arg1, int32_t arg2)
{
    int32_t result;
    pthread_mutex_lock(arg1);
    result = *(int32_t *)((char *)arg1 + 0x48);
    *(int32_t *)((char *)arg1 + 0x48) = result - arg2;
    pthread_mutex_unlock(arg1);
    pthread_cond_signal((char *)arg1 + 0x18);
    return result;
}
