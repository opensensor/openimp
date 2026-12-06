int32_t IMP_Encoder_SetChnBitRate(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t result;
    int32_t option;
    int32_t codec_type;
    int32_t target_bitrate;
    int32_t max_bitrate;
    int32_t channel_state;
    void *encoder_base;
    void *encoder_context;
    void *channel_base;
    void *channel_ptr;
    void *channel_lock;
    void *chn_lock;

    if (arg1 >= 16) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x18ec, "IMP_Encoder_SetChnBitRate",
            "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 <= 0 || arg3 <= 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x18f2, "IMP_Encoder_SetChnBitRate",
            "Invalid input bitrate %d %d\n", arg2, arg3);
        return 0x80040002;
    }

    encoder_base = *(void **)((char *)gEncoder + 0x511c);
    if (encoder_base == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x18f9, "IMP_Encoder_SetChnBitRate",
            "Invalid Encoder\n");
        return 0x80040008;
    }

    encoder_context = *(void **)((char *)gEncoder + 0x5120);
    channel_ptr = (char *)encoder_context + (arg1 * 0x1698);
    channel_lock = (char *)encoder_base + (arg1 * 0x18) + 0x14c;

    pthread_mutex_lock(channel_lock);

    channel_state = *(int32_t *)channel_ptr;
    if (channel_state < 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1901, "IMP_Encoder_SetChnBitRate",
            "Encoder Channel%d hasn't been created\n", arg1);
        pthread_mutex_unlock(channel_lock);
        return 0x80040008;
    }

    codec_type = *(int32_t *)((char *)channel_ptr + 0x44);
    if (codec_type == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1908, "IMP_Encoder_SetChnBitRate",
            "unsupport to set bitrate channel:%d\n", arg1);
        result = 0x80040080;
        goto cleanup;
    }

    target_bitrate = *(int32_t *)((char *)channel_ptr + 0x8);
    if (target_bitrate == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1908, "IMP_Encoder_SetChnBitRate",
            "unsupport to set bitrate channel:%d\n", arg1);
        result = 0x80040080;
        goto cleanup;
    }

    if (target_bitrate == 1) {
        int32_t i264e_handle;
        int32_t set_target;
        int32_t set_max;

        i264e_handle = *(int32_t *)((char *)channel_ptr + 0xdc8);
        set_target = arg2;
        set_max = arg3;

        if (i264e_set_param(i264e_handle, 0x11, &set_target) == 0) {
            chn_lock = (char *)channel_ptr + 0x60;
            pthread_mutex_lock(chn_lock);

            channel_state = *(int32_t *)((char *)channel_ptr + 0x44);
            if (channel_state == target_bitrate) {
                *(int32_t *)((char *)channel_ptr + 0x50) = arg2;
            } else if (channel_state == 2 || channel_state == 3 ||
                       channel_state == 4 || channel_state == 5) {
                *(int32_t *)((char *)channel_ptr + 0x50) = arg3;
            }

            pthread_mutex_unlock(chn_lock);

            option = IMP_Log_Get_Option();
            imp_log_fun(3, option, 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1945, "IMP_Encoder_SetChnBitRate",
                "%s chnNum:%d, TargetBitrete:%d, MaxBitrate:%d\n",
                "IMP_Encoder_SetChnBitRate", arg1, arg2, arg3);
            result = 0;
            goto cleanup;
        }

        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1916, "IMP_Encoder_SetChnBitRate",
            "i264e set bitrate failed, encchn:%d\n", arg1);
        result = 0x80040002;
        goto cleanup;
    }

    if (target_bitrate == 2) {
        int32_t i265e_handle;
        int32_t set_target;
        int32_t set_max;

        i265e_handle = *(int32_t *)((char *)channel_ptr + 0x5e0);
        set_target = arg2;
        set_max = arg3;

        if (i265e_set_param(i265e_handle, 0x12, &set_target) == 0) {
            chn_lock = (char *)channel_ptr + 0x60;
            pthread_mutex_lock(chn_lock);

            channel_state = *(int32_t *)((char *)channel_ptr + 0x44);
            if (channel_state == 1) {
                *(int32_t *)((char *)channel_ptr + 0x50) = arg2;
            } else if (channel_state == 2 || channel_state == 3 ||
                       channel_state == 4 || channel_state == 5) {
                *(int32_t *)((char *)channel_ptr + 0x50) = arg3;
            }

            pthread_mutex_unlock(chn_lock);

            option = IMP_Log_Get_Option();
            imp_log_fun(3, option, 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1945, "IMP_Encoder_SetChnBitRate",
                "%s chnNum:%d, TargetBitrete:%d, MaxBitrate:%d\n",
                "IMP_Encoder_SetChnBitRate", arg1, arg2, arg3);
            result = 0;
            goto cleanup;
        }

        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
}
}
