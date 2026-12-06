extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetRdBufShare(int32_t arg1, int32_t arg2)
{
    int32_t *chn;
    int32_t log_opt;
    int32_t share_val;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x20f0, "IMP_Encoder_SetRdBufShare",
            "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn >= 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x20f6, "IMP_Encoder_SetRdBufShare",
            "Set RdBuf share must be set before channel created, encChn=%d\n", arg1);
        return 0x80040080;
    }

    share_val = (arg2 > 0) ? 1 : 0;
    *(uint32_t *)((char *)chn + 0x1600) = share_val;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x20fa, "IMP_Encoder_SetRdBufShare",
        "%s chnNum:%d\n", "IMP_Encoder_SetRdBufShare", *chn);

    return 0;
}
