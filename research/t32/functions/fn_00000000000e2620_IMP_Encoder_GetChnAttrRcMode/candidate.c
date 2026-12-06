int32_t IMP_Encoder_GetChnAttrRcMode(int32_t arg1, int32_t *arg2)
{
    int32_t result;
    void *encoder;
    void *mutex_base;
    void *channel;
    void *mutex;
    int32_t channel_state;
    int32_t rc_mode;
    int32_t enc_type;
    int32_t param_b0;
    int32_t param_ac;
    int32_t param_a8;
    int32_t param_a4;
    int32_t param_a0;
    int32_t param_9c;
    int32_t param_98;
    int32_t param_94;
    int32_t param_90;
    int32_t param_8c;
    int32_t param_88;
    int32_t param_84;
    int32_t param_80;
    int32_t param_7c;
    int32_t param_78;
    int32_t param_6c;
    int32_t param_68;
    int32_t param_64;
    int32_t param_60;
    int32_t param_5c;
    int32_t param_58;
    int32_t param_54;
    int32_t param_50;
    int32_t param_4c;
    int32_t param_48;
    int32_t param_44;
    int32_t param_40;
    int32_t param_3c;
    int32_t param_38;
    int32_t param_34;
    int32_t param_30;
    int32_t param_2c;
    int32_t param_28;
    int32_t param_24;
    int32_t log_option;

    if (arg1 >= 16) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1759, "IMP_Encoder_GetChnAttrRcMode", "Invalid Channel Num:%d\n", arg1);
        result = 0x80040001;
        goto return_result;
    }

    encoder = (void *)encoder;
    mutex_base = *(void **)((char *)encoder + 0x511c);
    if (mutex_base == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1760, "IMP_Encoder_GetChnAttrRcMode", "Invalid Encoder\n");
        result = 0x80040008;
        goto return_result;
    }

    channel = *(void **)((char *)encoder + 0x5120);
    channel = (char *)channel + (arg1 * 0x1698);
    mutex = (char *)mutex_base + (arg1 * 0x18) + 0x14c;
    pthread_mutex_lock(mutex);

    channel_state = *(int32_t *)channel;
    if (channel_state < 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1768, "IMP_Encoder_GetChnAttrRcMode", "Encoder Channel%d hasn't been created\n", arg1);
        result = 0x80040008;
        goto unlock_and_return;
    }

    rc_mode = *(int32_t *)((char *)channel + 8);

    if (rc_mode == 1) {
        if (i264e_get_param(*(int32_t *)((char *)channel + 0xdc8), 3, &param_b0) != 0) {
            log_option = IMP_Log_Get_Option();
            imp_log_fun(6, log_option, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1772, "IMP_Encoder_GetChnAttrRcMode", "i264e get rc param failed, encchn:%d\n", arg1);
            result = 0x80040002;
            goto unlock_and_return;
        }

        *(int32_t *)((char *)arg2 + 0) = param_ac;
        enc_type = *(int32_t *)((char *)channel + 0x44);

        if (enc_type == 0) {
            *(int32_t *)((char *)arg2 + 4) = param_a8;
            *(int32_t *)((char *)arg2 + 8) = param_a4;
            *(int32_t *)((char *)arg2 + 12) = param_a0;
            *(uint8_t *)((char *)arg2 + 16) = (uint8_t)param_94;
            result = 0;
            goto log_success_unlock_return;
        }

        if (enc_type == rc_mode) {
            *(uint8_t *)((char *)arg2 + 4) = (uint8_t)param_9c;
            *(uint8_t *)((char *)arg2 + 5) = (uint8_t)param_98;
            *(uint8_t *)((char *)arg2 + 6) = (uint8_t)param_94;
            *(uint8_t *)((char *)arg2 + 7) = (uint8_t)param_90;
            *(uint8_t *)((char *)arg2 + 8) = (uint8_t)param_8c;
            *(uint8_t *)((char *)arg2 + 9) = (uint8_t)param_88;
            *(int32_t *)((char *)arg2 + 12) = param_84;
            *(uint8_t *)((char *)arg2 + 16) = (uint8_t)param_80;
            *(uint16_t *)((char *)arg2 + 18) = (uint16_t)param_7c;
            *(uint16_t *)((char *)arg2 + 20) = (uint16_t)param_78;
            *(int32_t *)((char *)arg2 + 24) = param_6c;
            *(uint8_t *)((char *)arg2 + 28) = (uint8_t)param_60;
            *(int32_t *)((char *)arg2 + 32) = param_64;
            *(int32_t *)((char *)arg2 + 36) = param_5c;
            *(int32_t *)((char *)arg2 + 40) = param_58;
            *(int32_t *)((char *)arg2 + 44) = param_54;
            *(int32_t *)((char *)arg2 + 48) = param_50;
            result = 0;
            goto log_success_unlock_return;
        }

        if (enc_type == 2) {
            *(uint8_t *)((char *)arg2 + 4) = (uint8_t)param_9c;
            *(uint8_t *)((char *)arg2 + 5) = (uint8_t)param_98;
            *(uint8_t *)((char *)arg2 + 6) = (uint8_t)param_94;
            *(uint8_t *)((char *)arg2 + 7) = (uint8_t)param_90;
            *(uint8_t *)((char *)arg2 + 8) = (uint8_t)param_8c;
            *(uint8_t *)((char *)arg2 + 9) = (uint8_t)param_88;
            *(int32_t *)((char *)arg2 + 12) = param_84;
            *(uint8_t *)((char *)arg2 + 16) = (uint8_t)param_80;
            *(int32_t *)((char *)arg2 + 20) = param_68;
            *(int32_t *)((char *)arg2 + 24) = param_6c;
            *(int32_t *)((char *)arg2 + 28) = param_64;
            *(int32_t *)((char *)arg2 + 32) = param_5c;
            *(int32_t *)((char *)arg2 + 36) = param_58;
            *(int32_t *)((char *)arg2 + 40) = param_54;
            *(int32_t *)((char *)arg2 + 44) = param_50;
            result = 0;
            goto log_success_unlock_return;
        }

        if (enc_type == 3) {
            *(uint8_t *)((char *)arg2 + 4) = (uint8_t)param_9c;
            *(uint8_t *)((char *)arg2 + 5) = (uint8_t)param_98;
            *(uint8_t *)((char *)arg2 + 6) = (uint8_t)param_94;
            *(uint8_t *)((char *)arg2 + 7) = (uint8_t)param_90;
            *(uint8_t *)((char *)arg2 + 8) = (uint8_t)param_8c;
            *(uint8_t *)((char *)arg2 + 9) = (uint8_t)param_88;
            *(int32_t *)((char *)arg2 + 12) = param_84;
            *(uint8_t *)((char *)arg2 + 16) = (uint8_t)param_80;
            *(int32_t *)((char *)arg2 + 20) = param_68;
            *(int32_t *)((char *)arg2 + 24) = param_6c;
            *(int32_t *)((char *)arg2 + 28) = param_64;
            *(int32_t *)((char *)arg2 + 32) = param_5c;
            *(int32_t *)((char *)arg2 + 36) = param_58;
            *(uint8_t *)((char *)arg2 + 40) = (uint8_t)param_4c;
            *(uint8_t *)((char *)arg2 + 41) = (uint8_t)param_48;
            *(uint8_t *)((char *)arg2 + 42) =
}
}
}
