extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetGDRCfg(int32_t arg1, uint32_t *arg2)
{
    int32_t *s0;
    uint32_t *g_EncChannel;
    uint32_t v0;
    uint32_t v1;
    uint32_t a2;
    uint32_t a0;
    uint32_t log_opt;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28b1, "IMP_Encoder_GetGDRCfg", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28b6, "IMP_Encoder_GetGDRCfg", "pstGDRCfg is null\n");
        return 0x80040010;
    }

    g_EncChannel = *(uint32_t **)0x225120;
    s0 = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*s0 < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28bc, "IMP_Encoder_GetGDRCfg", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
        return 0x80040008;
    }

    v0 = (uint32_t)((char *)s0 + 0x1614);
    a2 = *(uint32_t *)(v0);
    a0 = *(uint32_t *)(v0 + 4);
    v1 = *(uint32_t *)(v0 + 8);

    ((void **)arg2)[0] = a2;
    ((void **)arg2)[1] = a0;
    ((void **)arg2)[2] = v1;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28c2, "IMP_Encoder_GetGDRCfg", "%s chnNum:%d\n", "IMP_Encoder_GetGDRCfg", *s0);

    return 0;
}
