extern struct mutex g_mutex;
int32_t CKNoAtomicInc(int32_t *arg1)
{
    int32_t result;
    pthread_mutex_lock(&g_mutex);
    result = *arg1 + 1;
    *arg1 = result;
    pthread_mutex_unlock(&g_mutex);
    return result;
}
