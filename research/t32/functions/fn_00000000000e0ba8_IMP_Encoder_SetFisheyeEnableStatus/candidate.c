extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetFisheyeEnableStatus(int32_t arg1, int32_t arg2)
{
    int32_t *chn;
    int32_t status;
    int32_t log_opt;
    int32_t chn_num;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1563, "IMP_Encoder_SetFisheyeEnableStatus",
            "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn >= 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1569, "IMP_Encoder_SetFisheyeEnableStatus",
            "fisheye enabled status must be set before channel created, encChn=%d\n", arg1);
        return 0x80040080;
    }

    status = (0 < arg2) ? 1 : 0;
    *(uint32_t *)((char *)chn + 0x1f8) = status;

    log_opt = IMP_Log_Get_Option();
    chn_num = *chn;
    imp_log_fun(3, log_opt, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x156d, "IMP_Encoder_SetFisheyeEnableStatus",
        "%s chnNum:%d\n", "IMP_Encoder_SetFisheyeEnableStatus", chn_num);

    return 0;
}
