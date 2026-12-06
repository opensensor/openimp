extern struct mutex g_mutex;
int32_t CKNoAtomicAdd(int32_t *arg1, int32_t arg2)
{
    int32_t result = arg2 + *arg1;
    pthread_mutex_lock(&g_mutex);
    *arg1 = result;
    pthread_mutex_unlock(&g_mutex);
    return result;
}
