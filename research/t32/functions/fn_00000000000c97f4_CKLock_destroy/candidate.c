void CKLock_destroy(void *arg1) {
    if (arg1 == 0) {
        return;
    }
    pthread_mutex_destroy(arg1);
    free(arg1);
}
