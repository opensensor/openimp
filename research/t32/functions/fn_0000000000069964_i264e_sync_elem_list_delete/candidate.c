extern struct mutex destroy_mutex;
#pragma GCC optimize("no-pic")

int32_t i264e_sync_elem_list_delete(int32_t *arg1) {
    void (* volatile destroy_mutex)(void *);
    void (* volatile destroy_cond)(void *);
    int32_t (* volatile delete_list)(int32_t);
    int32_t result;

    destroy_mutex = (void (*)(void *))0x8da4;
    destroy_cond  = (void (*)(void *))0x8cb4;
    delete_list   = (int32_t (*)(int32_t))0x9350;

    destroy_mutex(arg1 + 3);
    destroy_cond((int *)arg1 + 10);
    destroy_cond((int *)arg1 + 22);
    result = delete_list(*arg1);
    *arg1 = 0;
    return result;
}
