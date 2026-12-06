int32_t IMP_Encoder_GetChnFrmRate(int32_t arg1, int32_t *arg2)
{
    int32_t result;
    int32_t channel;
    int32_t log_option;
    int32_t encoder_state;
    int32_t channel_state;
    int32_t encoder_type;
    int32_t fps_low;
    int32_t fps_high;
    void *encoder_context;
    void *channel_base;
    void *channel_ptr;
    void *mutex_ptr;
    char *channel_bytes;
    char *mutex_bytes;

    channel = arg1;

    if (channel >= 16) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x18b4,
            "IMP_Encoder_GetChnFrmRate",
            "Invalid Channel Num:%d\n",
            channel
        );
        result = 0x80040001;
        goto cleanup_return;
    }

    encoder_context = gEncoder;
    encoder_state = *(int32_t *)((char *)encoder_context + 20764);

    if (encoder_state == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x18bb,
            "IMP_Encoder_GetChnFrmRate",
            "Invalid Encoder\n"
        );
        result = 0x80040008;
        goto cleanup_return;
    }

    channel_base = *(void **)((char *)encoder_context + 20768);
    channel_ptr = (char *)channel_base + (channel * 0x1698);
    mutex_ptr = (char *)encoder_state + (channel * 0x18) + 0x14c;

    pthread_mutex_lock((pthread_mutex_init *)mutex_ptr);

    channel_state = *(int32_t *)channel_ptr;

    if (channel_state < 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x18c3,
            "IMP_Encoder_GetChnFrmRate",
            "Encoder Channel%d hasn't been created\n",
            channel
        );
        result = 0x80040008;
        goto cleanup_unlock;
    }

    encoder_type = *(int32_t *)((char *)channel_ptr + 8);

    if (encoder_type == 1) {
        if (i264e_get_param(*(int32_t *)((char *)channel_ptr + 0xdc8), 5, &fps_low) != 0) {
            log_option = IMP_Log_Get_Option();
            imp_log_fun(
                6,
                log_option,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x18cd,
                "IMP_Encoder_GetChnFrmRate",
                "i264e get fps param failed, encchn:%d\n",
                channel
            );
            result = 0x80040002;
            goto cleanup_unlock;
        }

        fps_high = *(int32_t *)((char *)&fps_low + 4);
        ((void **)arg2)[0] = fps_low;
        ((void **)arg2)[1] = fps_high;
        result = 0;
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            3,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x18df,
            "IMP_Encoder_GetChnFrmRate",
            "%s chnNum:%d\n",
            "IMP_Encoder_GetChnFrmRate",
            channel_state
        );
        goto cleanup_unlock;
    }

    if (encoder_type != 2) {
        result = 0;
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            3,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x18df,
            "IMP_Encoder_GetChnFrmRate",
            "%s chnNum:%d\n",
            "IMP_Encoder_GetChnFrmRate",
            channel_state
        );
        goto cleanup_unlock;
    }

    if (i265e_get_param(*(int32_t *)((char *)channel_ptr + 0x5e0), 5, &fps_low) != 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video
}
}
