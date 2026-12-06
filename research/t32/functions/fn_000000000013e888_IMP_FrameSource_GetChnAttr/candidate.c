int32_t IMP_FrameSource_GetChnAttr(int32_t chnNum, int32_t *chnAttr)
{
    int32_t framesource;
    int32_t *src;
    int32_t *dst;
    int32_t *end;
    int32_t s2;
    int32_t s4;
    int32_t offset;
    int32_t log_opt;

    if (chnAttr == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x73e, "IMP_FrameSource_GetChnAttr",
            "%s(): chnAttr is NULL\n", "IMP_FrameSource_GetChnAttr");
        return 0x80010010;
    }

    if (chnNum >= 12) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x743, "IMP_FrameSource_GetChnAttr",
            "%s(): Invalid chnNum %d\n", "IMP_FrameSource_GetChnAttr", chnNum);
        return 0x80010001;
    }

    framesource = get_framesource();
    if (framesource == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x74a, "IMP_FrameSource_GetChnAttr",
            "%s(): FrameSource is invalid,maybe system was not inited yet.\n",
            "IMP_FrameSource_GetChnAttr");
        return 0x80010008;
    }

    s2 = chnNum << 2;
    s4 = chnNum << 4;
    offset = ((s2 + s4 - chnNum) << 6);
    src = (int32_t *)((char *)framesource + offset);

    if (*(int32_t *)((char *)src + 0x4c) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x751, "IMP_FrameSource_GetChnAttr",
            "%s(): chnAttr was not set yet\n", "IMP_FrameSource_GetChnAttr");
        return 0x80010002;
    }

    src = (int32_t *)((char *)src + 0x38);
    end = (int32_t *)((char *)framesource + offset + 0x98);
    dst = chnAttr;

    do {
        int32_t t0 = src[0];
        int32_t a3 = src[1];
        int32_t a2 = src[2];
        int32_t a0 = src[3];
        src += 4;
        ((void **)dst)[0] = t0;
        ((void **)dst)[1] = a3;
        ((void **)dst)[2] = a2;
        ((void **)dst)[3] = a0;
        dst += 4;
    } while (src != end);

    ((void **)dst)[0] = src[0];
    ((void **)dst)[1] = src[1];

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0x756, "IMP_FrameSource_GetChnAttr",
        "%s chnNum:%d\n", "IMP_FrameSource_GetChnAttr",
        *(int32_t *)((char *)framesource + offset + 0x20));

    return 0;
}
