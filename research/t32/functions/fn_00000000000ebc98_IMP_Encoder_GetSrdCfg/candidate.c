extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetSrdCfg(int32_t arg1, char *arg2)
{
    char *channel;
    int32_t channel_state;
    int32_t srd_mode;
    int32_t log_option;
    int32_t get_param_result;
    unsigned char srd_cfg_bytes[2];

    if (arg1 >= 16) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2042,
            "IMP_Encoder_GetSrdCfg",
            "Invalid Channel Num:%d\n",
            arg1
        );
        return 0x80040001;
    }

    if (arg2 == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2047,
            "IMP_Encoder_GetSrdCfg",
            "pstSrdCfg is null\n"
        );
        return 0x80040010;
    }

    channel = (char *)g_EncChannel + arg1 * 0x1698;
    channel_state = *(int32_t *)channel;

    if (channel_state < 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x204d,
            "IMP_Encoder_GetSrdCfg",
            "Encoder Channel%d hasn't been created\n",
            arg1
        );
        return 0x80040008;
    }

    srd_mode = *(int32_t *)(channel + 8);

    if (srd_mode == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2052,
            "IMP_Encoder_GetSrdCfg",
            "unsupport to get SRD cfg channel:%d\n",
            arg1
        );
        return 0x80040080;
    }

    if (srd_mode == 1) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2058,
            "IMP_Encoder_GetSrdCfg",
            "unsupport to get SRD cfg channel:%d\n",
            arg1
        );
        return 0x80040080;
    }

    if (srd_mode == 2) {
        get_param_result = i265e_get_param(
            *(int32_t *)(channel + 0x5e0),
            0x11,
            (int32_t)srd_cfg_bytes
        );

        if (get_param_result != 0) {
            log_option = IMP_Log_Get_Option();
            imp_log_fun(
                6,
                log_option,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x205f,
                "IMP_Encoder_GetSrdCfg",
                "i265e get SRD cfg failed, encchn:%d\n",
                arg1
            );
            return 0x80040002;
        }

        ((void **)arg2)[0] = (char)srd_cfg_bytes[0];
        ((void **)arg2)[1] = (char)srd_cfg_bytes[1];
    }

    log_option = IMP_Log_Get_Option();
    imp_log_fun(
        3,
        log_option,
        2,
        "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x2066,
        "IMP_Encoder_GetSrdCfg",
        "%s chnNum:%d\n",
        "IMP_Encoder_GetSrdCfg",
        channel_state
    );

    return 0;
}
