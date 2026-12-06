int32_t CKWorkQueue_destroy(void *arg1) {
    void *s0 = arg1;
    void *s1 = (char *)s0 + 0x80;
    pthread_cond_destroy((char *)s0 + 0x48);
    pthread_cond_destroy((char *)s0 + 0x18);
    pthread_mutex_destroy(s0);
    pthread_cond_destroy((char *)s0 + 0x98);
    return pthread_mutex_destroy(s1);
}
