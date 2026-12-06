int32_t IMP_PoolFree(int32_t poolId, void *alloc, void *ptr)
{
    void *mempool;
    int32_t (*free_func)(void *, void *);
    int32_t ref_count;

    if (alloc == NULL || ptr == NULL) {
        return imp_log_fun(6, IMP_Log_Get_Option(), 2, "JZ_MEMPOOL",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/mempool/Jz_mempool.c",
            0x1c1, "IMP_PoolFree", "IMPAlloc *alloc == NULL or ptr == NULL\n");
    }

    mempool = (void *)get_Jz_mempool(poolId);
    if (mempool == NULL) {
        return imp_log_fun(6, IMP_Log_Get_Option(), 2, "JZ_MEMPOOL",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/mempool/Jz_mempool.c",
            0x1c7, "IMP_PoolFree", "get Jz mempool error\n");
    }

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "JZ_MEMPOOL",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/mempool/Jz_mempool.c",
        0x1cc, "IMP_PoolFree", "poolId: %d================> %s, %d, owner: %s, size: %d\n",
        poolId, (char *)alloc + 0x60, *(int32_t *)((char *)alloc + 0x88));

    free_func = *(void (**)(void *, void *))((char *)mempool + 0xd4);
    if (free_func != NULL) {
        free_func((char *)mempool + 0x1c, ptr);
        
        ref_count = *(int32_t *)((char *)alloc + 0x8c) - 1;
        *(int32_t *)((char *)alloc + 0x8c) = ref_count;
        
        if (ref_count == 0) {
            *(int32_t *)((char *)alloc + 0x80) = 0;
            *(int32_t *)((char *)alloc + 0x84) = 0;
        }
        
        *(int32_t *)((char *)mempool + 0xc8) -= 1;
    }

    return IMP_PoolAlloc_Dump(poolId);
}
