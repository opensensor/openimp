extern unsigned char g_base[];
extern void *ipu_mutex;
extern void *alloc_ipu;
uint32_t ipu_init(void)
{
    uint32_t *mutex = (uint32_t *)&ipu_mutex;
    uint32_t *g_base = (uint32_t *)0x226200;
    uint32_t *alloc_ptr = (uint32_t *)0x202a10;
    uint32_t fd;
    uint32_t val_a1;
    uint32_t val_a3;
    uint32_t val_v1;
    uint32_t ret_val;

    pthread_mutex_lock(mutex);

    if (*(uint32_t *)((char *)g_base + 0x20) == 1) {
        ret_val = 0;
        goto cleanup;
    }

    fd = open("/dev/ipu", 2);
    *(uint32_t *)((char *)g_base + 0x1c) = fd;

    if ((int32_t)fd < 0) {
        puts("ipu: Cann't open /dev/ipu");
        ret_val = *(uint32_t *)((char *)g_base + 0x1c);
        goto cleanup;
    }

    val_a1 = *(uint32_t *)((char *)alloc_ptr + 0x84);
    val_a3 = *(uint32_t *)((char *)alloc_ptr + 0x88);
    val_v1 = *(uint32_t *)((char *)alloc_ptr + 0x80);

    *(uint32_t *)((char *)g_base + 0x18) = val_a3;
    *(uint32_t *)((char *)g_base + 0x10) = val_a1;
    *(uint32_t *)((char *)g_base + 0x14) = val_a1;

    *(uint32_t *)((char *)g_base + 0x20) = 1;
    *(uint32_t *)((char *)g_base + 0x0c) = val_v1;
    *(uint32_t *)((char *)g_base + 0x08) = val_v1;

    pthread_mutex_unlock(mutex);
    return 0;

cleanup:
    pthread_mutex_unlock(mutex);
    return ret_val;
}
