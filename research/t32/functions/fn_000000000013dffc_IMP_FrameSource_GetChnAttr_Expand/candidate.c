int32_t IMP_FrameSource_GetChnAttr_Expand(int32_t chnNum, uint32_t *ldc_attr)
{
    uint32_t framesource;
    uint32_t s2, s4, s1, s3;
    uint32_t *src, *dst, *end;
    uint32_t v0, v1, a0, a1, a2, a3, t0;
    uint32_t log_opt;

    if (ldc_attr == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x688, "IMP_FrameSource_GetChnAttr_Expand", "%s(): ldc_attr is NULL\n", "IMP_FrameSource_GetChnAttr_Expand");
        return 0x80010010;
    }

    if (chnNum >= 12) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x68d, "IMP_FrameSource_GetChnAttr_Expand", "%s(): Invalid chnNum %d\n", "IMP_FrameSource_GetChnAttr_Expand", chnNum);
        return 0x80010001;
    }

    s1 = chnNum;
    framesource = get_framesource();
    s3 = framesource;

    if (framesource == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x694, "IMP_FrameSource_GetChnAttr_Expand", "%s():[chn%d] FrameSource is invalid,maybe system was not inited yet.\n", "IMP_FrameSource_GetChnAttr_Expand", chnNum);
        return 0x80010008;
    }

    s2 = s1 << 2;
    s4 = s1 << 4;
    v0 = s2 + s4;
    v0 = v0 - s1;
    v0 = v0 << 6;
    v0 = v0 + 0x450;
    src = (uint32_t *)(s3 + v0);
    dst = ldc_attr;
    end = src + 32;

    do {
        t0 = src[0];
        a3 = src[1];
        a2 = src[2];
        v1 = src[3];
        ((void **)dst)[0] = t0;
        ((void **)dst)[1] = a3;
        ((void **)dst)[2] = a2;
        src += 4;
        ((void **)dst)[3] = v1;
        dst += 4;
    } while (src != end);

    a2 = src[0];
    a0 = src[1];
    v1 = src[2];
    ((void **)dst)[0] = a2;
    ((void **)dst)[1] = a0;
    ((void **)dst)[2] = v1;

    log_opt = IMP_Log_Get_Option();
    s2 = s2 + s4;
    s1 = s2 - s1;
    s1 = s1 << 6;
    s1 = s3 + s1;
    a0 = *(uint32_t *)((char *)s1 + 0x20);
    imp_log_fun(3, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x69a, "IMP_FrameSource_GetChnAttr_Expand", "%s chnNum:%d\n", "IMP_FrameSource_GetChnAttr_Expand", a0);

    return 0;
}
