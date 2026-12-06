extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetSuperFrameCfg(int32_t arg1, int32_t *arg2)
{
    int32_t channel_num;
    int32_t *chn;
    int32_t log_option;
    int32_t max_value;
    int32_t arg2_0;
    int32_t arg2_4;
    int32_t arg2_8;
    int32_t arg2_12;
    int32_t arg2_16;
    uint32_t arg2_20;
    int32_t enc_type;
    int32_t set_ret;
    int32_t ret;
    int32_t var_28;
    int32_t var_24;
    int32_t var_20;
    int32_t var_1c;
    int32_t var_18;
    uint32_t var_14;
    char *base;
    char *base2;

    channel_num = arg1;

    if (channel_num >= 16) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1ee3,
            "IMP_Encoder_SetSuperFrameCfg",
            "Invalid Channel Num:%d\n",
            channel_num
        );
        ret = 0x80040001;
        goto epilogue;
    }

    if (arg2 == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1ee8,
            "IMP_Encoder_SetSuperFrameCfg",
            "pstSuperFrmParam is null\n"
        );
        ret = 0x80040010;
        goto epilogue;
    }

    base = (char *)g_EncChannel;
    base2 = base + 20768;
    chn = (int32_t *)(base2 + (channel_num * 0x1698));

    if (chn == 0) {
        goto log_success;
    }

    arg2_4 = *(int32_t *)((char *)arg2 + 4);
    max_value = (*(int32_t *)((char *)chn + 12) + 0x1fffdf80) << 3;

    arg2_0 = *(int32_t *)((char *)arg2 + 0);
    arg2_8 = *(int32_t *)((char *)arg2 + 8);
    arg2_12 = *(int32_t *)((char *)arg2 + 12);
    arg2_16 = *(int32_t *)((char *)arg2 + 16);
    arg2_20 = (uint32_t)*(uint8_t *)((char *)arg2 + 20);
    enc_type = *(int32_t *)((char *)chn + 8);

    if ((uint32_t)arg2_4 < (uint32_t)max_value) {
        max_value = arg2_4;
    }

    var_28 = arg2_0;
    var_24 = max_value;
    var_20 = arg2_8;
    var_1c = arg2_12;
    var_18 = arg2_16;
    var_14 = arg2_20;

    if (enc_type == 1) {
        set_ret = i264e_set_param(
            *(void **)((char *)chn + 0xdc8),
            0xd,
            &var_28,
            arg2_16
        );

        if (set_ret == 0) {
            goto log_success;
        }

        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1eff,
            "IMP_Encoder_SetSuperFrameCfg",
            "i264e set super frame param failed, encchn:%d\n",
            channel_num
}
}
