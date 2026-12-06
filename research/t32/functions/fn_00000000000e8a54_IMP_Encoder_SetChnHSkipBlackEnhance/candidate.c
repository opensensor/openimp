extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnHSkipBlackEnhance(int32_t arg1, int32_t arg2)
{
    uint32_t hskip;
    uint32_t log_opt;
    uint32_t chn_status;
    uint32_t chn_type;
    uint32_t set_ret;
    uint32_t ret;
    char *chn;
    char *chn_base;
    char *log_file;
    char *log_func;
    char *log_fmt;
    char *log_tag;

    hskip = (uint32_t)arg2 != 0 ? 1 : 0;

    if (arg1 >= 0x10) {
        log_opt = IMP_Log_Get_Option();
        log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c";
        log_func = "IMP_Encoder_SetChnHSkipBlackEnhance";
        log_fmt = "Invalid Channel Num:%d\n";
        log_tag = "Encoder";
        imp_log_fun(6, log_opt, 2, log_tag, log_file, 0x1da4, log_func, log_fmt, arg1);
        ret = 0x80040001;
        return ret;
    }

    chn_base = (char *)g_EncChannel;
    chn = chn_base + (uint32_t)arg1 * 0x1698;

    chn_status = *(uint32_t *)chn;
    if ((int32_t)chn_status < 0) {
        log_opt = IMP_Log_Get_Option();
        log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c";
        log_func = "IMP_Encoder_SetChnHSkipBlackEnhance";
        log_fmt = "Encoder Channel%d hasn't been created\n";
        log_tag = "Encoder";
        imp_log_fun(6, log_opt, 2, log_tag, log_file, 0x1daa, log_func, log_fmt, arg1);
        ret = 0x80040008;
        return ret;
    }

    chn_type = *(uint32_t *)(chn + 8);

    if (chn_type == 1) {
        set_ret = i264e_set_param(*(uint32_t *)(chn + 0xdc8), 0xa, &hskip);
        if (set_ret == 0) {
            *(uint32_t *)(chn + 0xb4) = hskip;
            log_opt = IMP_Log_Get_Option();
            log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c";
            log_func = "IMP_Encoder_SetChnHSkipBlackEnhance";
            log_fmt = "%s chnNum:%d\n";
            log_tag = "Encoder";
            imp_log_fun(3, log_opt, 2, log_tag, log_file, 0x1dbd, log_func, log_fmt, *(uint32_t *)chn);
            ret = 0;
            return ret;
        }

        log_opt = IMP_Log_Get_Option();
        log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c";
        log_func = "IMP_Encoder_SetChnHSkipBlackEnhance";
        log_fmt = "i264e set hskip black enhance param failed, encchn:%d\n";
        log_tag = "Encoder";
        imp_log_fun(6, log_opt, 2, log_tag, log_file, 0x1db1, log_func, log_fmt, arg1);
        ret = 0x80040002;
        return ret;
    }

    if (chn_type == 2) {
        set_ret = i265e_set_param(*(uint32_t *)(chn + 0x5e0), 0xa, &hskip);
        if (set_ret == 0) {
            *(uint32_t *)(chn + 0xb4) = hskip;
            log_opt = IMP_Log_Get_Option();
            log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3
}
}
}
