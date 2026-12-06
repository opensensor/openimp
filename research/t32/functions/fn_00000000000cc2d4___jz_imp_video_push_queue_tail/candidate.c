int32_t __jz_imp_video_push_queue_tail(void *mutex, void **node, void **new_node)
{
    void *next;
    pthread_mutex_lock(mutex);
    next = *node;
    *new_node = next;
    ((void **)new_node)[1] = node;
    *(void **)((char *)next + 4) = new_node;
    *node = new_node;
    return pthread_mutex_unlock(mutex);
}
