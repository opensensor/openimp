extern void *g_pools;
int32_t IMP_FrameSource_SetPool(int32_t chnNum, int32_t poolID)
{
    int32_t *pools;
    int32_t *p;
    int32_t opt;

    if ((uint32_t)chnNum >= 0x21) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x112d, "IMP_FrameSource_SetPool",
            "%s(%d):chnNum(%d) error\n", "IMP_FrameSource_SetPool", 0x112d, chnNum);
        return 0x80010001;
    }

    if (IMP_MemPool_GetById(poolID) == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x1131, "IMP_FrameSource_SetPool",
            "%s(%d):POOL is not init\n", "IMP_FrameSource_SetPool", 0x1131);
        return 0x80010040;
    }

    pools = (int32_t *)g_pools;
    if (pools == 0) {
        pools = (int32_t *)malloc(0x80);
        g_pools = pools;
        if (pools == 0) {
            opt = IMP_Log_Get_Option();
            imp_log_fun(6, opt, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x1137, "IMP_FrameSource_SetPool",
                "%s(%d):malloc pool error\n", "IMP_FrameSource_SetPool", 0x1137);
            return 0x80010100;
        }
        memset(pools, 0xff, 0x80);
    }

    p = pools + chnNum;
    if (*p >= 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x113e, "IMP_FrameSource_SetPool",
            "%s(%d):pools already set\n", "IMP_FrameSource_SetPool", 0x113e);
        return 0x80010020;
    }

    *p = poolID;
    opt = IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0x1142, "IMP_FrameSource_SetPool",
        "%s chnNum:%d, poolID:%d\n", "IMP_FrameSource_SetPool", chnNum, poolID);
    return 0;
}
