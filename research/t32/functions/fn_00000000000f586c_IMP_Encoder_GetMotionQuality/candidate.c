extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetMotionQuality(int32_t arg1, uint32_t* arg2)
{
    int32_t ret;
    int32_t log_opt;
    char* chn_ptr;
    uint32_t val1;
    uint32_t val2;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 10648, "IMP_Encoder_GetMotionQuality", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 10653, "IMP_Encoder_GetMotionQuality", "pstMotionQuality is null\n");
        return 0x80040010;
    }

    chn_ptr = (char *)g_EncChannel + arg1 * 0x1698;

    if (*(int32_t *)chn_ptr < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 10659, "IMP_Encoder_GetMotionQuality", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    if (*(uint8_t *)(chn_ptr + 0x1640) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 10664, "IMP_Encoder_GetMotionQuality", "Encoder Channel%d MotionQuality is not enabled, please check IMP_Encoder_SetMotionQualityEnable\n", arg1);
        return 0x80048000;
    }

    val1 = *(uint32_t *)(chn_ptr + 0x1638);
    val2 = *(uint32_t *)(chn_ptr + 0x163c);
    ((void **)arg2)[0] = val1;
    ((void **)arg2)[1] = val2;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 10670, "IMP_Encoder_GetMotionQuality", "%s chnNum:%d\n", "IMP_Encoder_GetMotionQuality", *(int32_t *)chn_ptr);

    return 0;
}
