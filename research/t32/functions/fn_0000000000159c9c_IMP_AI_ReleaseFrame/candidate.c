int32_t IMP_AI_ReleaseFrame(int32_t arg1, int32_t arg2, void *arg3)
{
    int32_t device_id;
    int32_t channel_id;
    void *frame;
    int32_t device_stride;
    int32_t device_base_offset;
    int32_t channel_stride;
    int32_t channel_base_offset;
    int32_t device_offset;
    int32_t channel_offset;
    void *device_ptr;
    void *channel_ptr;
    void *lock_ptr;
    int32_t device_enabled;
    int32_t channel_enabled;
    int32_t default_way;
    int32_t release_mode;
    int32_t frame_count;
    int32_t log_option;
    int32_t ret;

    device_id = arg1;
    channel_id = arg2;
    frame = arg3;

    if (device_id < 2) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            aiDev,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            3366,
            "IMP_AI_ReleaseFrame",
            "Invalid ai device ID.\n"
        );
        return -1;
    }

    if (channel_id > 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            aiDev,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            3370,
            "IMP_AI_ReleaseFrame",
            "Invalid ai channel.\n"
        );
        return -1;
    }

    device_stride = device_id << 4;
    device_base_offset = device_id << 7;
    device_offset = (device_base_offset - device_stride) * 7;
    channel_stride = channel_id << 7;
    channel_base_offset = channel_id << 9;
    channel_offset = channel_stride + channel_base_offset + device_offset;

    device_ptr = (char *)aiDev + device_offset;
    channel_ptr = (char *)aiDev + channel_offset;
    lock_ptr = (char *)channel_ptr + 0x38;

    device_enabled = *(int32_t *)((char *)device_ptr + 4);
    if (device_enabled == 0) {
        log_option = IMP_Log_Get_Option(device_enabled);
        imp_log_fun(
            6,
            log_option,
            2,
            aiDev,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            3378,
            "IMP_AI_ReleaseFrame",
            "[%s] [%d] aio device is no enabled.\n",
            "IMP_AI_ReleaseFrame",
            3378
        );
        return -1;
    }

    channel_enabled = *(int32_t *)((char *)channel_ptr + 0x3c);
    if (channel_enabled == 0) {
        log_option = IMP_Log_Get_Option(device_enabled);
        imp_log_fun(
            6,
            log_option,
            2,
            aiDev,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            3383,
            "IMP_AI_ReleaseFrame",
            "%s %d ai Channel is no enabled.\n",
            "IMP_AI_ReleaseFrame",
            3383
        );
        return -1;
    }

    default_way = *(int8_t *)((char *)device_ptr + 0x2c);
    if (default_way == 0) {
        if (frame == 0) {
            log_option = IMP_Log_Get_Option();
            imp_log_fun(
                6,
                log_option,
                2,
                aiDev,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                1630,
                "_default_way_release_frame",
                "fun:%s,parameters is invalid.\n",
                "_default_way_release_frame"
            );
            return -1;
        }

        _ai_chn_lock(lock_ptr);

        audio_buf_put_node(
            *(int32_t *)((char *)channel_ptr + 0x174),
            *(int32_t *)((char *)(*(int32_t *)((char *)frame + 8)) - 0x18),
            0
        );

        frame_count = *(int32_t *)((char *)channel_ptr + 0x88) + 1;
        *(int32_t *)((char *)channel_ptr + 0x80) = 0;
        *(int32_t *)((char *)channel_ptr + 0x84) = 0;
        *(int32_t *)((char *)channel_ptr + 0x78) = 0;
        *(int32_t *)((char *)channel_ptr + 0x8c) = 0;
        *(int32_t *)((char *)channel_ptr + 0x88) = frame_count;

        _ai_chn_unlock(lock_ptr, 0);
        return 0;
    }

    _ai_chn_lock(lock_ptr);

    release_mode = *(int8_t *)((char *)channel_ptr + 0x288);
    if (release_mode == 1) {
        audio_buf_put_node(
            *(int32_t *)((char *)channel_ptr + 0x174),
            *(int32_t *)((char *)(*(int32_t
}
}
