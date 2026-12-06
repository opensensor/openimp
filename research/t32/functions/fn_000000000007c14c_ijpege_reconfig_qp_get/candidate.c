int32_t ijpege_reconfig_qp_get(void* arg1, char* arg2)
{
    void* mutex = (char*)arg1 + 0x610;
    pthread_mutex_lock(mutex);
    *arg2 = *(uint8_t*)((char*)arg1 + 0x55);
    pthread_mutex_unlock(mutex);
    return 0;
}
