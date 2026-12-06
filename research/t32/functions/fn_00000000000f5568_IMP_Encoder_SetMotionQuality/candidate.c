extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetMotionQuality(int32_t arg1, char* arg2)
{
    int32_t chnNum = arg1;
    char* pstMotionQuality = arg2;
    void* channel;
    int32_t status;
    uint8_t enabled;
    uint8_t enable;
    int32_t level;

    if (chnNum >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2972, "IMP_Encoder_SetMotionQuality", "Invalid Channel Num:%d\n", chnNum);
        return 0x80040001;
    }

    if (pstMotionQuality == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2977, "IMP_Encoder_SetMotionQuality", "pstMotionQuality is null\n");
        return 0x80040010;
    }

    channel = (char *)g_EncChannel + chnNum * 0x1698;

    if (*(int32_t *)channel < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x297d, "IMP_Encoder_SetMotionQuality", "Encoder Channel%d hasn't been created\n", chnNum);
        return 0x80040008;
    }

    enabled = *(uint8_t *)((char *)channel + 0x1640);
    if (enabled == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2982, "IMP_Encoder_SetMotionQuality", "Encoder Channel%d MotionQuality is not enabled, please check IMP_Encoder_SetMotionQualityEnable\n", chnNum);
        return 0x80048000;
    }

    enable = *(uint8_t *)pstMotionQuality;
    if (enable != 0) {
        level = *(int32_t *)(pstMotionQuality + 4);
        if (level >= 4) {
            imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x298a, "IMP_Encoder_SetMotionQuality", "level %d is out of range!\n", level);
            return 0x80040002;
        }
        *(int32_t *)((char *)channel + 0x163c) = level;
    }

    *(uint8_t *)((char *)channel + 0x1638) = enable;

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2990, "IMP_Encoder_SetMotionQuality", "%s chnNum:%d\n", "IMP_Encoder_SetMotionQuality", *(int32_t *)channel);

    return 0;
}
