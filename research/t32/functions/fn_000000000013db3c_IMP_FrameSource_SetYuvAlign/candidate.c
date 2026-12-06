int32_t IMP_FrameSource_SetYuvAlign(int32_t chnNum, uint32_t *align)
{
    uint32_t *framesource;
    uint32_t *dst;
    uint32_t val0, val1, val2;
    uint32_t opt;

    if (chnNum >= 12) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x659, "IMP_FrameSource_SetYuvAlign",
            "%s(): Invalid chnNum %d\n", "IMP_FrameSource_SetYuvAlign", chnNum);
        return 0x80010001;
    }

    framesource = (uint32_t *)get_framesource();
    if (framesource == 0 || align == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x65f, "IMP_FrameSource_SetYuvAlign",
            "%s():[chn%d] FrameSource or param is invalid,maybe system was not inited yet.\n",
            "IMP_FrameSource_SetYuvAlign", chnNum);
        return 0x80010008;
    }

    dst = (uint32_t *)((char *)framesource + chnNum * 0x4c0 + 0x408);

    val0 = align[0];
    val1 = align[1];
    val2 = align[2];

    ((void **)dst)[0] = val0;
    ((void **)dst)[1] = val1;
    ((void **)dst)[2] = val2;

    opt = IMP_Log_Get_Option();
    imp_log_fun(4, opt, 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0x666, "IMP_FrameSource_SetYuvAlign",
        "[%s][%d]chn%d,en:%d,align(%d,%d)\n",
        "IMP_FrameSource_SetYuvAlign", 0x666, chnNum, align[0], align[1], align[2]);

    return 0;
}
