extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChangeRef(int32_t arg1, int32_t arg2)
{
    int32_t var_18 = (arg2 > 0) ? 1 : 0;
    int32_t *s0;
    int32_t v0;
    int32_t v1;
    int32_t log_opt;
    char *str;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1e9c, "IMP_Encoder_SetChangeRef", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    s0 = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*s0 < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1ea2, "IMP_Encoder_SetChangeRef", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    v0 = *(int32_t *)((char *)s0 + 8);

    if (v0 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1ea7, "IMP_Encoder_SetChangeRef", "unsupport to set change ref channel:%d\n", arg1);
        return 0x80040080;
    }

    if (v0 != 1) {
        goto log_success;
    }

    v0 = i264e_set_param(*(void **)((char *)s0 + 0xdc8), 0xc, &var_18);
    if (v0 == 0) {
        goto log_success;
    }

    log_opt = IMP_Log_Get_Option();
    str = (var_18 != 0) ? "open" : "close";
    imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1eae, "IMP_Encoder_SetChangeRef", "i264e %s change ref failed, encchn:%d\n", str, arg1);
    return 0x80040002;

log_success:
    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1eb4, "IMP_Encoder_SetChangeRef", "%s chnNum:%d\n", "IMP_Encoder_SetChangeRef", *s0);
    return 0;
}
