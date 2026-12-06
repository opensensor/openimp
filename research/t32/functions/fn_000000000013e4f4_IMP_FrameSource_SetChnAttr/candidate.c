int32_t IMP_FrameSource_SetChnAttr(int32_t chnNum, int32_t* chnAttr)
{
    int32_t* framesource;
    int32_t* dst;
    int32_t* src;
    int32_t* end;
    int32_t s2;
    int32_t s4;
    int32_t offset;
    int32_t tmp0;
    int32_t tmp1;
    int32_t tmp2;
    int32_t tmp3;

    if (chnAttr == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x711, "IMP_FrameSource_SetChnAttr", "%s(): chnAttr is NULL\n", "IMP_FrameSource_SetChnAttr");
        return 0x80010010;
    }

    if (chnNum >= 12) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x716, "IMP_FrameSource_SetChnAttr", "%s(): Invalid chnNum %d\n", "IMP_FrameSource_SetChnAttr", chnNum);
        return 0x80010001;
    }

    if (chnAttr[7] != 34 && (chnAttr[5] & 7) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x720, "IMP_FrameSource_SetChnAttr", "chnNum=%d, chnAttr->picWidth=%d, should be align to 8\n", chnNum, chnAttr[5]);
        return 0x80010040;
    }

    if (chnNum == 0 && chnAttr[19] != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x725, "IMP_FrameSource_SetChnAttr", "chnNum=%d type=%d must be set to FS_PHY_CHANNEL(%d)\n", 0, chnAttr[19], 0);
        return 0x80010040;
    }

    framesource = (int32_t*)get_framesource();
    if (framesource == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x72c, "IMP_FrameSource_SetChnAttr", "%s():[chn%d] FrameSource is invalid,maybe system was not inited yet.\n", "IMP_FrameSource_SetChnAttr", chnNum);
        return 0x80010008;
    }

    s2 = chnNum << 2;
    s4 = chnNum << 4;
    offset = ((s2 + s4 - chnNum) << 6);
    dst = (int32_t*)((char*)framesource + offset + 0x38);
    src = chnAttr;
    end = (int32_t*)((char*)chnAttr + 0x60);

    do {
        tmp0 = src[0];
        tmp1 = src[1];
        tmp2 = src[2];
        tmp3 = src[3];
        src += 4;
        ((void **)dst)[0] = tmp0;
        ((void **)dst)[1] = tmp1;
        ((void **)dst)[2] = tmp2;
        ((void **)dst)[3] = tmp3;
        dst += 4;
    } while (src != end);

    ((void **)dst)[0] = src[0];
    ((void **)dst)[1] = src[1];

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x732, "IMP_FrameSource_SetChnAttr", "%s chnNum:%d\n", "IMP_FrameSource_SetChnAttr", *(int32_t*)((char*)framesource + offset + 0x20));

    return 0;
}
