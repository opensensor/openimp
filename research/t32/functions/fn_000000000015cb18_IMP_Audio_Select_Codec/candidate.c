extern unsigned char data_1e0124[];
int32_t IMP_Audio_Select_Codec(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t codec_type;
    int32_t ret;
    int32_t log_option;
    int32_t dev_stride;
    int32_t dev_base;
    int32_t dev_offset;
    int32_t chan_stride;
    int32_t chan_offset;
    int32_t chan_base;
    int32_t chan_enabled;
    int32_t dev_enabled;
    int32_t fd;
    int32_t soc_type;
    uint32_t codec_check;
    char *ai_dev;
    char *log_data;
    char *file_name;
    char *func_name;
    char *msg_invalid_dev;
    char *msg_invalid_chan;
    char *msg_dev_disabled;
    char *msg_chan_disabled;
    char *msg_soc_codec;
    char *msg_ioctl_error;

    codec_type = 0;
    ret = 0;
    log_option = 0;
    dev_stride = 0;
    dev_base = 0;
    dev_offset = 0;
    chan_stride = 0;
    chan_offset = 0;
    chan_base = 0;
    chan_enabled = 0;
    dev_enabled = 0;
    fd = 0;
    soc_type = 0;
    codec_check = 0;
    ai_dev = 0;
    log_data = 0;
    file_name = 0;
    func_name = 0;
    msg_invalid_dev = 0;
    msg_invalid_chan = 0;
    msg_dev_disabled = 0;
    msg_chan_disabled = 0;
    msg_soc_codec = 0;
    msg_ioctl_error = 0;

    if (arg1 >= 2) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xf77,
            "IMP_Audio_Select_Codec",
            "Invalid ai device ID.\n"
        );
        return -1;
    }

    if (arg2 > 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xf7b,
            "IMP_Audio_Select_Codec",
            "Invalid ai channel.\n"
        );
        return -1;
    }

    dev_stride = arg1 << 4;
    dev_base = arg1 << 7;
    dev_offset = dev_base - dev_stride;
    dev_offset = (dev_offset << 3) - dev_offset;

    ai_dev = (char *)ai_dev;
    dev_enabled = *(uint32_t *)(ai_dev + dev_offset + 4);

    if (dev_enabled == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xf81,
            "IMP_Audio_Select_Codec",
            "[%s] [%d] ai device is no enabled.\n",
            "IMP_Audio_Select_Codec",
            0xf81,
            &data_1e0124
        );
        return -1;
    }

    chan_stride = arg2 << 7;
    chan_offset = arg2 << 9;
    chan_stride = chan_stride + chan_offset;
    chan_base = chan_stride + dev_offset;
    chan_enabled = *(uint32_t *)(ai_dev + chan_base + 0x3c);

    if (chan_enabled == 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xf86,
            "IMP_Audio_Select_Codec",
            "%s %d ai Channel is no enabled.\n",
}
}
