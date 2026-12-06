extern unsigned char g_module[];
int32_t CKNoAtomicOr(int32_t *arg1, int32_t arg2)
{
    int32_t result;
    int32_t or_val;

    pthread_mutex_lock((void *)((char *)g_module + 22816));
    result = *arg1;
    or_val = result | arg2;
    *arg1 = or_val;
    pthread_mutex_unlock((void *)((char *)g_module + 22816));
    return result;
}
