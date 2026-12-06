int32_t dsys_func_unregister(int32_t mid, int32_t fid)
{
    int32_t *entry;
    int32_t status;

    if ((uint32_t)mid >= 7) {
        printf("err: %s,%d ", "dsys_func_unregister", 280);
        printf("mid = %d\n", mid);
        return -1;
    }

    if ((uint32_t)fid >= 30) {
        printf("err: %s,%d ", "dsys_func_unregister", 284);
        printf("fid = %d\n", fid);
        return -1;
    }

    extern void *__got_funcs;
    entry = (int32_t *)((char *)__got_funcs + fid * 0x44 + mid * 0x7f8);
    status = *entry;

    if (status == 0) {
        printf("warn: %s,%d", "dsys_func_unregister", 289);
        printf(" fid unregister already mid:fid=%d:%d\n", mid, fid);
        return status;
    }

    if (entry[9] != 0) {
        printf("warn: %s,%d", "dsys_func_unregister", 292);
        puts("pri do not free");
        free((void *)entry[9]);
    }

    memset(entry, 0, 0x44);
    return 0;
}
