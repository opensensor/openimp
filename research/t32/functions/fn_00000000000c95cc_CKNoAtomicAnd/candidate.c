extern unsigned char g_module_base[];
int32_t CKNoAtomicAnd(int32_t *arg1, int32_t arg2)
{
    int32_t result;
    int32_t *mutex;

    mutex = (int32_t *)((char *)g_module_base + 22816);
    pthread_mutex_lock(mutex);
    result = *arg1;
    *arg1 = result & arg2;
    pthread_mutex_unlock(mutex);
    return result;
}
