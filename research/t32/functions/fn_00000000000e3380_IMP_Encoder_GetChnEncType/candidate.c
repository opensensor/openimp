extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetChnEncType(int32_t arg1, int32_t *arg2)
{
    int32_t *chn;
    int32_t log_opt;
    int32_t ret;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1861, "IMP_Encoder_GetChnEncType", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1867, "IMP_Encoder_GetChnEncType", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    *arg2 = *(int32_t *)((char *)chn + 8);
    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x186c, "IMP_Encoder_GetChnEncType", "%s chnNum:%d\n", "IMP_Encoder_GetChnEncType", *chn);
    return 0;
}
