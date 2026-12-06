int32_t IMP_FrameSource_GetI2dAttr(int32_t chnNum, uint32_t *pI2dAttr)
{
    uint32_t framesource;
    uint32_t offset;
    uint32_t *src;
    uint32_t val0, val1, val2, val3, val4;

    if (pI2dAttr == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x640, "IMP_FrameSource_GetI2dAttr", "%s(): pI2dAttr is NULL\n", "IMP_FrameSource_GetI2dAttr");
        return 0x80010010;
    }

    if (chnNum >= 12) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x645, "IMP_FrameSource_GetI2dAttr", "%s(): Invalid chnNum %d\n", "IMP_FrameSource_GetI2dAttr", chnNum);
        return 0x80010001;
    }

    framesource = get_framesource();
    if (framesource == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x64c, "IMP_FrameSource_GetI2dAttr", "%s():[chn%d] FrameSource is invalid,maybe system was not inited yet.\n", "IMP_FrameSource_GetI2dAttr", chnNum);
        return 0x80010008;
    }

    offset = chnNum * 0x4c0;
    src = (uint32_t *)(framesource + offset + 0x38);

    val0 = src[0];
    val1 = src[1];
    val2 = src[2];
    val3 = src[3];
    val4 = src[4];

    ((void **)pI2dAttr)[0] = val0;
    ((void **)pI2dAttr)[1] = val1;
    ((void **)pI2dAttr)[2] = val2;
    ((void **)pI2dAttr)[3] = val3;
    ((void **)pI2dAttr)[4] = val4;

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x651, "IMP_FrameSource_GetI2dAttr", "%s chnNum:%d\n", "IMP_FrameSource_GetI2dAttr", *(uint32_t *)(framesource + offset + 0x20));

    return 0;
}
