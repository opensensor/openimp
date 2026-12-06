int32_t mark_filled_framestream_isra_8(void *arg1)
{
    uint32_t buf = 1;
    uint32_t v0;
    uint32_t v1;
    uint32_t carry;
    uint32_t sum;
    uint32_t *ptr_1e8;
    uint32_t *ptr_1ec;
    uint32_t *ptr_1e0;
    uint32_t fd;

    pthread_mutex_lock((char *)arg1 + 0x198);

    ptr_1e0 = (uint32_t *)((char *)arg1 + 0x1e0);
    fd = *ptr_1e0;
    write(fd, &buf, 8);

    ptr_1e8 = (uint32_t *)((char *)arg1 + 0x1e8);
    ptr_1ec = (uint32_t *)((char *)arg1 + 0x1ec);

    v0 = *ptr_1e8;
    v1 = v0 + 1;
    carry = (v1 < v0) ? 1 : 0;
    sum = carry + *ptr_1ec;

    *ptr_1e8 = v1;
    *ptr_1ec = sum;

    sem_post((char *)arg1 + 0x160);
    sem_post((char *)arg1 + 0x170);
    pthread_mutex_unlock((char *)arg1 + 0x198);
    pthread_cond_signal((char *)arg1 + 0x1b0);

    return 0;
}
