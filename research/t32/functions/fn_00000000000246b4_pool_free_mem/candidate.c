void pool_free_mem(void *arg1, int32_t arg2)
{
    char *pool;
    void **head;
    void *node;
    void *prev;
    void *next;
    void *free_node;
    uint32_t key;
    uint32_t node_key;
    uint32_t head_key;
    void (*fn)(void *);
    void (*free_fn)(void *);

    if (arg1 == 0)
        return;

    pool = (char *)arg1;
    head = (void **)arg1;

    fn = (void (*)(void *)) *(uint32_t *)(pool + 0x9c);
    fn(*(void **)(pool + 0xd0));

    node = head[0];

    if (node != 0) {
        node_key = *(uint32_t *)((char *)node + 0x24);

        if (arg2 == (int32_t)node_key) {
            next = *(void **)node;
            ((void **)head)[0] = next;
            free_fn = (void (*)(void *)) *(uint32_t *)(pool - 31668);
            free_fn(node);
            return;
        }

        prev = node;
        next = *(void **)node;

        if (next != 0) {
            while (1) {
                node_key = *(uint32_t *)((char *)next + 0x24);

                if (arg2 == (int32_t)node_key) {
                    free_node = *(void **)next;
                    *(void **)prev = free_node;
                    free_fn = (void (*)(void *)) *(uint32_t *)(pool - 31668);
                    free_fn(next);
                    return;
                }

                next = *(void **)next;

                if (next == 0)
                    return;

                prev = *(void **)prev;
            }
        }

        return;
    }

    head_key = *(uint32_t *)(pool + 0x24);

    if (arg2 != (int32_t)head_key)
        return;

    ((void **)head)[0] = 0;
    free_fn = (void (*)(void *)) *(uint32_t *)(pool - 31668);
    free_fn(arg1);
}
