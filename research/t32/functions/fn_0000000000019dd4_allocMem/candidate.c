int32_t allocMem(int32_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t* info;
    int32_t* p;
    int32_t (*alloc_fn)(int32_t, int32_t, int32_t);
    int32_t (*get_paddr_fn)(int32_t);

    if (arg1 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 203, "allocMem", "%s function param is NULL\n", "allocMem");
        return 0;
    }

    alloc_fn = (int32_t (*)(int32_t, int32_t, int32_t))(*(int32_t *)((char *)arg1 + 0x9c));
    if (alloc_fn == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 214, "allocMem", "%s mem_manager->alloc is NULL\n", "allocMem");
        return 0;
    }

    result = alloc_fn(arg2, arg4, arg5);
    if (result == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 210, "allocMem", "%s mem_manager->alloc is failed\n", "allocMem");
        return 0;
    }

    info = (int32_t *)calloc(1, 0x38);
    if (info == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 220, "allocMem", "Alloc Info struct malloc failed\n");
        return 0;
    }

    *info = 0;
    strncpy((char *)info + 4, (char *)arg3, 0x1f);
    *(int32_t *)((char *)info + 0x24) = result;
    *(int32_t *)((char *)info + 0x2c) = arg2;
    *(int32_t *)((char *)info + 0x30) = 1;

    get_paddr_fn = (int32_t (*)(int32_t))(*(int32_t *)((char *)arg1 + 0x6c));
    if (get_paddr_fn == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Alloc Manager", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/alloc_manager.c", 233, "allocMem", "%s mem_alloc->get_paddr is NULL\n", "allocMem");
        free(info);
        return 0;
    }

    *(int32_t *)((char *)info + 0x28) = get_paddr_fn(result);

    p = (int32_t *)arg1;
    while (*p != 0) {
        p = (int32_t *)*p;
    }
    *p = (int32_t)info;

    return result;
}
