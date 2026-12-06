int32_t __jz_imp_video_pop_queue(void *mutex, void *queue, int32_t *out)
{
    void *node;
    void *next;

    pthread_mutex_lock(mutex);

    node = *(void **)((char *)queue + 4);

    if (queue == node) {
        *out = 0;
        return pthread_mutex_unlock(mutex);
    }

    *out = (int32_t)node;

    next = *(void **)((char *)node + 4);
    *(void **)((char *)queue + 4) = next;
    *(void **)((char *)next + 0) = queue;

    *(void **)((char *)node + 0) = node;
    *(void **)((char *)node + 4) = node;

    return pthread_mutex_unlock(mutex);
}
