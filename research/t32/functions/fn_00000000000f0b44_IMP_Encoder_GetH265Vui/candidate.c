extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetH265Vui(int32_t arg1, char *arg2)
{
    int32_t channel;
    char *vui;
    void *channel_base;
    void *channel_ptr;
    int32_t channel_state;
    int32_t channel_type;
    int32_t encoder_handle;
    int32_t qpgmode;
    int32_t var_2c_1;
    int32_t var_28_1;
    int32_t var_24;
    int32_t var_20;
    int32_t var_1c;
    int32_t var_18;
    int32_t var_14;
    int32_t log_option;
    int32_t ret;

    channel = arg1;
    vui = arg2;

    if (channel >= 16) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x283a, "IMP_Encoder_GetH265Vui", "Invalid Channel Num:%d\n", channel);
        return 0x80040001;
    }

    if (vui == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x283f, "IMP_Encoder_GetH265Vui", "pstH265Vui is null\n");
        return 0x80040010;
    }

    channel_base = *(void **)((char *)g_EncChannel + 0x5120);
    channel_ptr = (char *)channel_base + channel * 0x1698;
    channel_state = *(int32_t *)channel_ptr;

    if (channel_state < 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2845, "IMP_Encoder_GetH265Vui", "Encoder Channel%d hasn't been created\n", channel);
        return 0x80040008;
    }

    channel_type = *(int32_t *)((char *)channel_ptr + 8);

    if (channel_type == 2) {
        encoder_handle = *(int32_t *)((char *)channel_ptr + 0x5e0);

        qpgmode = 0;
        var_2c_1 = 0;
        var_28_1 = 0;
        var_24 = 0;
        var_20 = 0;
        var_1c = 0;
        var_18 = 0;
        var_14 = 0;

        if (i265e_get_param(encoder_handle, 0x17, &qpgmode) != 0) {
            log_option = IMP_Log_Get_Option();
            imp_log_fun(6, log_option, 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x284f, "IMP_Encoder_GetH265Vui", "i265e get qpgmode param failed, encchn:%d\n", channel);
            return 0x80040002;
        }

        *(uint32_t *)(vui + 8) = (uint32_t)var_28_1;
        *(uint8_t *)(vui + 0) = (uint8_t)qpgmode;
        *(uint32_t *)(vui + 0xc) = var_24;
        *(uint8_t *)(vui + 1) = (uint8_t)(qpgmode >> 8);
        *(uint32_t *)(vui + 0x10) = var_20;
        *(uint8_t *)(vui + 2) = (uint8_t)(qpgmode >> 16);
        *(uint32_t *)(vui + 0x14) = var_1c;
        *(uint8_t *)(vui + 3) = (uint8_t)(qpgmode >> 24);
        *(uint8_t *)(vui + 0x18) = (uint8_t)var_18;
        *(uint16_t *)(vui + 4) = (uint16_t)var_2c_1;
        *(uint8_t *)(vui + 0x19) = (uint8_t)(var_18 >> 8);
        *(uint16_t *)(vui + 6) = (uint16_t)(var_2c_1 >> 16);
        *(uint8_t *)(vui + 0x1a) = (uint8_t)(var_18 >> 16);
        *(uint8_t *)(vui + 0x1b) = (uint8_t)(var_18 >> 24
}
}
