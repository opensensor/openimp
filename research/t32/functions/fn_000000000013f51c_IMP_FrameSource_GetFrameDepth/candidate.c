int32_t IMP_FrameSource_GetFrameDepth(int32_t chnNum, int32_t *pDepth)
{
    uint32_t *framesource;
    uint32_t *chn;
    int32_t depth;
    int32_t log_opt;

    if (chnNum >= 12) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            2059, "IMP_FrameSource_GetFrameDepth",
            "%s(): Invalid chnNum %d\n",
            "IMP_FrameSource_GetFrameDepth", chnNum, 0x209aa0);
        return 0x80010001;
    }

    framesource = (uint32_t *)get_framesource();
    chn = framesource + chnNum * 0x130;
    depth = *(uint32_t *)((char *)chn + 0x248);
    *pDepth = depth;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        2067, "IMP_FrameSource_GetFrameDepth",
        "%s chnNum:%d\n",
        "IMP_FrameSource_GetFrameDepth", *(uint32_t *)((char *)chn + 0x20), 0x209aa0);

    return 0;
}
