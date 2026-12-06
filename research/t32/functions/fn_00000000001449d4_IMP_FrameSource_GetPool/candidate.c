extern unsigned char g_pools[];
int32_t IMP_FrameSource_GetPool(uint32_t chnNum)
{
    uint32_t *pools;
    uint32_t offset;
    uint32_t pool_val;
    uint32_t log_opt;

    if (chnNum >= 0x21) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x114a, "IMP_FrameSource_GetPool",
            "%s(%d):chnNum(%d) error\n",
            "IMP_FrameSource_GetPool", 0x114a, chnNum);
        return 0x80010001;
    }

    pools = *(uint32_t **)((char *)g_pools + 21672);
    if (pools == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x114f, "IMP_FrameSource_GetPool",
            "%s(%d):chnNum: %d not bind pool\n",
            "IMP_FrameSource_GetPool", 0x114f, chnNum);
        return 0x80010020;
    }

    offset = chnNum << 2;
    pool_val = *(uint32_t *)((char *)pools + offset);
    if (pool_val == 0xffffffff) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x114f, "IMP_FrameSource_GetPool",
            "%s(%d):chnNum: %d not bind pool\n",
            "IMP_FrameSource_GetPool", 0x114f, chnNum);
        return 0x80010020;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0x1152, "IMP_FrameSource_GetPool",
        "%s chnNum:%d\n",
        "IMP_FrameSource_GetPool", chnNum);

    pools = *(uint32_t **)((char *)g_pools + 21672);
    return *(uint32_t *)((char *)pools + offset);
}
