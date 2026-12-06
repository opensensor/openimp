int32_t _ai_chn_unlock(void *arg1)
{
    int32_t result;
    void *mutex = (char *)arg1 + 0x78;

    result = pthread_mutex_unlock(mutex);

    if (result != 0) {
        printf("err: %s,%d ret= %d\n", "_ai_chn_unlock", 640, result);
    }

    return result;
}
