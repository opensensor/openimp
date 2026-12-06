extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetPskipCfg(int32_t arg1, uint32_t* arg2)
{
    uint32_t* s0;
    uint32_t a2;
    uint32_t v1;
    uint32_t a0;
    uint32_t log_opt;
    char *p;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 10513, "IMP_Encoder_GetPskipCfg", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 10518, "IMP_Encoder_GetPskipCfg", "pstPskipCfg is null\n");
        return 0x80040010;
    }

    s0 = (void *)(*(uint32_t **)0x225120 + arg1 * 0x1698 * 4);

    if ((int32_t)*(uint32_t *)s0 < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 10524, "IMP_Encoder_GetPskipCfg", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    p = (char *)s0 + 0x1628;

    a2 = *(uint32_t *)(p);
    a0 = *(uint32_t *)(p + 4);
    v1 = *(uint32_t *)(p + 8);

    ((void **)arg2)[0] = a2;
    ((void **)arg2)[1] = a0;
    ((void **)arg2)[2] = v1;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 10530, "IMP_Encoder_GetPskipCfg", "%s chnNum:%d\n", "IMP_Encoder_GetPskipCfg", *s0);

    return 0;
}
