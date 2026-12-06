int32_t dsys_func_user_mem_register(int32_t arg1, int32_t arg2, void *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    char *entry;

    if ((uint32_t)arg1 >= 7) {
        printf("err: %s,%d ", "dsys_func_user_mem_register", 0x100);
        result = -1;
        printf("mid = %d\n", arg1);
        return result;
    }

    if ((uint32_t)arg2 >= 0x1e) {
        printf("err: %s,%d ", "dsys_func_user_mem_register", 0x104);
        result = -1;
        printf("fid = %d\n", arg2);
        return result;
    }

    extern void *dsys_user_mem_funcs;
    entry = (char *)dsys_user_mem_funcs + (arg2 * 0x44) + (arg1 * 0x7f8);

    result = *(int32_t *)entry;
    if (result != 0) {
        printf("err: %s,%d ", "dsys_func_user_mem_register", 0x10e);
        result = -1;
        printf("fid register already name = %s\n", entry + 4);
        return result;
    }

    *(int32_t *)entry = 1;
    *(int32_t *)(entry + 0x1c) = arg4;
    *(int32_t *)(entry + 0x20) = arg5;

    int32_t len = strlen(arg3);
    int32_t copy_len = 0x14;
    if ((uint32_t)len < 0x14) {
        copy_len = len;
    }

    memcpy(entry + 4, arg3, copy_len);

    return result;
}
