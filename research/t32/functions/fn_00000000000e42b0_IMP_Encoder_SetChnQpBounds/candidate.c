extern struct mutex channel_mutex;
extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnQpBounds(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t result;
    int32_t log_option;
    int32_t channel_state;
    int32_t channel_mode;
    int32_t qp_min;
    int32_t qp_max;
    int32_t qp_arg[2];
    void *encoder;
    char *channel;
    char *channel_mutex;

    if (arg1 >= 16) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1952, "IMP_Encoder_SetChnQpBounds",
            "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 <= 0 || arg3 <= 0 || arg3 < arg2) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1958, "IMP_Encoder_SetChnQpBounds",
            "Invalid input qp value %d %d\n", arg2, arg3);
        return 0x80040002;
    }

    encoder = encoder;
    if (encoder == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x195f, "IMP_Encoder_SetChnQpBounds",
            "Invalid Encoder\n");
        return 0x80040008;
    }

    channel = (char *)g_EncChannel + arg1 * 0x1698;
    channel_mutex = (char *)encoder + arg1 * 0x18 + 0x14c;
    pthread_mutex_lock(channel_mutex);

    channel_state = *(int32_t *)channel;
    if (channel_state < 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1967, "IMP_Encoder_SetChnQpBounds",
            "Encoder Channel%d hasn't been created\n", arg1);
        pthread_mutex_unlock(channel_mutex);
        return 0x80040008;
    }

    channel_mode = *(int32_t *)(channel + 0x44);
    if (channel_mode == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(6, log_option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x196e, "IMP_Encoder_SetChnQpBounds",
            "unsupport to set qpbound cfg channel:%d\n", arg1);
        pthread_mutex_unlock(channel_mutex);
        return 0x80040080;
    }

    qp_min = arg2;
    qp_max = arg3;

    if (channel_mode == 1) {
        ((void **)qp_arg)[0] = qp_max;
        ((void **)qp_arg)[1] = qp_min;
        if (i264e_set_param(*(int32_t *)(channel + 0xdc8), 0x12, qp_arg) != 0) {
            log_option = IMP_Log_Get_Option();
            imp_log_fun(6, log_option, 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x197c, "IMP_Encoder_SetChnQpBounds",
                "i264e set qpbound failed, encchn:%d\n", arg1);
            pthread_mutex_unlock(channel_mutex);
            return 0x80040002;
        }
    } else if (channel_mode == 2) {
        ((void **)qp_arg)[0] = qp_max;
        ((void **)qp_arg)[1] = qp_min;
        if (i265e_set_param(*(int32_t *)(channel + 0x5e0), 0x13, qp_arg) != 0) {
            log_option = IMP_Log_Get_Option();
            imp_log_fun(6, log_option, 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x199c, "IMP_Encoder_SetChnQpBounds",
                "i265e set qpbound failed, encchn:%d\n", arg1);
            pthread_mutex_unlock(channel_mutex);
            return 0x80040002;
        }
    } else {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(3, log_option, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x19b5, "IMP_Encoder_SetChnQpBounds",
            "%s chnNum:%d, MinQP:%d, MaxQP:%d\n",
            "IMP_Encoder_SetChnQpBounds", arg1, arg2, arg3);
        pthread_mutex_unlock(channel_mutex);
        return 0;
    }

    pthread_mutex_lock(channel + 0x180);
    channel_mode = *(int32_t *)(channel + 0x44);
    if (channel_mode == 1 || channel_mode == 2 || channel_mode == 3 ||
        channel_mode == 4 || channel_mode == 5) {
        *(uint8_t *)(channel + 0x48) = (uint8_t)arg3;
        *(uint8_t *)(channel + 0x49) = (uint8_t)arg2;
    }
    pthread_mutex_unlock(channel + 0x180);

    log_option = IMP_Log_Get_Option();
    imp_log_fun(3, log_option, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x19b5, "IMP_Encoder_SetChnQpBounds",
        "%s chnNum:%d, MinQP:%d, MaxQP:%d\n",
        "IMP_Encoder_SetChnQpBounds", arg1, arg2, arg3);

    pthread_mutex_unlock(channel_mutex);
    result = 0;
    return result;
}
