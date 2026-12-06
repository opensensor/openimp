int32_t update(void* arg1, int32_t* arg2)
{
    int32_t val = *arg2;
    int32_t count;
    int32_t* node;
    int32_t next;

    if (val == 0) {
        return 0;
    }

    count = *(int32_t *)((char *)arg1 + 0xe8);
    if (count >= 8) {
        return 0;
    }

    sem_wait((void *)((char *)arg1 + 0xfc));
    pthread_mutex_lock((void *)((char *)arg1 + 0x110));

    node = *(int32_t **)((char *)arg1 + 0xe0);
    next = node[1];
    ((void **)node)[0] = val;
    *(int32_t *)((char *)arg1 + 0xe0) = next;
    *(int32_t *)((char *)arg1 + 0xe8) = count + 1;

    pthread_mutex_unlock((void *)((char *)arg1 + 0x110));
    sem_post((void *)((char *)arg1 + 0xec));

    return 0;
}
