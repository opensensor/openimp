extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnQpgAI(int32_t arg1, int32_t *arg2)
{
    int32_t chn;
    int32_t option;
    int32_t ret;
    int32_t mode;
    int32_t cfg0;
    int32_t cfg1;
    int32_t cfg2;
    int32_t cfg3b;
    int32_t cfg4b;
    int32_t local_30;
    int32_t local_34;
    int32_t local_38;
    uint8_t local_3c;
    uint8_t local_3d;
    void *chn_ptr;
    void *enc_ctx;
    void *enc_ctx2;

    chn = arg1;

    if (chn >= 16) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1bd1,
            "IMP_Encoder_SetChnQpgAI",
            "Invalid Channel Num:%d\n",
            chn
        );
        return (int32_t)0x80040001;
    }

    if (arg2 == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1bd6,
            "IMP_Encoder_SetChnQpgAI",
            "pstVencQpgAICfg is null\n"
        );
        return (int32_t)0x80040010;
    }

    chn_ptr = (char *)g_EncChannel + (uint32_t)chn * 0x1698u;

    if (*(int32_t *)chn_ptr < 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1bdc,
            "IMP_Encoder_SetChnQpgAI",
            "Encoder Channel%d hasn't been created\n",
            chn
        );
        return (int32_t)0x80040008;
    }

    if (*(uint8_t *)((char *)chn_ptr + 0x1644) == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1be1,
            "IMP_Encoder_SetChnQpgAI",
            "Encoder Channel%d QpgAI is not enabled, please check IMP_Encoder_SetChnQpgAIEnable\n",
            chn
        );
        return (int32_t)0x80048000;
    }

    mode = *(int32_t *)((char *)chn_ptr + 8);

    if (mode == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1be6,
            "IMP_Encoder_SetChnQpgAI",
            "unsupport to set QpgAI cfg channel:%d\n",
            chn
        );
        return (int32_t)0x80040080;
    }

    if (mode == 1) {
        local_30 = 0;
        local_34 = 0;
        local_38 = 0;
        local_3c = 0;
        local_3d = 0;

        cfg0 = *(int32_t *)((char *)arg2 + 0);
        cfg1 = *(int32_t *)((char *)arg2 + 4);
        cfg2 = *(int32_t *)((char *)arg2 + 8);
        cfg3b = *(uint8_t *)((char *)arg2 + 12);
        cfg4b = *(uint8_t *)((char *)arg2 + 13);

        local_30 = cfg0;
        local_34 = cfg1;
        local_38 = cfg2;
        local_3c = cfg3b;
        local_3d = cfg4b;

        enc_ctx = *(void **)((char *)chn_ptr + 0xdc8);

        ret = i264e_set_param(enc_ctx, 0x15, &local_30);

        if (ret != 0) {
            option = IMP_Log_Get_Option();
            imp_log_fun(
                6,
                option,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1bf6,
                "IMP_Encoder_SetChnQpgAI",
                "i264e set qpgai cfg failed, encchn:%d\n",
                chn
            );
            return (int32_t)0x80040002;
        }
    } else if (mode == 2) {
        local_30 = 0;
        local_34 = 0;
        local_38 = 0;
        local_3c = 0;
        local_3d = 0;

        cfg0 = *(int32_t *)((char *)arg2 + 0);
        cfg1 = *(int32_t *)((char *)arg2 + 4);
        cfg2 = *(int32_t *)((char *)arg2 + 8);
        cfg3b = *(uint8_t *)((char *)arg2 + 12);
        cfg4b = *(uint8_t *)((char *)arg2 + 13);

        local_30 = cfg0;
        local_34 = cfg1;
        local_38 = cfg2;
        local_3c = cfg3b;
        local_3d = cfg4b;

        enc_ctx2 = *(
}
}
