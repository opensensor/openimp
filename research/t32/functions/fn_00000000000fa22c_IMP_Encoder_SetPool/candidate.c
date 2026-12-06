extern void *g_pools;
int IMP_Encoder_SetPool(int chnNum, int poolId)
{
    int ret;
    void *pool_ptr;
    void *pools;
    int *pool_entry;

    if (chnNum >= 33) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "MemPool",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_mempool.c",
            29, "IMP_Encoder_SetPool", "%s(%d):chnNum(%d) error\n",
            "IMP_Encoder_SetPool", 29, chnNum);
        return -1;
    }

    if (IMP_MemPool_GetById(poolId) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "MemPool",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_mempool.c",
            34, "IMP_Encoder_SetPool", "%s(%d):POOL is not init\n",
            "IMP_Encoder_SetPool", 34);
        return -1;
    }

    pools = g_pools;
    if (pools == 0) {
        pool_ptr = malloc(128);
        g_pools = pool_ptr;
        if (pool_ptr == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "MemPool",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_mempool.c",
                41, "IMP_Encoder_SetPool", "%s(%d):malloc pool error\n",
                "IMP_Encoder_SetPool", 41);
            return -1;
        }
        pools = memset(pool_ptr, 0xff, 128);
    }

    pool_entry = (int *)((char *)pools + (chnNum << 2));
    if (*pool_entry < 0) {
        *pool_entry = poolId;
        return 0;
    }

    imp_log_fun(6, IMP_Log_Get_Option(), 2, "MemPool",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_mempool.c",
        48, "IMP_Encoder_SetPool", "%s(%d):pools already set\n",
        "IMP_Encoder_SetPool", 48);
    return -1;
}
