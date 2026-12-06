extern int32_t g_EncChannel[];

int32_t IMP_Encoder_SetAutoVui(int32_t arg1, int32_t arg2)
{
    int32_t *chn;
    int32_t (*get_opt)(void);
    int32_t (*log_fun)(int32_t, int32_t, int32_t, const char *, const char *,
                       int32_t, const char *, const char *, ...);

    if (arg1 < 0 || arg1 >= 16) {
        get_opt = IMP_Log_Get_Option;
        log_fun = imp_log_fun;
        log_fun(6, get_opt(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2873, "IMP_Encoder_SetAutoVui", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = g_EncChannel + arg1 * (0x1698 / 4);

    if (*chn < 0) {
        get_opt = IMP_Log_Get_Option;
        log_fun = imp_log_fun;
        log_fun(6, get_opt(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2879, "IMP_Encoder_SetAutoVui",
            "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    ((void **)chn)[0x1694 / 4] = (uint32_t)arg2 > 0;

    get_opt = IMP_Log_Get_Option;
    log_fun = imp_log_fun;
    log_fun(3, get_opt(), 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x287e, "IMP_Encoder_SetAutoVui", "%s chnNum:%d\n",
        "IMP_Encoder_SetAutoVui", *chn);

    return 0;
}
