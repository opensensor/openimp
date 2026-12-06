extern int32_t g_EncChannel[];

int32_t IMP_Encoder_GetFd(int32_t arg1)
{
    int32_t *s0;

    if (arg1 >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x14ef,
            "IMP_Encoder_GetFd", "Invalid Channel Num:%d\n", arg1);
        return (int32_t)0x80040001;
    }

    s0 = g_EncChannel + arg1 * 0x1698;

    if (*s0 < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x14f5,
            "IMP_Encoder_GetFd", "Encoder Channel%d hasn't been created\n", arg1);
        return (int32_t)0x80040008;
    }

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x14f8,
        "IMP_Encoder_GetFd", "%s chnNum:%d\n", "IMP_Encoder_GetFd", *s0);

    return s0[0x78];
}
