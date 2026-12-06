extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnQpgAIEnable(int32_t chnNum, int32_t enable)
{
    int32_t *g_EncChannel = *(int32_t **)(0x225120);
    int32_t *chn = g_EncChannel + chnNum * 0x1698 / 4;
    int32_t chnState = chn[0];
    int32_t logOpt;
    int32_t ret;

    if (chnNum >= 16) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1bbb, "IMP_Encoder_SetChnQpgAIEnable",
            "Invalid Channel Num:%d\n", chnNum);
        return 0x80040001;
    }

    if (chnState >= 0) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1bc1, "IMP_Encoder_SetChnQpgAIEnable",
            "Call SetChnQpgAIEnable before encoder Channel%d created\n", chnNum);
        return 0x80040004;
    }

    *(uint8_t *)((char *)chn + 0x1644) = (enable > 0) ? 1 : 0;

    logOpt = IMP_Log_Get_Option();
    imp_log_fun(3, logOpt, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x1bc7, "IMP_Encoder_SetChnQpgAIEnable",
        "%s chnNum:%d\n", "IMP_Encoder_SetChnQpgAIEnable", chnState);

    return 0;
}
