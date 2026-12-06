int32_t _dmic_chn_unlock(void *arg1)
{
    int32_t result;
    void *mutex = (char *)arg1 + 0x7c;

    result = pthread_mutex_unlock(mutex);

    if (result != 0) {
        printf("err: %s,%d ret= %d\n", "_dmic_chn_unlock", 106, result);
    }

    return result;
}
