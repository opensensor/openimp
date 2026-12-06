extern unsigned char g_alloc[];
int IMP_Alloc_Set_Attr(void *arg1)
{
    int v0;
    int v1;
    int t9;
    void *s0;
    void *s1;
    int init_ret;

    if (arg1 == 0) {
        v0 = IMP_Log_Get_Option();
        v1 = 1107;
        goto log_and_return;
    }

    s1 = arg1;
    s0 = (void *)((char *)&g_alloc + 21608);
    v1 = *(int *)((char *)s0 + 56);

    if (v1 != 1) {
        init_ret = IMP_init_part_1();
        if (init_ret != 0) {
            v0 = IMP_Log_Get_Option();
            v1 = 1112;
            goto log_and_return;
        }
    }

    t9 = *(int *)((char *)s0 + 192);
    if (t9 == 0) {
        return 0;
    }

    return ((int (*)(void *, int, int))t9)(s0, *(int *)((char *)s1 + 128), *(int *)((char *)s1 + 144));

log_and_return:
    imp_log_fun(6, v0, 2, "IMP Alloc APIs", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c", v1, "IMP_Alloc_Set_Attr", (arg1 == 0) ? "IMPAlloc *alloc == NULL\n" : "imp init failed\n", &g_alloc);
    return -1;
}
