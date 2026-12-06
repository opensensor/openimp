int release_id(void *arg1, int arg2)
{
    void *mutex;
    void *table;
    void *node;
    void *slot;
    int index;

    if (arg1 == 0)
        return hwicodec_log(arg1, 0, (int)"p_id_node is NULL\n", 0);

    mutex = (char *)arg1 + 0x18;
    table = *(void **)((char *)arg1 + 0x8);
    node = arg1;

    pthread_mutex_lock(mutex);

    index = arg2;
    slot = (char *)table + (index * 12);
    *(int *)slot = 0;

    pthread_mutex_unlock(mutex);

    return pthread_cond_broadcast((char *)node + 0x30);
}
