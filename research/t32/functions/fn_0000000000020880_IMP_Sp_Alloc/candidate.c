extern unsigned char data_2028e4[];
extern unsigned char data_2054a0[];
extern unsigned char g_alloc[];
int32_t IMP_Sp_Alloc(void *alloc, int32_t size)
{
    uint32_t *g_alloc;
    uint32_t init_ret;
    uint32_t alloc_ret;
    uint32_t info_ret;
    uint32_t log_opt;
    uint32_t *mutex;
    uint32_t (*alloc_fn)(void *, int32_t);

    if (alloc == NULL || size == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP Alloc APIs",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
            0x3d0, "IMP_Sp_Alloc", "IMPAlloc *alloc == NULL or ptr == NULL\n");
        return -1;
    }

    g_alloc = (uint32_t *)((char *)data_2054a0 + 21608);

    if (*(uint32_t *)((char *)g_alloc + 56) != 1) {
        init_ret = IMP_init_part_1();
        if (init_ret != 0) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "IMP Alloc APIs",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
                0x3d5, "IMP_Sp_Alloc", "imp init failed\n");
            return -1;
        }
    }

    mutex = (uint32_t *)data_2028e4;
    pthread_mutex_lock(mutex);

    alloc_fn = (uint32_t (*)(void *, int32_t))(*(uint32_t *)((char *)g_alloc + 176));

    if (alloc_fn == NULL) {
        goto cleanup;
    }

    alloc_ret = alloc_fn(g_alloc, size);

    if (alloc_ret == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP Alloc APIs",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
            0x3dd, "IMP_Sp_Alloc", "g_alloc.alloc_mem failed\n");
        goto unlock_err;
    }

    info_ret = IMP_Get_Info((uintptr_t)alloc, alloc_ret);

    if (info_ret != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP Alloc APIs",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
            0x3e2, "IMP_Sp_Alloc", "[%s]line:%d:IMP_Get_info failed\n", "IMP_Sp_Alloc", 0x3e2);
        goto unlock_err;
    }

cleanup:
    IMP_Alloc_Dump_To_File();
    pthread_mutex_unlock(mutex);
    return 0;

unlock_err:
    pthread_mutex_unlock(mutex);
    return -1;
}
