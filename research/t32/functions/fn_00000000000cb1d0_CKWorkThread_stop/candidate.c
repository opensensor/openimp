int32_t CKWorkThread_stop(void* arg1) {
    pthread_cancel(*(uint32_t*)((char*)arg1 + 0x20));
    return pthread_join(*(uint32_t*)((char*)arg1 + 0x20), 0);
}
