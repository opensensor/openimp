int32_t I265eDecTypeAndRD_destroy(void* arg1) {
    pthread_cond_destroy((void*)((char*)arg1 + 0x1228));
    return pthread_mutex_destroy((void*)((char*)arg1 + 0x1210));
}
