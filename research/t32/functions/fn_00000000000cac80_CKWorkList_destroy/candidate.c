int32_t CKWorkList_destroy(void *arg1)
{
    void *base = arg1;
    void *mutex = (char *)base + 0x270;

    CKWorkQueue_destroy(base);
    CKWorkQueue_destroy((char *)base + 0xd0);
    CKWorkQueue_destroy((char *)base + 0x1a0);
    pthread_cond_destroy((char *)base + 0x288);

    return pthread_mutex_destroy(mutex);
}
