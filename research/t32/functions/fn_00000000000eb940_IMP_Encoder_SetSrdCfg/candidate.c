extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetSrdCfg(int32_t arg1, char *arg2)
{
    int32_t channel;
    int32_t option;
    int32_t status;
    int32_t mode;
    int32_t encchn;
    int32_t srd0;
    int32_t srd1;
    int32_t *channel_entry;
    int32_t *enc_channel;
    int32_t srd_cfg[2];

    channel = arg1;

    if (channel >= 16) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2013,
            "IMP_Encoder_SetSrdCfg",
            "Invalid Channel Num:%d\n",
            channel
        );
        return 0x80040001;
    }

    if (arg2 == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2018,
            "IMP_Encoder_SetSrdCfg",
            "pstSrdCfg is null\n"
        );
        return 0x80040010;
    }

    enc_channel = (int32_t *)g_EncChannel;
    channel_entry = enc_channel + (channel * 0x1698);

    if (*channel_entry < 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x201e,
            "IMP_Encoder_SetSrdCfg",
            "Encoder Channel%d hasn't been created\n",
            channel
        );
        return 0x80040008;
    }

    mode = *(int32_t *)((char *)channel_entry + 8);

    if (mode == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2023,
            "IMP_Encoder_SetSrdCfg",
            "unsupport to set SRD cfg channel:%d\n",
            channel
        );
        return 0x80040080;
    }

    if (mode == 1) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2029,
            "IMP_Encoder_SetSrdCfg",
            "unsupport to get SRD cfg channel:%d\n",
            channel
        );
        return 0x80040080;
    }

    if (mode == 2) {
        srd0 = *(uint8_t *)arg2;
        srd1 = *(uint8_t *)((char *)arg2 + 1);
        encchn = *(int32_t *)((char *)channel_entry + 0x5e0);

        ((void **)srd_cfg)[0] = srd0;
        ((void **)srd_cfg)[1] = srd1;

        status = i265e_set_param(encchn, 0x11, (int32_t)srd_cfg);

        if (status != 0) {
            option = IMP_Log_Get_Option();
            imp_log_fun(
                6,
                option,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x2034,
                "IMP_Encoder_SetSrdCfg",
                "i265e set SRD cfg failed, encchn:%d\n",
                channel
            );
            return 0x80040002;
        }
    }

    option = IMP_Log_Get_Option();
    imp_log_fun(
        3,
        option,
        2,
        "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x2038,
        "IMP_Encoder_SetSrdCfg",
        "%s chnNum:%d\n",
        "IMP_Encoder_SetSrdCfg",
        *channel_entry
    );

    return 0;
}
