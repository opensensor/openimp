int32_t dumpMemStatus(void** arg1)
{
    void** i;
    void (*func_ptr)(void);

    if (arg1 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 0x154, "dumpMemStatus", "%s function param is NULL\n", "dumpMemStatus");
        return -1;
    }

    func_ptr = (void (*)(void))(*(void **)((char *)arg1 + 0xa4));
    if (func_ptr != 0) {
        ((void (*)(void *))(*(void **)((char *)arg1 + 0xa4)))(arg1);
    }

    i = arg1;
    do {
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 0x59, "alloc_dump_info", "\ninfo->n_info = %p\n", *(void **)((char *)i + 0x0));
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 0x5a, "alloc_dump_info", "info->owner = %s\n", (char *)i + 4);
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 0x5b, "alloc_dump_info", "info->vaddr = 0x%08x\n", *(uint32_t *)((char *)i + 0x24));
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 0x5c, "alloc_dump_info", "info->paddr = 0x%08x\n", *(uint32_t *)((char *)i + 0x28));
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 0x5d, "alloc_dump_info", "info->length = %d\n", *(uint32_t *)((char *)i + 0x2c));
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 0x5e, "alloc_dump_info", "info->ref_cnt = %d\n", *(uint32_t *)((char *)i + 0x30));
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 0x5f, "alloc_dump_info", "info->mem_attr = %d\n", *(uint32_t *)((char *)i + 0x34));
        i = *(void **)((char *)i + 0x0);
    } while (i != 0);

    return 0;
}
