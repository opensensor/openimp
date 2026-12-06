void *CKLock_create(void)
{
    void *mutex = malloc(0x18);
    if (mutex != NULL)
    {
        pthread_mutex_init(mutex, NULL);
    }
    return mutex;
}
