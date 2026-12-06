int32_t i264e_reconfig_qpgmode_get(void* arg1, uint32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    uint64_t* qpgmode_ptr = (uint64_t*)((char*)arg1 + 0x2c48);
    uint64_t qpgmode_val;

    pthread_mutex_lock(mutex);
    qpgmode_val = *qpgmode_ptr;
    *arg2 = (uint32_t)qpgmode_val;
    pthread_mutex_unlock(mutex);
    return 0;
}
