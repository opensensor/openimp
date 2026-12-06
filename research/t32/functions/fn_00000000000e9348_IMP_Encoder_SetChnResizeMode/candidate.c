extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnResizeMode(int32_t arg1, int32_t arg2)
{
    int32_t *chn;
    int32_t log_opt;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 7710, "IMP_Encoder_SetChnResizeMode", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 7716, "IMP_Encoder_SetChnResizeMode", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    if (arg2 != 0) {
        *(uint32_t *)((char *)chn + 0x254) = 1;
    } else {
        *(uint32_t *)((char *)chn + 0x254) = 0;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 7726, "IMP_Encoder_SetChnResizeMode", "%s chnNum:%d\n", "IMP_Encoder_SetChnResizeMode", *chn, 0x209aa0);

    return 0;
}
