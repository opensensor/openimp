int32_t ijpege_reconfig_qp_set(void* arg1, char* arg2)
{
    void* mutex = (char*)arg1 + 0x610;
    pthread_mutex_lock(mutex);
    uint32_t flags = *(uint32_t*)((char*)arg1 + 0x608);
    uint8_t val = *(uint8_t*)arg2;
    *(uint8_t*)((char*)arg1 + 0x60c) = val;
    *(uint32_t*)((char*)arg1 + 0x608) = flags | 2;
    pthread_mutex_unlock(mutex);
    return 0;
}
