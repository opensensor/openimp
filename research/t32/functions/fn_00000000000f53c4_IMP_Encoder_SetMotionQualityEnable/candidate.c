int32_t IMP_Encoder_SetMotionQualityEnable(int32_t arg1, int32_t arg2)
{
    int32_t *channel;
    int32_t *channel_array;
    int32_t opt;

    if (arg1 < 0 || arg1 >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x295e, "IMP_Encoder_SetMotionQualityEnable",
            "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    channel_array = *(int32_t **)0x225120;
    channel = channel_array + arg1 * 0x1698;

    if (*channel >= 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2964, "IMP_Encoder_SetMotionQualityEnable",
            "Call SetMotionQualityEnable before encoder Channel%d created\n", arg1);
        return 0x80040004;
    }

    *(uint8_t *)((char *)channel + 5696) = (arg2 != 0) ? 1 : 0;
    opt = IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x296a, "IMP_Encoder_SetMotionQualityEnable", "%s chnNum:%d\n",
        "IMP_Encoder_SetMotionQualityEnable", *channel);
    return 0;
}
