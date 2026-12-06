void CKThreadSafeInteger_deinit(void *arg1)
{
    void *cond;

    if (arg1 == 0)
        return;

    cond = (void *)((char *)arg1 + 24);
    pthread_cond_destroy(cond);
    pthread_mutex_destroy(arg1);
}
