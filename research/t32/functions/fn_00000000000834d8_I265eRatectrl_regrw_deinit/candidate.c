typedef int (*close_fn_t)(int);
typedef int (*getpagesize_fn_t)();
typedef int (*munmap_fn_t)(void *, int);

int32_t I265eRatectrl_regrw_deinit(void *arg1)
{
    int32_t *fields = (int32_t *)arg1;
    volatile close_fn_t close_ptr;
    volatile getpagesize_fn_t getpagesize_ptr;
    volatile munmap_fn_t munmap_ptr;

    if (fields[0x48c / 4] > 0) {
        close_ptr = (close_fn_t)0;
        close_ptr(fields[0x48c / 4]);
        ((void **)fields)[0x48c / 4] = 0;
    }

    if (fields[0x490 / 4]) {
        getpagesize_ptr = (getpagesize_fn_t)0;
        munmap_ptr = (munmap_fn_t)0;
        munmap_ptr((void *)fields[0x490 / 4], getpagesize_ptr() << 2);
        ((void **)fields)[0x490 / 4] = 0;
    }

    return 0;
}
