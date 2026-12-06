extern unsigned char g_manager[];
extern void **stderr;
int32_t request_mempool(int32_t arg1, int32_t arg2, int32_t arg3)
{
    void *result;
    void *node;
    void *alloc;
    void *ptr;
    int32_t val;

    if ((uint32_t)arg1 >= 0x20) {
        fprintf(*stderr, "requestId error, requestId: %d\n", arg1);
        return 0;
    }

    ptr = (void *)((char *)&g_manager + (arg1 << 2));
    result = *(void **)ptr;

    if (result != 0) {
        fwrite("already request\n", 1, 0x10, *stderr);
        return 0;
    }

    node = calloc(0xf0, 1);
    if (node == 0) {
        fprintf(*stderr, "malloc error: %d\n", 0xb4);
        return (int32_t)result;
    }

    *(int32_t *)node = arg1;
    *(int32_t *)((char *)node + 0xc) = arg2;

    alloc = calloc(0x94, 1);
    *(void **)((char *)node + 0x10) = alloc;

    if (alloc == 0) {
        fprintf(*stderr, "malloc error: %d\n", 0xbf);
        free(node);
        return (int32_t)result;
    }

    if (IMP_Alloc_direct(alloc, arg2, arg3, 0, 1) < 0) {
        fwrite("IMP Alloc error\n", 1, 0x10, *stderr);
        free(*(void **)((char *)node + 0x10));
        free(node);
        return (int32_t)result;
    }

    alloc = *(void **)((char *)node + 0x10);
    *(void **)ptr = node;
    result = node;

    val = *(int32_t *)((char *)alloc + 0x80);
    *(int32_t *)((char *)node + 4) = val;
    val = *(int32_t *)((char *)alloc + 0x84);
    *(int32_t *)((char *)node + 8) = val;

    return (int32_t)result;
}
