void CKThreadSafeInteger_init(void *arg1) {
    if (arg1 == 0) {
        return;
    }
    pthread_mutex_init(arg1, 0);
    pthread_cond_init((void *)((char *)arg1 + 0x18), 0);
    *(uint32_t *)((char *)arg1 + 0x48) = 0;
}
