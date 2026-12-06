__attribute__((noinline)) int IMP_AENC_SendFrame(int AudioEncChn, void *data)
{
    typedef int (*fn0_t)();
    typedef void *(*fn1_t)(void *);
    typedef void *(*fn2_t)(void *, int);
    typedef int (*fn3_t)(void *, void *, int);
    typedef int (*fn4_t)(void *, void *, void *, void *);
    typedef void (*fn9_t)(int, int, int, const char *, const char *, int,
                          const char *, const char *, unsigned long);

    static const unsigned long base_addr = 0x225b00UL;
    static const unsigned long log_fun_addr = 0x225b08UL;
    static const unsigned long log_option_addr = 0x225b10UL;
    static const unsigned long get_node_addr = 0x225b18UL;
    static const unsigned long get_data_addr = 0x225b20UL;
    static const unsigned long put_node_addr = 0x225b28UL;
    static const unsigned long mutex_lock_addr = 0x225b30UL;
    static const unsigned long mutex_unlock_addr = 0x225b38UL;
    static const unsigned long usleep_addr = 0x225b40UL;
    static const unsigned long invalid_msg_addr = 0x225b48UL;
    static const unsigned long disabled_msg_addr = 0x225b50UL;
    static const unsigned long source_addr = 0x225b58UL;
    static const unsigned long channel_name_addr = 0x225b60UL;

    volatile fn9_t log_fun = (volatile fn9_t)log_fun_addr;
    volatile fn0_t log_option = (volatile fn0_t)log_option_addr;
    volatile fn2_t get_node = (volatile fn2_t)get_node_addr;
    volatile fn1_t get_data = (volatile fn1_t)get_data_addr;
    volatile fn3_t put_node = (volatile fn3_t)put_node_addr;
    volatile fn1_t mutex_lock = (volatile fn1_t)mutex_lock_addr;
    volatile fn1_t mutex_unlock = (volatile fn1_t)mutex_unlock_addr;
    volatile fn1_t sleep = (volatile fn1_t)usleep_addr;

    unsigned int stride = (unsigned int)AudioEncChn * 56;
    void *base = (void *)(base_addr + 23772);
    void *chn = (void *)((unsigned long)base + stride);
    void *codec = (void *)(base_addr + 23332 +
                           (unsigned int)AudioEncChn * 40);
    void *mutex = (void *)((unsigned long)chn + 28);
    void *node;
    void *buf;

    if (AudioEncChn < 0 || AudioEncChn > 5) {
        log_fun(6, log_option(), 2, (const void *)channel_name_addr,
                (const void *)source_addr, 323,
                (const void *)channel_name_addr,
                (const void *)invalid_msg_addr, base_addr);
        return -1;
    }
    if (*(int *)((unsigned long)chn + 4) != 1) {
        log_fun(6, log_option(), 2, (const void *)channel_name_addr,
                (const void *)source_addr, 328,
                (const void *)channel_name_addr,
                (const void *)disabled_msg_addr, base_addr);
        return -1;
    }

    while (1) {
        mutex_lock(mutex);
        node = get_node(*(void **)((unsigned long)chn + 24), 0);
        mutex_unlock(mutex);
        if (node != 0)
            break;
        sleep((void *)1000);
    }

    buf = get_data(node);
    *(int *)((unsigned long)buf + 4) = *(int *)((unsigned long)chn + 28);
    *(int *)((unsigned long)buf + 8) = *(int *)((unsigned long)data + 16);
    *(int *)((unsigned long)buf + 12) = *(int *)((unsigned long)data + 20);
    {
        volatile fn4_t convert =
            *(volatile fn4_t *)((unsigned long)codec + 32);
        if (convert != 0)
            convert((void *)((unsigned long)codec + 4), data,
                    (void *)((unsigned long)buf + 16),
                    (void *)((unsigned long)buf + 4));
    }
    *(void **)buf = node;

    mutex_lock(mutex);
    put_node(*(void **)((unsigned long)chn + 24), node, 1);
    mutex_unlock(mutex);
    return 0;
}
