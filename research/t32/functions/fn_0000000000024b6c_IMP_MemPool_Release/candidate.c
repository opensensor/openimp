extern unsigned char g_manager[];
int32_t IMP_MemPool_Release(int32_t poolId)
{
    void *pool;
    int32_t result;
    int32_t log_opt;
    int32_t node_num;
    int32_t (*deinit_fn)(void *);

    if ((uint32_t)poolId >= 0x20) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "JZ_MEMPOOL",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/mempool/Jz_mempool.c",
            0x155, "IMP_MemPool_Release", "poolId error, poolId: %d\n", poolId);
        return -1;
    }

    pool = *(void **)((char *)&g_manager + (poolId << 2));
    if (pool == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "JZ_MEMPOOL",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/mempool/Jz_mempool.c",
            0x15b, "IMP_MemPool_Release", "pool null error, poolId: %d\n", poolId);
        return -1;
    }

    result = *(int32_t *)((char *)pool + 0xc8);
    if (result != 0) {
        log_opt = IMP_Log_Get_Option();
        node_num = *(int32_t *)((char *)pool + 0xc8);
        imp_log_fun(6, log_opt, 2, "JZ_MEMPOOL",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/mempool/Jz_mempool.c",
            0x160, "IMP_MemPool_Release",
            "error, you need free continus block rmem, poolId: %d, node num: %d\n",
            poolId, node_num);
        return -1;
    }

    deinit_fn = *(void (**)(void *))((char *)pool + 0xbc);
    if (deinit_fn == 0) {
        return -1;
    }

    if (deinit_fn(*(void **)((char *)pool + 0xec)) < 0) {
        log_opt = IMP_Log_Get_Option();
        node_num = *(int32_t *)((char *)pool + 0xc8);
        imp_log_fun(6, log_opt, 2, "JZ_MEMPOOL",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/mempool/Jz_mempool.c",
            0x16b, "IMP_MemPool_Release",
            "continus block deinit error,  poolId: %d, node num: %d\n",
            poolId, node_num);
        return -1;
    }

    IMP_Free(*(void **)((char *)pool + 0x10), *(void **)((char *)pool + 4));
    release_mempool((uintptr_t)pool);
    return result;
}
