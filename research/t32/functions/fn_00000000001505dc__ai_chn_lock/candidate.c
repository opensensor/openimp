int32_t _ai_chn_lock(void *arg1)
{
    int32_t result;
    void *mutex_ptr = (char *)arg1 + 0x78;

    result = pthread_mutex_lock(mutex_ptr);

    if (result != 0) {
        printf("err: %s,%d ret= %d\n", "_ai_chn_lock", 634, result);
    }

    return result;
}
