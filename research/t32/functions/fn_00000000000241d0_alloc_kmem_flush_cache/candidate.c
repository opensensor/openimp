int32_t alloc_kmem_flush_cache(int32_t arg1, int32_t arg2, int32_t arg3)
{
extern uint32_t _gp;
    int32_t kmem_fd = *(int32_t *)(*(uint32_t *)((char *)&_gp - 32740) - 19280);
    int32_t var_18;
    int32_t var_14;
    int32_t var_10;
    int32_t ret;

    if (kmem_fd < 0) {
        ret = IMP_Log_Get_Option(kmem_fd, arg2, arg3, arg1);
        imp_log_fun(6, ret, 2, "KMEM Method", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/kmalloc_method.c", 0xf8, "alloc_kmem_flush_cache", "%s not open\n", "/dev/rmem");
        return -1;
    }

    var_18 = arg1;
    var_14 = arg2;
    var_10 = arg3;
    return ioctl(kmem_fd, 0xc00c7200, &var_18);
}
