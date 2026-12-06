int32_t resume_module_tree_sync(void *arg1)
{
    int32_t (*resume_cb)(void *);
    int32_t count;
    int32_t i;
    int32_t *child_ptr;
    int32_t child_id;
    int32_t ret;
    int32_t log_opt;

    resume_cb = *(void (**)(void *))((char *)arg1 + 0x5c);
    if (resume_cb != 0) {
        ret = resume_cb((char *)arg1 + 0x130);
        if (ret != 0) {
            return -1;
        }
    }

    count = *(int32_t *)((char *)arg1 + 0x3c);
    if (count <= 0) {
        return 0;
    }

    child_ptr = (int32_t *)((char *)arg1 + 0x14);
    i = 0;

    while (1) {
        child_id = *child_ptr;
        child_ptr += 2;

        ret = resume_module_tree_sync((void *)(uintptr_t)child_id);
        if (ret < 0) {
            break;
        }

        i++;
        if (i >= count) {
            return 0;
        }
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, "Module", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/module.c", 0x1d3, "resume_module_tree_sync", "resume module:%s observer-%d error\n", arg1, i, 0);

    return -1;
}
