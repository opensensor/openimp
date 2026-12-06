void CKThreadSafeInteger_deinit(pthread_mutex_t *arg1)
{
    pthread_cond_t *cond;

    if (arg1 == 0)
        return;

    cond = (pthread_cond_t *)((char *)arg1 + 24);
    pthread_cond_destroy(cond);
    pthread_mutex_destroy(arg1);
}
