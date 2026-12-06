extern struct mutex channel_mutex;
extern struct mutex encoder_channel_mutex;
int32_t IMP_Encoder_SetChnMaxPictureSize(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t result;
    int32_t max_size[2];
    void *encoder;
    void *encoder_channels;
    void *encoder_mutex_base;
    void *channel;
    void *channel_mutex;
    void *encoder_channel_mutex;
    int32_t channel_state;
    int32_t picture_type;

    if (arg1 >= 16) {
        result = 0x80040001;
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1a43, "IMP_Encoder_SetChnMaxPictureSize", "Invalid Channel Num:%d\n", arg1);
        return result;
    }

    if (arg2 == 0 || arg3 == 0) {
        result = 0x80040002;
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1a49, "IMP_Encoder_SetChnMaxPictureSize", "Invalid input max picture size %d %d\n", arg2, arg3);
        return result;
    }

    encoder = encoder;
    encoder_mutex_base = *(void **)((char *)encoder + 0x511c);
    encoder_channels = *(void **)((char *)encoder + 0x5120);

    if (encoder_mutex_base == 0) {
        result = 0x80040008;
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1a50, "IMP_Encoder_SetChnMaxPictureSize", "Invalid Encoder\n");
        return result;
    }

    channel = (char *)encoder_channels + (uint32_t)arg1 * 0x1698;
    encoder_channel_mutex = (char *)encoder_mutex_base + (uint32_t)arg1 * 0x18 + 0x14c;

    pthread_mutex_lock(encoder_channel_mutex);

    if (*(int32_t *)channel < 0) {
        result = 0x80040008;
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1a58, "IMP_Encoder_SetChnMaxPictureSize", "Encoder Channel%d hasn't been created\n", arg1);
        pthread_mutex_unlock(encoder_channel_mutex);
        return result;
    }

    channel_state = *(int32_t *)((char *)channel + 8);

    if (channel_state == 0) {
        result = 0x80040080;
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1a5e, "IMP_Encoder_SetChnMaxPictureSize", "unsupport to set max picture size channel:%d\n", arg1);
        pthread_mutex_unlock(encoder_channel_mutex);
        return result;
    }

    if (channel_state == 1) {
        ((void **)max_size)[0] = arg2;
        ((void **)max_size)[1] = arg3;

        if (i264e_set_param(*(void **)((char *)channel + 0xdc8), 0x14, &max_size[0]) != 0) {
            result = 0x80040002;
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1a6c, "IMP_Encoder_SetChnMaxPictureSize", "i264e set max pic size failed, encchn:%d\n", arg1);
            pthread_mutex_unlock(encoder_channel_mutex);
            return result;
        }

        channel_mutex = (char *)channel + 0x60;
        pthread_mutex_lock(channel_mutex);

        picture_type = *(int32_t *)((char *)channel + 0x44);

        if (picture_type == 1) {
            *(int32_t *)((char *)channel + 0x70) = arg2;
            *(int32_t *)((char *)channel + 0x74) = arg3;
        } else if (picture_type == 2) {
            *(int32_t *)((char *)channel + 0x6c) = arg2;
            *(int32_t *)((char *)channel + 0x70) = arg3;
        } else if (picture_type == 3) {
            *(int32_t *)((char *)channel + 0x74) = arg2;
            *(int32_t *)((char *)channel + 0x78) = arg3;
        } else if (picture_type == 4) {
            *(int32_t *)((char *)channel + 0x7c) = arg2;
            *(int32_t *)((char *)channel + 0x80) = arg3;
        } else if (picture_type == 5) {
            *(int32_t *)((char *)channel + 0x70) = arg2;
            *(int32_t *)((char *)channel + 0x74) = arg3;
        }

        pthread_mutex_unlock(channel_mutex);

        imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1aa5, "IMP_Encoder_SetChnMaxPictureSize", "%s chnNum:%d, MaxPictureSize_I:%d, MaxPictureSize_P:%d\n", "IMP_Encoder_SetChnMaxPictureSize", arg1, arg2, arg3);
        result = 0;
        pthread_mutex_unlock(encoder_channel_mutex);
        return result;
    }

    if (channel_state == 2) {
        ((void **)max_size)[0] = arg2;
        ((void **)max_size)[1] = arg3;

        if (i265e_set_param(*(void **)((char *)channel + 0x5e0), 0x15, &max_size[0]) != 0) {
            result = 0x80040002;
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1a8c, "IMP_Encoder_SetChnMaxPictureSize", "i265e set max pic size failed, encchn:%d\n", arg1);
            pthread_mutex_unlock(encoder_channel_mutex);
            return result;
        }

        channel_mutex = (char *)channel + 0x60;
        pthread_mutex_lock(channel_mutex);

        picture_type = *(int32_t *)((char *)channel + 0x44);

        if (picture_type == 1) {
            *(int32_t *)((char *)channel + 0x70) = arg2;
            *(int32_t *)((char *)channel + 0x74) = arg3;
        } else if (picture_type == 2) {
            *(int32_t *)((char *)channel + 0x6c) = arg2;
            *(int32_t *)((char *)channel + 0x70) = arg3;
        } else if (picture_type == 3) {
            *(int32_t *)((char *)channel + 0x74) = arg2;
            *(int32_t *)((char *)channel + 0x78) = arg3;
        } else if (picture_type == 4) {
            *(int32_t *)((char *)channel + 0x7c) = arg2;
            *(int32_t *)((char *)channel + 0x80) = arg3;
        } else if (picture_type == 5) {
            *(int32_t *)((char *)channel + 0x70) = arg2;
            *(int32_t *)((char *)channel + 0x74) = arg3;
        }

        pthread_mutex_unlock(channel_mutex);

        imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk
}
}
