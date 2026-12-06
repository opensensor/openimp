extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetH264TransCfg(int32_t arg1, int32_t* arg2)
{
    int32_t* chn;
    int32_t trans_cfg;
    int32_t ret;

    if (arg1 >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1f45, "IMP_Encoder_SetH264TransCfg", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1f4a, "IMP_Encoder_SetH264TransCfg", "pstH264TransCfg is null\n");
        return 0x80040010;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (chn != 0 && *(uint32_t *)((char *)chn + 8) == 1) {
        trans_cfg = *arg2;
        if (i264e_set_param(*(uint32_t *)((char *)chn + 0xdc8), 0xe, &trans_cfg) != 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1f55, "IMP_Encoder_SetH264TransCfg", "i264e set transform param failed, encchn:%d\n", arg1);
            return 0x80040002;
        }
    }

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x1f59, "IMP_Encoder_SetH264TransCfg", "%s chnNum:%d\n", "IMP_Encoder_SetH264TransCfg", *chn);

    return 0;
}
