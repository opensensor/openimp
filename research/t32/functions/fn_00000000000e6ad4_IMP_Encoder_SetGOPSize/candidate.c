extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetGOPSize(int32_t arg1, int32_t* arg2)
{
    int32_t gop;
    int32_t* s0;
    int32_t* s2;
    int32_t v1;
    int32_t v0;
    int32_t opt;

    if (arg1 >= 16) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c11, "IMP_Encoder_SetGOPSize", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    gop = *arg2;
    if (gop <= 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c16, "IMP_Encoder_SetGOPSize", "Invalid Param Gop:%d\n", gop);
        return 0x80040002;
    }

    s0 = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*s0 < 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c1c, "IMP_Encoder_SetGOPSize", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    s2 = (int32_t *)((char *)s0 + 0x180);
    pthread_mutex_lock(s2);

    gop = *arg2;
    v1 = *(int32_t *)((char *)s0 + 0x10c);
    v0 = *(int32_t *)((char *)s0 + 0x108);

    *(int32_t *)((char *)s0 + 0xf4) = gop;
    *(int32_t *)((char *)s0 + 0xfc) = v1;
    *(int32_t *)((char *)s0 + 0xf8) = v0;

    pthread_mutex_unlock(s2);

    opt = IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c26, "IMP_Encoder_SetGOPSize", "%s chnNum:%d\n", "IMP_Encoder_SetGOPSize", *s0, 0);

    return 0;
}
