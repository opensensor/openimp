void CKThreadSafeInteger_destroy(void *arg1)
{
    void *obj;
    void *cond;
    void *mutex;

    if (arg1 == 0)
        return;

    obj = arg1;
    mutex = arg1;
    cond = (void *)((char *)obj + 24);

    pthread_cond_destroy(cond);
    pthread_mutex_destroy(mutex);

    free(obj);
}
