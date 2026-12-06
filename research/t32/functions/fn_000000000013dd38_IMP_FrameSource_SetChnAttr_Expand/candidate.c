int32_t IMP_FrameSource_SetChnAttr_Expand(int32_t chnNum, uint32_t *ldc_attr)
{
    uint32_t *src;
    uint32_t *dst;
    uint32_t *end;
    uint32_t fs_base;
    uint32_t idx;
    uint32_t tmp;
    uint32_t log_opt;

    if (ldc_attr == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x66e, "IMP_FrameSource_SetChnAttr_Expand", "%s(): ldc_attr is NULL\n", "IMP_FrameSource_SetChnAttr_Expand");
        return 0x80010010;
    }

    if (chnNum >= 12) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x673, "IMP_FrameSource_SetChnAttr_Expand", "%s(): Invalid chnNum %d\n", "IMP_FrameSource_SetChnAttr_Expand", chnNum);
        return 0x80010001;
    }

    fs_base = get_framesource();
    if (fs_base == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x67a, "IMP_FrameSource_SetChnAttr_Expand", "%s():[chn%d] FrameSource is invalid,maybe system was not inited yet.\n", "IMP_FrameSource_SetChnAttr_Expand", chnNum);
        return 0x80010008;
    }

    idx = (chnNum << 2) + (chnNum << 4) - chnNum;
    dst = (uint32_t *)(fs_base + (idx << 6) + 0x450);
    src = ldc_attr;
    end = ldc_attr + 32;

    do {
        *(uint32_t *)((char *)dst + 0) = *(uint32_t *)((char *)src + 0);
        *(uint32_t *)((char *)dst + 4) = *(uint32_t *)((char *)src + 4);
        *(uint32_t *)((char *)dst + 8) = *(uint32_t *)((char *)src + 8);
        *(uint32_t *)((char *)dst + 12) = *(uint32_t *)((char *)src + 12);
        src += 4;
        dst += 4;
    } while (src != end);

    *(uint32_t *)((char *)dst + 0) = *(uint32_t *)((char *)src + 0);
    *(uint32_t *)((char *)dst + 4) = *(uint32_t *)((char *)src + 4);
    *(uint32_t *)((char *)dst + 8) = *(uint32_t *)((char *)src + 8);

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0x680, "IMP_FrameSource_SetChnAttr_Expand", "%s chnNum:%d\n", "IMP_FrameSource_SetChnAttr_Expand", *(uint32_t *)(fs_base + (idx << 6) + 0x20));

    return 0;
}
