extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnRcTrigLevel(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t chn = arg1;
    int32_t *chn_ptr;
    int32_t log_opt;
    int32_t ret;
    int32_t var_18;
    int32_t var_14;

    if (chn >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1876, "IMP_Encoder_SetChnRcTrigLevel", "Invalid Channel Num:%d\n", chn);
        return 0x80040001;
    }

    chn_ptr = (int32_t *)((char *)g_EncChannel + chn * 0x1698);

    if (*chn_ptr < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x187c, "IMP_Encoder_SetChnRcTrigLevel", "Encoder Channel%d hasn't been created\n", chn);
        return 0x80040008;
    }

    if (*(chn_ptr + 2) == 1) {
        var_18 = arg2;
        var_14 = arg3;
        if (i264e_set_param(*(int32_t *)((char *)chn_ptr + 0xdc8), 4, &var_18, arg3) != 0) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1886, "IMP_Encoder_SetChnRcTrigLevel", "i264e set rc trigger param failed, encchn:%d\n", chn);
            return 0x80040002;
        }
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x188d, "IMP_Encoder_SetChnRcTrigLevel", "%s chnNum:%d\n", "IMP_Encoder_SetChnRcTrigLevel", *chn_ptr);
    return 0;
}
