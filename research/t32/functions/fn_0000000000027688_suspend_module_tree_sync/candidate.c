int32_t suspend_module_tree_sync(void *arg1)
{
    int32_t (*fn_ptr)(void *);
    int32_t ret;
    int32_t count;
    int32_t total;
    void **child_ptr;
    void *child;
    int32_t log_opt;

    fn_ptr = *(void (**)(void *))((char *)arg1 + 0x58);
    if (fn_ptr != 0) {
        ret = fn_ptr((char *)arg1 + 0x130);
        if (ret != 0) {
            return -1;
        }
    }

    total = *(int32_t *)((char *)arg1 + 0x3c);
    if (total <= 0) {
        return 0;
    }

    child_ptr = (void **)((char *)arg1 + 0x14);
    count = 0;

    while (1) {
        child = *child_ptr;
        child_ptr = (void **)((char *)child_ptr + 8);

        ret = suspend_module_tree_sync(child);
        if (ret < 0) {
            break;
        }

        count++;
        if (count >= total) {
            return 0;
        }
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, "Module", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/module.c", 0x1be, "suspend_module_tree_sync", "suspend module:%s observer-%d error\n", arg1, count);
    return -1;
}
