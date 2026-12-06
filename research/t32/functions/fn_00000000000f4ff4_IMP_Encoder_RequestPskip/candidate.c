extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_RequestPskip(int32_t arg1)
{
    extern unsigned char g_EncChannel[];
    int32_t *chn;
    int32_t opt;

    if (arg1 >= 16) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x292a,
            "IMP_Encoder_RequestPskip", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }
    chn = (int32_t *)(g_EncChannel + arg1 * 0x1698);
    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);
    if (*chn < 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2930,
            "IMP_Encoder_RequestPskip", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    *(uint8_t *)((char *)chn + 5684) = 1;
    opt = IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2936,
        "IMP_Encoder_RequestPskip", "%s chnNum:%d\n", "IMP_Encoder_RequestPskip", *chn);
    return 0;
}
