int32_t CKThreadSafeInteger_getIncr(void *self, int32_t incr)
{
    int32_t result;
    int (*volatile pthread_mutex_lock)(void *) = *(int (*volatile *)(void))((char *)0 - 31428);
    int (*volatile pthread_mutex_unlock)(void *) = *(int (*volatile *)(void))((char *)0 - 31244);
    int (*volatile pthread_cond_signal)(void *) = *(int (*volatile *)(void))((char *)0 - 31396);

    pthread_mutex_lock(self);
    result = *(int32_t *)((char *)self + 0x48);
    *(int32_t *)((char *)self + 0x48) = result + incr;
    pthread_mutex_unlock(self);
    pthread_cond_signal((char *)self + 24);
    return result;
}
