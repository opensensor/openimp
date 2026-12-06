extern unsigned char g_EncChannel[];
extern unsigned char g_enc_channel[];
int32_t IMP_Encoder_GetFisheyeEnableStatus(int32_t arg1, int32_t* arg2)
{
    int32_t channel_status;
    int32_t log_opt;
    int32_t fisheye_val;
    int32_t *chn_ptr;
    int32_t *g_enc_channel;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1575, "IMP_Encoder_GetFisheyeEnableStatus", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    g_enc_channel = (int32_t *)g_EncChannel;
    chn_ptr = g_enc_channel + arg1 * 0x1698;
    channel_status = *chn_ptr;

    if (channel_status < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x157b, "IMP_Encoder_GetFisheyeEnableStatus", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    fisheye_val = *(uint32_t *)((char *)chn_ptr + 0x1f8);
    *arg2 = (fisheye_val != 0) ? 1 : 0;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1580, "IMP_Encoder_GetFisheyeEnableStatus", "%s chnNum:%d\n", "IMP_Encoder_GetFisheyeEnableStatus", channel_status);

    return 0;
}
