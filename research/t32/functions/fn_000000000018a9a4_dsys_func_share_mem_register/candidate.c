int32_t dsys_func_share_mem_register(int32_t arg1, int32_t arg2, void *arg3, int32_t arg4)
{
    int32_t result;
    char *entry;
    uint32_t len;
    uint32_t copy_len;

    if ((uint32_t)arg1 >= 7) {
        printf("err: %s,%d ", "dsys_func_share_mem_register", 234);
        printf("mid = %d\n", arg1);
        return -1;
    }

    if ((uint32_t)arg2 >= 30) {
        printf("err: %s,%d ", "dsys_func_share_mem_register", 238);
        printf("fid = %d\n", arg2);
        return -1;
    }

    entry = (char *)*(uintptr_t *)((char *)((char *)entry_gp) - 31400) + (arg2 * 68) + (arg1 * 2040);

    result = *(int32_t *)entry;

    if (result != 0) {
        printf("warn: %s,%d", "dsys_func_share_mem_register", 247);
        printf("fid register already name = %s\n", entry + 4);
        return 0;
    }

    *(int32_t *)(entry + 24) = arg4;
    *(int32_t *)entry = 1;

    len = strlen(arg3);
    copy_len = 20;
    if (len < 20) {
        copy_len = len;
    }

    memcpy(entry + 4, arg3, copy_len);

    return result;
}
