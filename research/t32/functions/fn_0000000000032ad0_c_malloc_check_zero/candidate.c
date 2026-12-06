int32_t c_malloc_check_zero(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    void **table = (void **)0x80000000;
    void *(*malloc_fn)(int, int, int);
    void (*log_fn)(const char *, int, int, int *, void *);
    void (*abort_fn)(void);
    const char *tag = (const char *)0x80000004;
    int32_t *result;

    malloc_fn = (void *(*)(int, int, int))table[0];
    result = (int32_t *)malloc_fn(0xffffffff, arg1, arg2);

    if (result == 0) {
        log_fn = (void (*)(const char *, int, int, int *, void *))table[1];
        log_fn(tag, 0, arg3, &arg4, 0);
        abort_fn = (void (*)(void))table[2];
        abort_fn();
    }

    ((int8_t *)result)[0] = 0;
    ((int8_t *)result)[1] = 0;
    ((int8_t *)result)[2] = 0;
    ((int8_t *)result)[3] = 0;

    return (int32_t)result;
}
