void CKThreadSafeInteger_destroy(pthread_mutex_t *arg1)
{
    void *obj;
    pthread_cond_t *cond;
    pthread_mutex_t *mutex;

    if (arg1 == 0)
        return;

    obj = arg1;
    mutex = arg1;
    cond = (pthread_cond_t *)((char *)obj + 24);

    pthread_cond_destroy(cond);
    pthread_mutex_destroy(mutex);

    free(obj);
}
