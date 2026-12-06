int32_t IMP_FrameSource_SetI2dAttr(int32_t chnNum, uint32_t *pI2dAttr)
{
    int32_t result;
    uint32_t *framesource;
    uint32_t flip_enable;
    uint32_t rotate_enable;
    uint32_t mirr_enable;
    uint32_t *dst;
    uint32_t i;

    if (pI2dAttr == 0) {
        result = 0x80010010;
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x620, "IMP_FrameSource_SetI2dAttr", "%s(): pI2dAttr is NULL\n", "IMP_FrameSource_SetI2dAttr");
        return result;
    }

    if (chnNum >= 0xc) {
        result = 0x80010001;
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x625, "IMP_FrameSource_SetI2dAttr", "%s(): Invalid chnNum %d\n", "IMP_FrameSource_SetI2dAttr", chnNum);
        return result;
    }

    framesource = (uint32_t *)get_framesource();
    if (framesource == 0) {
        result = 0x80010008;
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x62c, "IMP_FrameSource_SetI2dAttr",
            "%s():[chn%d] FrameSource is invalid,maybe system was not inited yet.\n",
            "IMP_FrameSource_SetI2dAttr", chnNum);
        return result;
    }

    flip_enable = pI2dAttr[1];
    rotate_enable = pI2dAttr[2];
    mirr_enable = pI2dAttr[3];

    result = flip_enable & rotate_enable;
    if (result != 0 || ((flip_enable | rotate_enable) & mirr_enable) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x633, "IMP_FrameSource_SetI2dAttr",
            "%s():one times only  support flip_enable or rotate_enable or mirr_enable ,now chn%d flip_enable:%d rotate_enable:%d mirr_enable:%d\n",
            "IMP_FrameSource_SetI2dAttr", chnNum, flip_enable, mirr_enable, rotate_enable);
        return 0x80010040;
    }

    dst = (uint32_t *)((char *)framesource + chnNum * 0x4c0 + 0x38);
    for (i = 0; i < 5; i++) {
        ((void **)dst)[i] = pI2dAttr[i];
    }

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0x638, "IMP_FrameSource_SetI2dAttr", "%s chnNum:%d\n", "IMP_FrameSource_SetI2dAttr",
        *(uint32_t *)((char *)framesource + chnNum * 0x4c0 + 0x20));

    return result;
}
